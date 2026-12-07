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

__int64 __fastcall hdevEnumerate<1>(HDEV a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 *v7; // rsi
  __int64 v8; // r8
  _ERESOURCE *v9; // rdi
  __int64 v10; // rdx
  NSInstrumentation::CReferenceTracker::CReferenceCountedType *v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rbp
  __int64 v15; // rdi
  __int64 SessionState; // rax
  struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *v17; // r8
  __int64 v18; // rcx
  struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *v19; // rdx
  _ERESOURCE *v20; // rbx
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // r9
  HDEV v25; // [rsp+50h] [rbp+8h] BYREF

  v7 = *(__int64 **)(W32GetSessionState(a1, a2, a3, a4) + 88);
  v9 = (_ERESOURCE *)*v7;
  if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
  {
    McTemplateK0pqz_EtwWriteTransfer(v6, v5, v8, v9, 0, L"DriverMgmt");
  }
  GreAcquireSemaphoreInternal(v9);
  GrepAcquireLockValidate<19>();
  v14 = 0LL;
  v25 = a1;
  if ( a1 )
  {
    v15 = *(_QWORD *)a1;
  }
  else
  {
    v15 = v7[481];
  }
  while ( v15 )
  {
    if ( (*(_DWORD *)(v15 + 40) & 1) != 0 )
    {
      v14 = v15;
      SessionState = W32GetSessionState(v11, v10, v12, v13);
      v17 = *(struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer **)(v15 + 3536);
      v18 = *(_QWORD *)(SessionState + 88);
      ++*(_DWORD *)(v15 + 8);
      TrackObjectReferenceIncrementFast(v18, 1u, v17);
      break;
    }
    v15 = *(_QWORD *)v15;
  }
  if ( a1 )
  {
    if ( *((_DWORD *)a1 + 2) <= 1u )
    {
      GreReleaseSemaphoreCommon<19,void (*)(HSEMAPHORE__ *)>(
        (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
        *v7,
        v12);
      PDEVOBJ::vUnreferencePdev(&v25, v22, v23, v24);
      return v14;
    }
    v19 = (struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *)*((_QWORD *)a1 + 442);
    if ( v19 )
    {
      v11 = (NSInstrumentation::CReferenceTracker::CReferenceCountedType *)v7[715];
      if ( v11 )
      {
        NSInstrumentation::CReferenceTracker::CReferenceCountedType::ReferenceDereferenceCommon(v11, v19, 0);
      }
    }
    --*((_DWORD *)a1 + 2);
  }
  v20 = (_ERESOURCE *)*v7;
  if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
  {
    McTemplateK0pz_EtwWriteTransfer((__int64)v11, &LockRelease, v12, *v7, L"DriverMgmt");
  }
  GrepReleaseLockValidate<19>();
  GreReleaseSemaphoreSharedInternal(v20);
  return v14;
}
