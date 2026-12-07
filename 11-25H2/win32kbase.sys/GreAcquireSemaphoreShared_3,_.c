/*
 * XREFs of ??$GreAcquireSemaphoreShared@$02$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 * Callers:
 *     GreLockVisRgnShared
 *     GreLockVisRgnSharedOrExclusive
 * Callees:
 *     EngAcquireSemaphoreShared
 *     McTemplateK0pz_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     W32GetCurrentWin32kSessionId
 */

__int64 __fastcall GreAcquireSemaphoreShared<3,>(_QWORD *a1, __int64 a2, __int64 a3)
{
  struct _KTHREAD *CurrentThread; // rsi
  __int64 v5; // rdi
  __int64 *ThreadWin32Thread; // rax
  unsigned __int64 v7; // rcx
  __int64 result; // rax
  __int64 *v9; // rbx
  __int64 v10; // rdx
  int CurrentWin32kSessionId; // ebx
  __int64 CurrentThreadProcess; // rax
  int v13; // r8d
  int v14; // eax

  if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
  {
    McTemplateK0pz_EtwWriteTransfer((__int64)a1, &LockAcquireShared, a3, *a1 + 728LL, L"DCVisRgn");
  }
  EngAcquireSemaphoreShared((HSEMAPHORE)(*a1 + 728LL));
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
  result = v5 + 8;
  v9 = (__int64 *)((v5 + 8) & -(__int64)(v5 != 0));
  if ( v9 )
  {
    v10 = *v9;
    if ( (*v9 & 0xFFFFFFFFFFFFFFF8uLL) != 0 && (*v9 & 8) == 0 )
    {
      v7 = 0LL;
      v13 = 37;
      do
      {
        v14 = v7;
        if ( !_bittest64(&v10, v7) )
        {
          v14 = v13;
        }
        ++v7;
        v13 = v14;
      }
      while ( v7 < 0x40 );
      if ( v14 > 3 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(v7, v10, (unsigned int)v14);
      }
    }
    LOBYTE(v7) = *(_BYTE *)(((v5 + 8) & -(__int64)(v5 != 0)) + 0xB);
    result = (unsigned int)(v7 + 1);
    *(_BYTE *)(((v5 + 8) & -(__int64)(v5 != 0)) + 0xB) = v7 + 1;
    if ( !(_BYTE)v7 )
    {
      *v9 |= 8uLL;
    }
  }
  return result;
}
