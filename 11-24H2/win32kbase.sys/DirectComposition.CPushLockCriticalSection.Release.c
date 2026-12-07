/*
 * XREFs of ?Release@CPushLockCriticalSection@DirectComposition@@QEAAXXZ
 * Callers:
 *     ?AcquireShellResourceAccess@CConnection@DirectComposition@@QEAAJXZ
 *     ?BeginFrame@CConnection@DirectComposition@@QEAAJAEBUCOMPOSITION_FRAME_INFO@@PEA_K@Z
 *     ?BoostCompositorClock@CConnection@DirectComposition@@QEAAJH@Z
 *     ?Commit@CApplicationChannel@DirectComposition@@QEAAJPEA_N_N1PEBUSynchronizationObject@2@PEAVCMilProtocolBlock@@PEAII@Z
 *     ?ConfirmFrame@CApplicationChannel@DirectComposition@@UEAAX_K@Z
 *     ?ConfirmFrame@CChannelGroup@DirectComposition@@QEAAX_K@Z
 *     ?Connect@CConnection@DirectComposition@@QEAAJ_NPEAX@Z
 *     ?EnableMMCSS@CConnection@DirectComposition@@QEAAJH@Z
 *     ?GetBatchId@CApplicationChannel@DirectComposition@@QEBAKW4DCOMPOSITIONBATCHSELECTOR@@@Z
 *     ?GetFrameId@CConnection@DirectComposition@@QEAA_KW4COMPOSITION_FRAME_ID_TYPE@@@Z
 *     ?OnDwmInitializeInternal@CConnection@DirectComposition@@AEAAJXZ
 *     ?OpenChannel@CApplicationChannel@DirectComposition@@IEAAXXZ
 *     ?QueryTargetStats@CConnection@DirectComposition@@QEAA_N_KAEBUtagCOMPOSITION_TARGET_ID@@PEAUtagCOMPOSITION_TARGET_STATS@@@Z
 *     ?ReleaseShellResourceAccess@CConnection@DirectComposition@@QEAAXI@Z
 *     ?SetBlurredWallpaperSurface@CConnection@DirectComposition@@QEAAJPEAXPEBUtagRECT@@@Z
 *     ?Shutdown@CApplicationChannel@DirectComposition@@MEAAXXZ
 *     NtDCompositionBoostCompositorClock
 *     NtDCompositionEnableMMCSS
 *     NtDCompositionGetFrameStatistics
 *     NtDCompositionGetStatistics
 * Callees:
 *     <none>
 */

void __fastcall DirectComposition::CPushLockCriticalSection::Release(DirectComposition::CPushLockCriticalSection *this)
{
  if ( *((_BYTE *)this + 8) )
  {
    ExReleasePushLockExclusiveEx((PULONG_PTR)this, 0);
  }
  else
  {
    ExReleasePushLockSharedEx((PULONG_PTR)this, 0);
  }
}
