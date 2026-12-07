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

void __fastcall GreUnlockVisRgn(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v2; // rcx
  __int64 v3; // r8
  _ERESOURCE **v4; // r14
  _ERESOURCE *v5; // rbp
  struct _KTHREAD *CurrentThread; // r15
  __int64 v7; // rsi
  __int64 *ThreadWin32Thread; // rax
  __int64 v9; // rax
  __int64 v10; // rsi
  bool v11; // zf
  __int64 v12; // rcx
  __int64 v13; // r8
  _ERESOURCE *v14; // rbp
  struct _KTHREAD *v15; // r15
  __int64 v16; // rsi
  __int64 *v17; // rax
  __int64 v18; // rax
  __int64 v19; // rsi
  __int64 v20; // rcx
  __int64 v21; // r8
  _ERESOURCE *v22; // rsi
  struct _KTHREAD *v23; // rbp
  __int64 *v24; // rax
  __int64 v25; // rax
  __int64 v26; // rdi
  int CurrentWin32kSessionId; // ebx
  __int64 CurrentThreadProcess; // rax
  int v29; // ebx
  __int64 v30; // rax
  int v31; // ebx
  __int64 v32; // rax

  v1 = 0LL;
  v4 = *(_ERESOURCE ***)(W32GetSessionState(a1) + 88);
  v5 = *v4;
  if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
  {
    McTemplateK0pz_EtwWriteTransfer(v2, &LockRelease, v3, &v5[7], L"DCVisRgn");
  }
  CurrentThread = KeGetCurrentThread();
  v7 = 0LL;
  if ( !(unsigned __int8)KeIsAttachedProcess()
    || (CurrentWin32kSessionId = W32GetCurrentWin32kSessionId(),
        CurrentThreadProcess = PsGetCurrentThreadProcess(),
        CurrentWin32kSessionId == (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess)) )
  {
    ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)CurrentThread);
    if ( ThreadWin32Thread )
    {
      v7 = *ThreadWin32Thread;
    }
  }
  v9 = v7 + 8;
  v10 = -v7;
  if ( (v9 & -(__int64)(v10 != 0)) != 0 )
  {
    v11 = (*(_BYTE *)((v9 & -(__int64)(v10 != 0)) + 0xB))-- == 1;
    if ( v11 )
    {
      *(_QWORD *)(v9 & -(__int64)(v10 != 0)) &= ~8uLL;
    }
  }
  GreReleaseSemaphoreSharedInternal(v5 + 7);
  v14 = *v4;
  if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
  {
    McTemplateK0pz_EtwWriteTransfer(v12, &LockRelease, v13, &v14[11], L"GreLock");
  }
  v15 = KeGetCurrentThread();
  v16 = 0LL;
  if ( !(unsigned __int8)KeIsAttachedProcess()
    || (v29 = W32GetCurrentWin32kSessionId(),
        v30 = PsGetCurrentThreadProcess(),
        v29 == (unsigned int)PsGetProcessSessionIdEx(v30)) )
  {
    v17 = (__int64 *)PsGetThreadWin32Thread((__int64)v15);
    if ( v17 )
    {
      v16 = *v17;
    }
  }
  v18 = v16 + 8;
  v19 = -v16;
  if ( (v18 & -(__int64)(v19 != 0)) != 0 )
  {
    v11 = (*(_BYTE *)((v18 & -(__int64)(v19 != 0)) + 0xA))-- == 1;
    if ( v11 )
    {
      *(_QWORD *)(v18 & -(__int64)(v19 != 0)) &= ~4uLL;
    }
  }
  GreReleaseSemaphoreSharedInternal(v14 + 11);
  v22 = *v4;
  if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
  {
    McTemplateK0pz_EtwWriteTransfer(v20, &LockRelease, v21, &v22[6], L"DynamicModeChange");
  }
  v23 = KeGetCurrentThread();
  if ( !(unsigned __int8)KeIsAttachedProcess()
    || (v31 = W32GetCurrentWin32kSessionId(),
        v32 = PsGetCurrentThreadProcess(),
        v31 == (unsigned int)PsGetProcessSessionIdEx(v32)) )
  {
    v24 = (__int64 *)PsGetThreadWin32Thread((__int64)v23);
    if ( v24 )
    {
      v1 = *v24;
    }
  }
  v25 = v1 + 8;
  v26 = -v1;
  if ( (v25 & -(__int64)(v26 != 0)) != 0 )
  {
    v11 = (*(_BYTE *)((v25 & -(__int64)(v26 != 0)) + 9))-- == 1;
    if ( v11 )
    {
      *(_QWORD *)(v25 & -(__int64)(v26 != 0)) &= ~2uLL;
    }
  }
  GreReleaseSemaphoreSharedInternal(v22 + 6);
}
