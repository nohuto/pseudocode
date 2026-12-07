/*
 * XREFs of ??$GreReleaseSemaphoreExclusive@$0BE@$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 * Callers:
 *     ?GreReleaseHmgrSemaphore@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 * Callees:
 *     ?GreReleaseSemaphoreSharedInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     McTemplateK0pz_EtwWriteTransfer
 */

void __fastcall GreReleaseSemaphoreExclusive<20,>(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  struct _KTHREAD *CurrentThread; // rsi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 *ThreadWin32Thread; // rax
  __int64 v10; // rax
  __int64 CurrentProcess; // rax
  int ProcessSessionId; // edi
  __int64 CurrentThreadProcess; // rax
  __int64 v14; // rax

  v3 = *a1;
  if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
  {
    McTemplateK0pz_EtwWriteTransfer((__int64)a1, &LockRelease, a3, v3 + 1512, L"Hmgr");
  }
  CurrentThread = KeGetCurrentThread();
  if ( !(unsigned __int8)KeIsAttachedProcess()
    || (CurrentProcess = PsGetCurrentProcess(v6, v5, v7, v8),
        ProcessSessionId = PsGetProcessSessionIdEx(CurrentProcess),
        CurrentThreadProcess = PsGetCurrentThreadProcess(),
        ProcessSessionId == (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess)) )
  {
    ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)CurrentThread);
    if ( ThreadWin32Thread )
    {
      v10 = *ThreadWin32Thread;
      if ( v10 )
      {
        v14 = v10 + 8;
        if ( v14 )
        {
          if ( (*(_BYTE *)(v14 + 28))-- == 1 )
          {
            *(_QWORD *)v14 &= ~0x100000uLL;
          }
        }
      }
    }
  }
  GreReleaseSemaphoreSharedInternal((_ERESOURCE *)(v3 + 1512));
}
