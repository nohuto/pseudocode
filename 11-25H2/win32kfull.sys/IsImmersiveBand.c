/*
 * XREFs of IsImmersiveBand
 * Callers:
 *     ?CreateRecalcState@CRecalcState@@SAPEAV1@PEBUtagWND@@PEAVCMonitorTopology@@W4StartRecalcReason@@PEAW4ProcessingDecision@1@@Z
 *     ?ShouldStoreAfterProcessing@CRecalcState@@QEBA_NPEBUtagWND@@@Z
 *     ?xxxDestroyWindow_Phase2@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@H@Z
 *     ?xxxFullscreenRestore@CRecalcState@@QEAAXPEAUtagWND@@AEBVCMonitorTopology@@PEAVCRecalcContext@@@Z
 *     ?xxxImmersiveZBandDpiChange@CRecalcState@@QEAAXPEAUtagWND@@@Z
 *     ?xxxProcessPendingRecalcState@CRecalcProp@@AEAA_NPEAVCRecalcState@@_NPEAVCRecalcContext@@@Z
 *     ?xxxProcessPendingRecalcStateOld@CRecalcProp@@AEAAXPEAUtagWND@@PEAVCRecalcState@@_NPEAVCRecalcContext@@@Z
 *     ?xxxRestore@CRecalcState@@QEAAXPEAUtagWND@@PEAVCRecalcContext@@@Z
 *     _anonymous_namespace_::CheckImmersiveForegroundAccess
 *     IsImmersiveBandOrShellManaged
 *     xxxEnableWindow
 * Callees:
 *     <none>
 */

__int64 __fastcall IsImmersiveBand(__int64 a1)
{
  __int64 v1; // rax
  unsigned int v2; // ecx
  int v3; // edx

  v1 = *(_QWORD *)(a1 + 40);
  v2 = 1;
  v3 = *(_DWORD *)(v1 + 236);
  if ( (unsigned int)(v3 - 1) <= 1 || v3 == 16 )
  {
    return 0;
  }
  return v2;
}
