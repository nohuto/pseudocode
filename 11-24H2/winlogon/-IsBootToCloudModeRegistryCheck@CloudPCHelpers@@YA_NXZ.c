/*
 * XREFs of ?IsBootToCloudModeRegistryCheck@CloudPCHelpers@@YA_NXZ @ 0x140030434
 * Callers:
 *     ?WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140045D10 (-WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140049270 (-WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14004A920 (-WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14004B060 (-WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x14004B6D0 (-ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14004EB30 (-WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400502C0 (-WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?IsPhysicalDeviceAccessConfigured@CloudPCHelpers@@YA_NXZ @ 0x140078668 (-IsPhysicalDeviceAccessConfigured@CloudPCHelpers@@YA_NXZ.c)
 *     ?FilterSecurityOptions@CUser@@QEAAIIW4_LSA_USER_ACCOUNT_TYPE@@@Z @ 0x140094D48 (-FilterSecurityOptions@CUser@@QEAAIIW4_LSA_USER_ACCOUNT_TYPE@@@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1400304B4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly@@@details@wil.c)
 */

char __fastcall CloudPCHelpers::IsBootToCloudModeRegistryCheck(CloudPCHelpers *this, __int64 a2)
{
  char v2; // bl
  int pvData; // [rsp+50h] [rbp+8h] BYREF
  DWORD pcbData; // [rsp+58h] [rbp+10h] BYREF

  pvData = 0;
  pcbData = 4;
  v2 = 1;
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly>::GetImpl'::`2'::impl,
    a2);
  if ( RegGetValueW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\PolicyManager\\current\\Device\\CloudDesktop",
         L"BootToCloudMode",
         0x10u,
         0LL,
         &pvData,
         &pcbData)
    || pvData != 1 )
  {
    return 0;
  }
  return v2;
}
