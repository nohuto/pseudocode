/*
 * XREFs of ??$GreAcquireSemaphore@$0BE@$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 * Callers:
 *     ?GreAcquireHmgrSemaphore@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 * Callees:
 *     ?GreAcquireSemaphoreInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     McTemplateK0pqz_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     W32GetCurrentWin32kSessionId
 */

__int64 __fastcall GreAcquireSemaphore<20,>(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  struct _KTHREAD *CurrentThread; // rsi
  __int64 v5; // rdi
  __int64 *ThreadWin32Thread; // rax
  unsigned __int64 i; // rcx
  __int64 result; // rax
  __int64 *v9; // rbx
  __int64 v10; // r8
  int CurrentWin32kSessionId; // ebx
  __int64 CurrentThreadProcess; // rax
  int v13; // edx
  int v14; // eax

  v3 = *a1;
  if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
  {
    McTemplateK0pqz_EtwWriteTransfer((__int64)a1, a2, a3, v3 + 1512, 0, L"Hmgr");
  }
  GreAcquireSemaphoreInternal((_ERESOURCE *)(v3 + 1512));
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
    if ( (*v9 & 0xFFFFFFFFFFF00000uLL) != 0 && (*v9 & 0x100000) == 0 )
    {
      v13 = 37;
      for ( i = 0LL; i < 0x40; ++i )
      {
        v14 = i;
        if ( !_bittest64(&v10, i) )
        {
          v14 = v13;
        }
        v13 = v14;
      }
      if ( v14 > 20 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(i, (unsigned int)v14, v10);
      }
    }
    LOBYTE(i) = *(_BYTE *)(((v5 + 8) & -(__int64)(v5 != 0)) + 0x1C);
    result = (unsigned int)(i + 1);
    *(_BYTE *)(((v5 + 8) & -(__int64)(v5 != 0)) + 0x1C) = i + 1;
    if ( !(_BYTE)i )
    {
      *v9 |= 0x100000uLL;
    }
  }
  return result;
}
