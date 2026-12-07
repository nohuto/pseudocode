/*
 * XREFs of GreLockVisRgn
 * Callers:
 *     ?DxLddmCleanupAtProcessDestroy@@YAXK@Z
 *     ?DxLddmPrimaryLockCleanUpSinglePDev@@YAXPEAVPDEVOBJ@@@Z
 *     ?UserProcessDestroyCallout@@YAXPEAU_W32PROCESS@@@Z
 *     _GetDCEx
 *     DelayedDestroyCacheDC
 *     DestroyCacheDC
 *     DestroyCacheDCEntries
 *     DestroyMonitorDCs
 *     GreLockVisRgnSharedOrExclusive
 *     GreSuspendDirectDraw
 *     InitUserScreen
 *     NtUserGetDC
 *     ReleaseCacheDC
 *     UserGetMonitorDC
 *     xxxEnumDisplayMonitors
 * Callees:
 *     ?GreAcquireSemaphoreInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     EngAcquireSemaphoreShared
 *     McTemplateK0pqz_EtwWriteTransfer
 *     McTemplateK0pz_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     W32GetCurrentWin32kSessionId
 */

__int64 __fastcall GreLockVisRgn(__int64 a1)
{
  __int64 v1; // rcx
  _ERESOURCE **v2; // rsi
  __int64 v3; // r8
  struct _KTHREAD *CurrentThread; // rbp
  __int64 v5; // rdi
  __int64 *ThreadWin32Thread; // rax
  __int64 v7; // rdx
  unsigned __int64 i; // rcx
  __int64 v9; // r8
  int v10; // ebp
  __int64 *v11; // rbx
  _ERESOURCE *v12; // rbx
  struct _KTHREAD *v13; // r14
  __int64 v14; // rdi
  __int64 *v15; // rax
  __int64 v16; // rdx
  unsigned __int64 j; // rcx
  __int64 v18; // r8
  __int64 *v19; // rbx
  _ERESOURCE *v20; // rbx
  struct _KTHREAD *v21; // rsi
  __int64 v22; // rdi
  __int64 *v23; // rax
  unsigned __int64 k; // rcx
  __int64 result; // rax
  __int64 *v26; // rbx
  __int64 v27; // rdx
  int CurrentWin32kSessionId; // ebx
  __int64 CurrentThreadProcess; // rax
  int v30; // ebx
  __int64 v31; // rax
  int v32; // ebx
  __int64 v33; // rax
  int v34; // eax
  int v35; // eax
  int v36; // eax
  __int64 v37; // [rsp+20h] [rbp-18h]

  v2 = *(_ERESOURCE ***)(W32GetSessionState(a1) + 88);
  if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
  {
    McTemplateK0pz_EtwWriteTransfer(v1, &LockAcquireShared, v3, &(*v2)[6], L"DynamicModeChange");
  }
  EngAcquireSemaphoreShared((HSEMAPHORE)&(*v2)[6]);
  CurrentThread = KeGetCurrentThread();
  v5 = 0LL;
  if ( !(unsigned __int8)KeIsAttachedProcess()
    || (CurrentWin32kSessionId = W32GetCurrentWin32kSessionId(),
        CurrentThreadProcess = PsGetCurrentThreadProcess(),
        CurrentWin32kSessionId == (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess)) )
  {
    ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)CurrentThread);
    if ( ThreadWin32Thread )
    {
      v5 = *ThreadWin32Thread;
    }
  }
  v10 = 37;
  v11 = (__int64 *)((v5 + 8) & -(__int64)(v5 != 0));
  if ( v11 )
  {
    v7 = *v11;
    if ( (*v11 & 0xFFFFFFFFFFFFFFFEuLL) != 0 && (*v11 & 2) == 0 )
    {
      LODWORD(v9) = 37;
      for ( i = 0LL; i < 0x40; ++i )
      {
        v34 = i;
        if ( !_bittest64(&v7, i) )
        {
          v34 = v9;
        }
        v9 = (unsigned int)v34;
      }
      if ( v34 > 1 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(i, v7);
      }
    }
    LOBYTE(i) = *(_BYTE *)(((v5 + 8) & -(__int64)(v5 != 0)) + 9);
    *(_BYTE *)(((v5 + 8) & -(__int64)(v5 != 0)) + 9) = i + 1;
    if ( !(_BYTE)i )
    {
      *v11 |= 2uLL;
    }
  }
  v12 = *v2;
  if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
  {
    LODWORD(v37) = 0;
    McTemplateK0pqz_EtwWriteTransfer(i, v7, v9, &v12[11], v37, L"GreLock");
  }
  GreAcquireSemaphoreInternal(v12 + 11);
  v13 = KeGetCurrentThread();
  v14 = 0LL;
  if ( !(unsigned __int8)KeIsAttachedProcess()
    || (v30 = W32GetCurrentWin32kSessionId(),
        v31 = PsGetCurrentThreadProcess(),
        v30 == (unsigned int)PsGetProcessSessionIdEx(v31)) )
  {
    v15 = (__int64 *)PsGetThreadWin32Thread((__int64)v13);
    if ( v15 )
    {
      v14 = *v15;
    }
  }
  v19 = (__int64 *)((v14 + 8) & -(__int64)(v14 != 0));
  if ( v19 )
  {
    v16 = *v19;
    if ( (*v19 & 0xFFFFFFFFFFFFFFFCuLL) != 0 && (*v19 & 4) == 0 )
    {
      LODWORD(v18) = 37;
      for ( j = 0LL; j < 0x40; ++j )
      {
        v36 = j;
        if ( !_bittest64(&v16, j) )
        {
          v36 = v18;
        }
        v18 = (unsigned int)v36;
      }
      if ( v36 > 2 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(j, v16);
      }
    }
    LOBYTE(j) = *(_BYTE *)(((v14 + 8) & -(__int64)(v14 != 0)) + 0xA);
    *(_BYTE *)(((v14 + 8) & -(__int64)(v14 != 0)) + 0xA) = j + 1;
    if ( !(_BYTE)j )
    {
      *v19 |= 4uLL;
    }
  }
  v20 = *v2;
  if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
  {
    LODWORD(v37) = 0;
    McTemplateK0pqz_EtwWriteTransfer(j, v16, v18, &v20[7], v37, L"DCVisRgn");
  }
  GreAcquireSemaphoreInternal(v20 + 7);
  v21 = KeGetCurrentThread();
  v22 = 0LL;
  if ( !(unsigned __int8)KeIsAttachedProcess()
    || (v32 = W32GetCurrentWin32kSessionId(),
        v33 = PsGetCurrentThreadProcess(),
        v32 == (unsigned int)PsGetProcessSessionIdEx(v33)) )
  {
    v23 = (__int64 *)PsGetThreadWin32Thread((__int64)v21);
    if ( v23 )
    {
      v22 = *v23;
    }
  }
  result = v22 + 8;
  v26 = (__int64 *)((v22 + 8) & -(__int64)(v22 != 0));
  if ( v26 )
  {
    v27 = *v26;
    if ( (*v26 & 0xFFFFFFFFFFFFFFF8uLL) != 0 && (*v26 & 8) == 0 )
    {
      for ( k = 0LL; k < 0x40; ++k )
      {
        v35 = k;
        if ( !_bittest64(&v27, k) )
        {
          v35 = v10;
        }
        v10 = v35;
      }
      if ( v35 > 3 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(k, v27);
      }
    }
    LOBYTE(k) = *(_BYTE *)(((v22 + 8) & -(__int64)(v22 != 0)) + 0xB);
    result = (unsigned int)(k + 1);
    *(_BYTE *)(((v22 + 8) & -(__int64)(v22 != 0)) + 0xB) = k + 1;
    if ( !(_BYTE)k )
    {
      *v26 |= 8uLL;
    }
  }
  return result;
}
