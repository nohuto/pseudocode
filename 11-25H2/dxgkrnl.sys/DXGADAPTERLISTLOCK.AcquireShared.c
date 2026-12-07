/*
 * XREFs of ?AcquireShared@DXGADAPTERLISTLOCK@@QEAAXXZ
 * Callers:
 *     ?AdvancedColorPowerSettingsCallback@DXGGLOBAL@@SAJPEBU_GUID@@PEAXK1@Z
 *     ?ApplyCsFunction@DXGPROCESS@@QEAAXW4_PROCESS_CSFN_TYPE@@@Z
 *     ?ApplyResourceManagerPolicyToRenderAdapters@@YAXW4_GLOBAL_RM_POLICY_TYPE@@PEAX@Z
 *     ?CaptureSchedulerLogs@DXGGLOBAL@@QEAAXXZ
 *     ?CheckExclusiveOwnership@DXGGLOBAL@@QEAAEXZ
 *     ?CsExitInitiatedWnfCallbackInternal@DXGGLOBAL@@QEAAX_K_J@Z
 *     ?DisableStablePowerState@DXGGLOBAL@@QEAAXXZ
 *     ?EnableClockCalibration@DXGGLOBAL@@QEAAXE@Z
 *     ?EnableFormattingBuffer@DXGGLOBAL@@QEAAXH@Z
 *     ?EnableStablePowerState@DXGGLOBAL@@QEAAXXZ
 *     ?MonitorStateChangeThread@@YAXPEAX@Z
 *     ?NotifyAdapterRemoval@DXGGLOBAL@@QEAAXXZ
 *     ?NotifyShutdown@DXGGLOBAL@@QEAAXXZ
 *     ?PollDisplayChildrenAll@DXGGLOBAL@@QEAAJPEBU_D3DKMT_POLLDISPLAYCHILDREN@@IPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?ReferenceBddFallbackAdapter@DXGGLOBAL@@QEAAPEAVDXGADAPTER@@PEA_K@Z
 *     ?ReferenceWarpAdapter@DXGGLOBAL@@QEAAPEAVDXGADAPTER@@PEA_K@Z
 *     ?RegisterSharedPowerComponent@DXGGLOBAL@@QEAAJPEAXQEAXP6AX0W4_DEVICE_POWER_STATE@@E0@ZP6AX00@ZP6AX0KIE0@ZP6AX00KEIU_GUID@@I@Z@Z
 *     ?ReleaseComponentReferencesHelper@DXGGLOBAL@@QEAAXXZ
 *     ?ReportState@DXGGLOBAL@@QEAAXXZ
 *     ?SetSharedPowerComponentState@DXGGLOBAL@@QEAAJQEAX0KE@Z
 *     ?UnregisterSharedPowerDriver@DXGGLOBAL@@QEAAJQEAX0@Z
 *     DxgkSessionDisconnected
 * Callees:
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     Feature_EnumAdaptersPerfImprovement__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall DXGADAPTERLISTLOCK::AcquireShared(DXGADAPTERLISTLOCK *this)
{
  if ( (unsigned int)Feature_EnumAdaptersPerfImprovement__private_IsEnabledDeviceUsageNoInline() )
  {
    DXGPUSHLOCK::AcquireShared((PULONG_PTR)this + 6);
  }
  else
  {
    DXGFASTMUTEX::Acquire(this);
  }
}
