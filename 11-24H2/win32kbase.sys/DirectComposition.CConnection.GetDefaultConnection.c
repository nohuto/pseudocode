/*
 * XREFs of ?GetDefaultConnection@CConnection@DirectComposition@@SAPEAV12@XZ
 * Callers:
 *     ??1CProcessData@DirectComposition@@AEAA@XZ
 *     ?Create@CApplicationChannel@DirectComposition@@SAJPEAI0PEAPEAX@Z
 *     ?Initialize@CSharedSystemResource@DirectComposition@@IEAAJI@Z
 *     ?OnProcessDestruction@CConnection@DirectComposition@@SAXPEAVCProcessData@2@@Z
 *     DCompositionBoostCompositionClockForInput
 *     DCompositionDwmInitialize
 *     DCompositionEnableHwProtectionTeardown
 *     DCompositionForceRender
 *     DCompositionIsShellProcess
 *     NtDCompositionBoostCompositorClock
 *     NtDCompositionCommitSynchronizationObject
 *     NtDCompositionCreateSynchronizationObject
 *     NtDCompositionEnableMMCSS
 *     NtDCompositionGetFrameId
 *     NtDCompositionGetStatistics
 *     NtDCompositionGetTargetStatistics
 *     NtDCompositionSetBlurredWallpaperSurface
 *     NtDCompositionSyncWait
 *     NtDCompositionWaitForCompositorClock
 *     NtDesktopCaptureBits
 *     xxxVideoPortCalloutThread
 * Callees:
 *     <none>
 */

struct DirectComposition::CConnection *__fastcall DirectComposition::CConnection::GetDefaultConnection(__int64 a1)
{
  __int64 v1; // rbx
  _QWORD *CurrentProcessWin32Process; // rax
  __int64 v3; // rdi
  _ERESOURCE *v4; // rbx
  __int64 DCompSessionState; // rdi
  _ERESOURCE *v6; // rsi

  v1 = 0LL;
  CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process(a1);
  if ( !CurrentProcessWin32Process )
  {
    goto LABEL_7;
  }
  if ( !*CurrentProcessWin32Process )
  {
    goto LABEL_7;
  }
  v3 = CurrentProcessWin32Process[32];
  if ( !v3 )
  {
    goto LABEL_7;
  }
  v4 = *(_ERESOURCE **)(v3 + 32);
  KeEnterCriticalRegion();
  ExAcquireResourceSharedLite(v4, 1u);
  v1 = *(_QWORD *)(v3 + 24);
  if ( v1 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v1 + 8));
  }
  ExReleaseResourceLite(*(PERESOURCE *)(v3 + 32));
  KeLeaveCriticalRegion();
  if ( !v1 )
  {
LABEL_7:
    DCompSessionState = W32GetDCompSessionState();
    v6 = *(_ERESOURCE **)(DCompSessionState + 32);
    if ( v6 )
    {
      KeEnterCriticalRegion();
      ExAcquireResourceExclusiveLite(v6, 1u);
      v1 = *(_QWORD *)(DCompSessionState + 16);
      if ( v1 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v1 + 8));
      }
      ExReleaseResourceLite(*(PERESOURCE *)(DCompSessionState + 32));
      KeLeaveCriticalRegion();
    }
  }
  return (struct DirectComposition::CConnection *)v1;
}
