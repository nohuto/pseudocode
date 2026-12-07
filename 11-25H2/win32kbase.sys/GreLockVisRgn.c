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

__int64 GreLockVisRgn()
{
  __int64 v0; // rcx
  _ERESOURCE **v1; // rsi
  __int64 v2; // r8
  struct _KTHREAD *CurrentThread; // rbp
  __int64 v4; // rdi
  __int64 *ThreadWin32Thread; // rax
  __int64 v6; // rdx
  unsigned __int64 i; // rcx
  __int64 v8; // r8
  int v9; // ebp
  __int64 *v10; // rbx
  _ERESOURCE *v11; // rbx
  struct _KTHREAD *v12; // r14
  __int64 v13; // rdi
  __int64 *v14; // rax
  __int64 v15; // rdx
  unsigned __int64 j; // rcx
  __int64 v17; // r8
  __int64 *v18; // rbx
  _ERESOURCE *v19; // rbx
  struct _KTHREAD *v20; // rsi
  __int64 v21; // rdi
  __int64 *v22; // rax
  unsigned __int64 k; // rcx
  __int64 v24; // r8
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

  v1 = *(_ERESOURCE ***)(W32GetSessionState() + 88);
  if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
  {
    McTemplateK0pz_EtwWriteTransfer(v0, &LockAcquireShared, v2, &(*v1)[6], L"DynamicModeChange");
  }
  EngAcquireSemaphoreShared((HSEMAPHORE)&(*v1)[6]);
  CurrentThread = KeGetCurrentThread();
  v4 = 0LL;
  if ( !(unsigned __int8)KeIsAttachedProcess()
    || (CurrentWin32kSessionId = W32GetCurrentWin32kSessionId(),
        CurrentThreadProcess = PsGetCurrentThreadProcess(),
        CurrentWin32kSessionId == (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess)) )
  {
    ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)CurrentThread);
    if ( ThreadWin32Thread )
    {
      v4 = *ThreadWin32Thread;
    }
  }
  v9 = 37;
  v10 = (__int64 *)((v4 + 8) & -(__int64)(v4 != 0));
  if ( v10 )
  {
    v6 = *v10;
    if ( (*v10 & 0xFFFFFFFFFFFFFFFEuLL) != 0 && (*v10 & 2) == 0 )
    {
      LODWORD(v8) = 37;
      for ( i = 0LL; i < 0x40; ++i )
      {
        v34 = i;
        if ( !_bittest64(&v6, i) )
        {
          v34 = v8;
        }
        v8 = (unsigned int)v34;
      }
      if ( v34 > 1 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(i, v6, (unsigned int)v34);
      }
    }
    LOBYTE(i) = *(_BYTE *)(((v4 + 8) & -(__int64)(v4 != 0)) + 9);
    *(_BYTE *)(((v4 + 8) & -(__int64)(v4 != 0)) + 9) = i + 1;
    if ( !(_BYTE)i )
    {
      *v10 |= 2uLL;
    }
  }
  v11 = *v1;
  if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
  {
    LODWORD(v37) = 0;
    McTemplateK0pqz_EtwWriteTransfer(i, v6, v8, &v11[11], v37, L"GreLock");
  }
  GreAcquireSemaphoreInternal(v11 + 11);
  v12 = KeGetCurrentThread();
  v13 = 0LL;
  if ( !(unsigned __int8)KeIsAttachedProcess()
    || (v30 = W32GetCurrentWin32kSessionId(),
        v31 = PsGetCurrentThreadProcess(),
        v30 == (unsigned int)PsGetProcessSessionIdEx(v31)) )
  {
    v14 = (__int64 *)PsGetThreadWin32Thread((__int64)v12);
    if ( v14 )
    {
      v13 = *v14;
    }
  }
  v18 = (__int64 *)((v13 + 8) & -(__int64)(v13 != 0));
  if ( v18 )
  {
    v15 = *v18;
    if ( (*v18 & 0xFFFFFFFFFFFFFFFCuLL) != 0 && (*v18 & 4) == 0 )
    {
      LODWORD(v17) = 37;
      for ( j = 0LL; j < 0x40; ++j )
      {
        v36 = j;
        if ( !_bittest64(&v15, j) )
        {
          v36 = v17;
        }
        v17 = (unsigned int)v36;
      }
      if ( v36 > 2 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(j, v15, (unsigned int)v36);
      }
    }
    LOBYTE(j) = *(_BYTE *)(((v13 + 8) & -(__int64)(v13 != 0)) + 0xA);
    *(_BYTE *)(((v13 + 8) & -(__int64)(v13 != 0)) + 0xA) = j + 1;
    if ( !(_BYTE)j )
    {
      *v18 |= 4uLL;
    }
  }
  v19 = *v1;
  if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
  {
    LODWORD(v37) = 0;
    McTemplateK0pqz_EtwWriteTransfer(j, v15, v17, &v19[7], v37, L"DCVisRgn");
  }
  GreAcquireSemaphoreInternal(v19 + 7);
  v20 = KeGetCurrentThread();
  v21 = 0LL;
  if ( !(unsigned __int8)KeIsAttachedProcess()
    || (v32 = W32GetCurrentWin32kSessionId(),
        v33 = PsGetCurrentThreadProcess(),
        v32 == (unsigned int)PsGetProcessSessionIdEx(v33)) )
  {
    v22 = (__int64 *)PsGetThreadWin32Thread((__int64)v20);
    if ( v22 )
    {
      v21 = *v22;
    }
  }
  result = v21 + 8;
  v26 = (__int64 *)((v21 + 8) & -(__int64)(v21 != 0));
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
          v35 = v9;
        }
        v9 = v35;
      }
      if ( v35 > 3 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(k, v27, v24);
      }
    }
    LOBYTE(k) = *(_BYTE *)(((v21 + 8) & -(__int64)(v21 != 0)) + 0xB);
    result = (unsigned int)(k + 1);
    *(_BYTE *)(((v21 + 8) & -(__int64)(v21 != 0)) + 0xB) = k + 1;
    if ( !(_BYTE)k )
    {
      *v26 |= 8uLL;
    }
  }
  return result;
}
