// Copyright Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;

public class A_ServerHost : ModuleRules
{
	public A_ServerHost(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(new string[] { "Core", "CoreUObject", "Engine", "InputCore", "EnhancedInput" });
	}
}
