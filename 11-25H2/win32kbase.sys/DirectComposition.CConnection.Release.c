/*
 * XREFs of ?Release@CConnection@DirectComposition@@QEAAKXZ
 * Callers:
 *     ??1CChannel@DirectComposition@@MEAA@XZ
 *     ??1CProcessData@DirectComposition@@AEAA@XZ
 *     ?Create@CApplicationChannel@DirectComposition@@SAJPEAI0PEAPEAX@Z
 *     ?Create@CConnection@DirectComposition@@SAJ_NPEAXPEAPEAUHDCOMPOSITIONCONNECTION__@@@Z
 *     ?Delete@CSharedSystemResource@DirectComposition@@MEAAJPEAU_WIN32_DELETEMETHOD_PARAMETERS@@@Z
 *     ?DestroyHandle@CConnection@DirectComposition@@SAJPEAUHDCOMPOSITIONCONNECTION__@@@Z
 *     ?OnDwmRenderThreadExit@CConnection@DirectComposition@@SAXXZ
 *     ?OnProcessDestruction@CConnection@DirectComposition@@SAXPEAVCProcessData@2@@Z
 *     ?Shutdown@CApplicationChannel@DirectComposition@@MEAAXXZ
 *     DCompositionBoostCompositionClockForInput
 *     DCompositionDwmInitialize
 *     DCompositionEnableHwProtectionTeardown
 *     DCompositionForceRender
 *     DCompositionIsShellProcess
 *     NtDCompositionBeginFrame
 *     NtDCompositionBoostCompositorClock
 *     NtDCompositionCommitSynchronizationObject
 *     NtDCompositionCreateSynchronizationObject
 *     NtDCompositionEnableMMCSS
 *     NtDCompositionGetFrameId
 *     NtDCompositionGetStatistics
 *     NtDCompositionGetTargetStatistics
 *     NtDCompositionSetBlurredWallpaperSurface
 *     NtDCompositionSyncWait
 *     NtDesktopCaptureBits
 *     xxxVideoPortCalloutThread
 * Callees:
 *     ??_GCConnection@DirectComposition@@AEAAPEAXI@Z
 */

__int64 __fastcall DirectComposition::CConnection::Release(DirectComposition::CConnection *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    DirectComposition::CConnection::`scalar deleting destructor'((char **)this);
  }
  return v1;
}
