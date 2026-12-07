/*
 * XREFs of ??$hdevEnumerate@$00@@YAPEAUHDEV__@@PEAU0@@Z
 * Callers:
 *     ?DrvUpdatePDevForWDDMVidPnSource@@YAXPEAU_LUID@@I@Z
 *     ?DxgkEngAcquireDwmStateAndPDevLocks@@YAXQEBXI@Z
 *     ?DxgkEngReleasePDevAndDwmStateLocks@@YAXPEBXI@Z
 *     ?DxLddmCleanupAtProcessDestroy@@YAXK@Z
 *     ?DxLddmPrimaryLockCleanUp@@YAXPEAUHDEV__@@@Z
 *     ?hCreateHDEV@@YAPEAUHDEV__@@PEAUtagGRAPHICS_DEVICE@@PEAU_DRV_NAMES@@PEAU_devicemodeW@@PEAXKKHHKPEAPEAU1@@Z
 *     DrvEnumDisplaySettings
 *     DrvNotifyModeChangeStartStop
 *     DxgkEngAssertGdiOutput
 *     DxgkEngFindViewDesktopPosition
 *     GreSuspendDirectDraw
 *     hdevEnumerateDisplayOnly
 * Callees:
 *     ??$GrepAcquireLockValidate@$0BD@@@YAXXZ
 *     ??$GrepReleaseLockValidate@$0BD@@@YAXXZ
 *     ??$GreReleaseSemaphoreCommon@$0BD@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ?GreAcquireSemaphoreInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?GreReleaseSemaphoreSharedInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?ReferenceDereferenceCommon@CReferenceCountedType@CReferenceTracker@NSInstrumentation@@AEAAXPEAUSCircularBuffer@123@_N@Z
 *     ?TrackObjectReferenceIncrementFast@@YAXAEAUSESSION_GLOBALS@Base@Gre@@W4ReferenceTrackerCountedType@@PEAX@Z
 *     ?vUnreferencePdev@PDEVOBJ@@QEAAXXZ
 *     McTemplateK0pqz_EtwWriteTransfer
 *     McTemplateK0pz_EtwWriteTransfer
 */

__int64 __fastcall hdevEnumerate<1>(HDEV a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 *v4; // rsi
  __int64 v5; // r8
  _ERESOURCE *v6; // rdi
  NSInstrumentation::CReferenceTracker::CReferenceCountedType *v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rbp
  __int64 v10; // rdi
  __int64 SessionState; // rax
  struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *v12; // r8
  __int64 v13; // rcx
  struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *v14; // rdx
  _ERESOURCE *v15; // rbx
  HDEV v17; // [rsp+50h] [rbp+8h] BYREF

  v4 = *(__int64 **)(W32GetSessionState(a1) + 88);
  v6 = (_ERESOURCE *)*v4;
  if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
  {
    McTemplateK0pqz_EtwWriteTransfer(v3, v2, v5, v6, 0, L"DriverMgmt");
  }
  GreAcquireSemaphoreInternal(v6);
  GrepAcquireLockValidate<19>();
  v9 = 0LL;
  v17 = a1;
  if ( a1 )
  {
    v10 = *(_QWORD *)a1;
  }
  else
  {
    v10 = v4[481];
  }
  while ( v10 )
  {
    if ( (*(_DWORD *)(v10 + 40) & 1) != 0 )
    {
      v9 = v10;
      SessionState = W32GetSessionState(v7);
      v12 = *(struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer **)(v10 + 3536);
      v13 = *(_QWORD *)(SessionState + 88);
      ++*(_DWORD *)(v10 + 8);
      TrackObjectReferenceIncrementFast(v13, 1u, v12);
      break;
    }
    v10 = *(_QWORD *)v10;
  }
  if ( a1 )
  {
    if ( *((_DWORD *)a1 + 2) <= 1u )
    {
      GreReleaseSemaphoreCommon<19,void (*)(HSEMAPHORE__ *)>(
        (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
        *v4,
        v8);
      PDEVOBJ::vUnreferencePdev(&v17);
      return v9;
    }
    v14 = (struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *)*((_QWORD *)a1 + 442);
    if ( v14 )
    {
      v7 = (NSInstrumentation::CReferenceTracker::CReferenceCountedType *)v4[715];
      if ( v7 )
      {
        NSInstrumentation::CReferenceTracker::CReferenceCountedType::ReferenceDereferenceCommon(v7, v14, 0);
      }
    }
    --*((_DWORD *)a1 + 2);
  }
  v15 = (_ERESOURCE *)*v4;
  if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
  {
    McTemplateK0pz_EtwWriteTransfer((__int64)v7, &LockRelease, v8, *v4, L"DriverMgmt");
  }
  GrepReleaseLockValidate<19>();
  GreReleaseSemaphoreSharedInternal(v15);
  return v9;
}
