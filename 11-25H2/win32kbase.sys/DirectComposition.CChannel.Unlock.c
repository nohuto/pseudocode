/*
 * XREFs of ?Unlock@CChannel@DirectComposition@@QEAAXXZ
 * Callers:
 *     ?BeginDuplicateResource@CConnection@DirectComposition@@QEAAJVResourceHandle@@I@Z
 *     ?BeginFrame@CConnection@DirectComposition@@QEAAJAEBUCOMPOSITION_FRAME_INFO@@PEA_K@Z
 *     ?BoostCompositorClock@CConnection@DirectComposition@@QEAAJH@Z
 *     ?Connect@CConnection@DirectComposition@@QEAAJ_NPEAX@Z
 *     ?CreateSystemResource@CConnection@DirectComposition@@QEAAJIPEAVResourceHandle@@@Z
 *     ?DesktopCaptureBits@CConnection@DirectComposition@@QEAAJU_LUID@@HHIIW4DXGI_FORMAT@@PEAX2@Z
 *     ?Disconnect@CConnection@DirectComposition@@QEAAXXZ
 *     ?EnableMMCSS@CConnection@DirectComposition@@QEAAJH@Z
 *     ?ForceRender@CConnection@DirectComposition@@QEAAJXZ
 *     ?ReevaluateDDA@CConnection@DirectComposition@@QEAAJXZ
 *     ?ReevaluateMPOCapabilities@CConnection@DirectComposition@@QEAAJXZ
 *     ?ReferenceSystemResource@CConnection@DirectComposition@@QEAAXVResourceHandle@@@Z
 *     ?ReleaseSystemResource@CConnection@DirectComposition@@QEAAXVResourceHandle@@@Z
 *     ?Synchronize@CConnection@DirectComposition@@QEAAJPEAX_N@Z
 *     ?UnlockAndUnreference@CChannel@DirectComposition@@UEAAXXZ
 *     DCompositionEnableHwProtectionTeardown
 *     NtDCompositionGetBatchId
 * Callees:
 *     ?CheckConnectionState@CChannel@DirectComposition@@IEAAXXZ
 */

void __fastcall DirectComposition::CChannel::Unlock(PERESOURCE *this)
{
  ExReleaseResourceLite(this[4]);
  KeLeaveCriticalRegion();
  DirectComposition::CChannel::CheckConnectionState((DirectComposition::CChannel *)this);
}
