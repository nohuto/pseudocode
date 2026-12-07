/*
 * XREFs of ?ReleaseShared@DXGADAPTERLISTLOCK@@QEAAXXZ
 * Callers:
 *     ?AdvancedColorPowerSettingsCallback@DXGGLOBAL@@SAJPEBU_GUID@@PEAXK1@Z
 *     ?ApplyCsFunction@DXGPROCESS@@QEAAXW4_PROCESS_CSFN_TYPE@@@Z
 *     ?ApplyResourceManagerPolicyToRenderAdapters@@YAXW4_GLOBAL_RM_POLICY_TYPE@@PEAX@Z
 *     ?CaptureSchedulerLogs@DXGGLOBAL@@QEAAXXZ
 *     ?CheckExclusiveOwnership@DXGGLOBAL@@QEAAEXZ
 *     ?CsExitInitiatedWnfCallbackInternal@DXGGLOBAL@@QEAAX_K_J@Z
 *     ?IsWindowVisible@DXGGLOBAL@@QEAAEQEBUtagRECT@@@Z
 *     ?IterateAdaptersWithCallback@DXGGLOBAL@@QEAAJP6AJPEAVDXGADAPTER@@PEAX@Z1W4_ITERATE_ADAPTER_FLAGS@@@Z
 *     ?MonitorStateChangeThread@@YAXPEAX@Z
 *     ?PollDisplayChildrenAll@DXGGLOBAL@@QEAAJPEBU_D3DKMT_POLLDISPLAYCHILDREN@@IPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?ReferenceBddFallbackAdapter@DXGGLOBAL@@QEAAPEAVDXGADAPTER@@PEA_K@Z
 *     ?RegisterSharedPowerComponent@DXGGLOBAL@@QEAAJPEAXQEAXP6AX0W4_DEVICE_POWER_STATE@@E0@ZP6AX00@ZP6AX0KIE0@ZP6AX00KEIU_GUID@@I@Z@Z
 *     ?Release@DXGAUTOADAPTERLISTLOCK@@QEAAXXZ
 *     ?ReleaseComponentReferencesHelper@DXGGLOBAL@@QEAAXXZ
 *     ?ReportState@DXGGLOBAL@@QEAAXXZ
 *     ?SetSharedPowerComponentState@DXGGLOBAL@@QEAAJQEAX0KE@Z
 *     ?UnregisterSharedPowerDriver@DXGGLOBAL@@QEAAJQEAX0@Z
 *     DxgkSessionDisconnected
 * Callees:
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     Feature_EnumAdaptersPerfImprovement__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall DXGADAPTERLISTLOCK::ReleaseShared(DXGADAPTERLISTLOCK *this)
{
  if ( (unsigned int)Feature_EnumAdaptersPerfImprovement__private_IsEnabledDeviceUsageNoInline() )
  {
    _InterlockedDecrement((volatile signed __int32 *)this + 16);
    ExReleasePushLockSharedEx((PULONG_PTR)this + 6, 0);
    KeLeaveCriticalRegion();
  }
  else
  {
    DXGFASTMUTEX::Release(this);
  }
}
