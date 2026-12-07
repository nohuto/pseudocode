/*
 * XREFs of GreUnlockVisRgn
 * Callers:
 *     ?DxLddmCleanupAtProcessDestroy@@YAXK@Z
 *     ?DxLddmPrimaryLockCleanUpSinglePDev@@YAXPEAVPDEVOBJ@@@Z
 *     ?UserProcessDestroyCallout@@YAXPEAU_W32PROCESS@@@Z
 *     _GetDCEx
 *     DelayedDestroyCacheDC
 *     DestroyCacheDC
 *     DestroyCacheDCEntries
 *     DestroyMonitorDCs
 *     GreSuspendDirectDraw
 *     InitUserScreen
 *     NtUserGetDC
 *     ReleaseCacheDC
 *     UserGetMonitorDC
 *     xxxEnumDisplayMonitors
 * Callees:
 *     ?GreReleaseSemaphoreSharedInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     McTemplateK0pz_EtwWriteTransfer
 *     W32GetCurrentWin32kSessionId
 */

void GreUnlockVisRgn()
{
  __int64 v0; // rdi
  __int64 v1; // rcx
  __int64 v2; // r8
  _ERESOURCE **v3; // r14
  _ERESOURCE *v4; // rbp
  struct _KTHREAD *CurrentThread; // r15
  __int64 v6; // rsi
  __int64 *ThreadWin32Thread; // rax
  __int64 v8; // rax
  __int64 v9; // rsi
  bool v10; // zf
  __int64 v11; // rcx
  __int64 v12; // r8
  _ERESOURCE *v13; // rbp
  struct _KTHREAD *v14; // r15
  __int64 v15; // rsi
  __int64 *v16; // rax
  __int64 v17; // rax
  __int64 v18; // rsi
  __int64 v19; // rcx
  __int64 v20; // r8
  _ERESOURCE *v21; // rsi
  struct _KTHREAD *v22; // rbp
  __int64 *v23; // rax
  __int64 v24; // rax
  __int64 v25; // rdi
  int CurrentWin32kSessionId; // ebx
  __int64 CurrentThreadProcess; // rax
  int v28; // ebx
  __int64 v29; // rax
  int v30; // ebx
  __int64 v31; // rax

  v0 = 0LL;
  v3 = *(_ERESOURCE ***)(W32GetSessionState() + 88);
  v4 = *v3;
  if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
  {
    McTemplateK0pz_EtwWriteTransfer(v1, &LockRelease, v2, &v4[7], L"DCVisRgn");
  }
  CurrentThread = KeGetCurrentThread();
  v6 = 0LL;
  if ( !(unsigned __int8)KeIsAttachedProcess()
    || (CurrentWin32kSessionId = W32GetCurrentWin32kSessionId(),
        CurrentThreadProcess = PsGetCurrentThreadProcess(),
        CurrentWin32kSessionId == (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess)) )
  {
    ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)CurrentThread);
    if ( ThreadWin32Thread )
    {
      v6 = *ThreadWin32Thread;
    }
  }
  v8 = v6 + 8;
  v9 = -v6;
  if ( (v8 & -(__int64)(v9 != 0)) != 0 )
  {
    v10 = (*(_BYTE *)((v8 & -(__int64)(v9 != 0)) + 0xB))-- == 1;
    if ( v10 )
    {
      *(_QWORD *)(v8 & -(__int64)(v9 != 0)) &= ~8uLL;
    }
  }
  GreReleaseSemaphoreSharedInternal(v4 + 7);
  v13 = *v3;
  if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
  {
    McTemplateK0pz_EtwWriteTransfer(v11, &LockRelease, v12, &v13[11], L"GreLock");
  }
  v14 = KeGetCurrentThread();
  v15 = 0LL;
  if ( !(unsigned __int8)KeIsAttachedProcess()
    || (v28 = W32GetCurrentWin32kSessionId(),
        v29 = PsGetCurrentThreadProcess(),
        v28 == (unsigned int)PsGetProcessSessionIdEx(v29)) )
  {
    v16 = (__int64 *)PsGetThreadWin32Thread((__int64)v14);
    if ( v16 )
    {
      v15 = *v16;
    }
  }
  v17 = v15 + 8;
  v18 = -v15;
  if ( (v17 & -(__int64)(v18 != 0)) != 0 )
  {
    v10 = (*(_BYTE *)((v17 & -(__int64)(v18 != 0)) + 0xA))-- == 1;
    if ( v10 )
    {
      *(_QWORD *)(v17 & -(__int64)(v18 != 0)) &= ~4uLL;
    }
  }
  GreReleaseSemaphoreSharedInternal(v13 + 11);
  v21 = *v3;
  if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
  {
    McTemplateK0pz_EtwWriteTransfer(v19, &LockRelease, v20, &v21[6], L"DynamicModeChange");
  }
  v22 = KeGetCurrentThread();
  if ( !(unsigned __int8)KeIsAttachedProcess()
    || (v30 = W32GetCurrentWin32kSessionId(),
        v31 = PsGetCurrentThreadProcess(),
        v30 == (unsigned int)PsGetProcessSessionIdEx(v31)) )
  {
    v23 = (__int64 *)PsGetThreadWin32Thread((__int64)v22);
    if ( v23 )
    {
      v0 = *v23;
    }
  }
  v24 = v0 + 8;
  v25 = -v0;
  if ( (v24 & -(__int64)(v25 != 0)) != 0 )
  {
    v10 = (*(_BYTE *)((v24 & -(__int64)(v25 != 0)) + 9))-- == 1;
    if ( v10 )
    {
      *(_QWORD *)(v24 & -(__int64)(v25 != 0)) &= ~2uLL;
    }
  }
  GreReleaseSemaphoreSharedInternal(v21 + 6);
}
