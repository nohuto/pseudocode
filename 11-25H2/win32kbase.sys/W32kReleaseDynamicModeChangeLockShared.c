/*
 * XREFs of ?W32kReleaseDynamicModeChangeLockShared@@YAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GreReleaseSemaphoreSharedInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     McTemplateK0pz_EtwWriteTransfer
 *     W32GetCurrentWin32kSessionId
 */

void __fastcall W32kReleaseDynamicModeChangeLockShared(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdi
  _ERESOURCE **v5; // rcx
  __int64 v6; // r8
  _ERESOURCE *v7; // rsi
  struct _KTHREAD *CurrentThread; // rbp
  __int64 *ThreadWin32Thread; // rax
  __int64 v10; // rax
  __int64 v11; // rdi
  int CurrentWin32kSessionId; // ebx
  __int64 CurrentThreadProcess; // rax

  v4 = 0LL;
  v5 = *(_ERESOURCE ***)(W32GetSessionState(a1, a2, a3, a4) + 88);
  v7 = *v5;
  if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
  {
    McTemplateK0pz_EtwWriteTransfer((__int64)v5, &LockRelease, v6, &v7[6], L"DynamicModeChange");
  }
  CurrentThread = KeGetCurrentThread();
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
  v10 = v4 + 8;
  v11 = -v4;
  if ( (v10 & -(__int64)(v11 != 0)) != 0 && (*(_BYTE *)((v10 & -(__int64)(v11 != 0)) + 9))-- == 1 )
  {
    *(_QWORD *)(v10 & -(__int64)(v11 != 0)) &= ~2uLL;
  }
  GreReleaseSemaphoreSharedInternal(v7 + 6);
}
