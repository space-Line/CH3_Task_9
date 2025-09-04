// Fill out your copyright notice in the Description page of Project Settings.


#include "UI/BBUserWidget.h"
#include "Components/EditableTextBox.h"
#include "Player/BBPlayerController.h"

void UBBUserWidget::NativeConstruct()
{
	Super::NativeConstruct();

	if (TextBox->OnTextCommitted.IsAlreadyBound(this, &ThisClass::OnChatInputTextCommitted) == false)
	{
		TextBox->OnTextCommitted.AddDynamic(this, &ThisClass::OnChatInputTextCommitted);
	}
}

void UBBUserWidget::NativeDestruct()
{
	Super::NativeDestruct();

	if (TextBox->OnTextCommitted.IsAlreadyBound(this, &ThisClass::OnChatInputTextCommitted) == true)
	{
		TextBox->OnTextCommitted.RemoveDynamic(this, &ThisClass::OnChatInputTextCommitted);
	}
}

void UBBUserWidget::OnChatInputTextCommitted(const FText& Text, ETextCommit::Type CommitMethod)
{
	if (CommitMethod == ETextCommit::OnEnter)
	{
		APlayerController* OwningPlayerController = GetOwningPlayer();
		if (IsValid(OwningPlayerController) == true)
		{
			ABBPlayerController* OwningBBPlayerController = Cast<ABBPlayerController>(OwningPlayerController);
			if (IsValid(OwningBBPlayerController) == true)
			{
				OwningBBPlayerController->SetChatMessageString(Text.ToString());

				TextBox->SetText(FText());
			}
		}
	}
}
