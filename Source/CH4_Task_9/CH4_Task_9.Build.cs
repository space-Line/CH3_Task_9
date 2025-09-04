// Copyright Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;

public class CH4_Task_9 : ModuleRules
{
    public CH4_Task_9(ReadOnlyTargetRules Target) : base(Target)
    {
        PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

        PublicDependencyModuleNames.AddRange(new string[]
        {
            "Core", "CoreUObject", "Engine", "InputCore", "EnhancedInput", "UMG", "Slate", "SlateCore",

        });

        PrivateDependencyModuleNames.AddRange(new string[] { });

        PublicIncludePaths.AddRange(new string[] { "CH4_Task_9" });
    }
}
