/*
 * XREFs of ?Release@DXGAUTOADAPTERLISTLOCK@@QEAAXXZ
 * Callers:
 *     ??1DXGAUTOADAPTERLISTLOCK@@QEAA@XZ
 *     ?ApplyResourceManagerPolicyToRenderAdapters@@YAXW4_GLOBAL_RM_POLICY_TYPE@@PEAX@Z
 *     ?CsExitInitiatedWnfCallbackInternal@DXGGLOBAL@@QEAAX_K_J@Z
 *     ?DisableStablePowerState@DXGGLOBAL@@QEAAXXZ
 *     ?EnableClockCalibration@DXGGLOBAL@@QEAAXE@Z
 *     ?EnableFormattingBuffer@DXGGLOBAL@@QEAAXH@Z
 *     ?EnableStablePowerState@DXGGLOBAL@@QEAAXXZ
 *     ?NotifyAdapterRemoval@DXGGLOBAL@@QEAAXXZ
 *     ?NotifyShutdown@DXGGLOBAL@@QEAAXXZ
 *     ?ReferenceBddFallbackAdapter@DXGGLOBAL@@QEAAPEAVDXGADAPTER@@PEA_K@Z
 *     ?ReferenceWarpAdapter@DXGGLOBAL@@QEAAPEAVDXGADAPTER@@PEA_K@Z
 *     DxgkGetMemoryBudgetTarget
 *     DxgkGetYieldPercentage
 * Callees:
 *     ?ReleaseExclusive@DXGADAPTERLISTLOCK@@QEAAXXZ
 *     ?ReleaseShared@DXGADAPTERLISTLOCK@@QEAAXXZ
 */

void __fastcall DXGAUTOADAPTERLISTLOCK::Release(DXGAUTOADAPTERLISTLOCK *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 2);
  if ( v1 == 1 )
  {
    DXGADAPTERLISTLOCK::ReleaseShared(*(DXGADAPTERLISTLOCK **)this);
  }
  else if ( v1 == 2 )
  {
    DXGADAPTERLISTLOCK::ReleaseExclusive(*(DXGADAPTERLISTLOCK **)this);
  }
  *((_DWORD *)this + 2) = 0;
}
