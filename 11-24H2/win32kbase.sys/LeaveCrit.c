/*
 * XREFs of LeaveCrit
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCount@AtomicExecutionCheck@@SAIXZ
 *     DestroyExclusiveUserCritDeferredUnlockList
 *     EtwTraceReleaseUserCrit
 *     UpdateDirtyVisRgnTrackers
 */

void __fastcall LeaveCrit(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rdi
  __int64 v3; // rcx
  _DWORD *CurrentThreadWin32Thread; // rbx
  __int64 v5; // rdx
  __int64 v6; // r8
  unsigned int Count; // eax
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned __int64 v10; // r8
  unsigned int v11; // eax

  UserSessionState = W32GetUserSessionState(a1, a2);
  CurrentThreadWin32Thread = (_DWORD *)PsGetCurrentThreadWin32Thread(v3);
  if ( (CurrentThreadWin32Thread[6] & 0xC) == 8 )
  {
    UpdateDirtyVisRgnTrackers();
    *(_DWORD *)(UserSessionState + 20972) = 0;
    *(_QWORD *)(UserSessionState + 20952) = 0LL;
    DestroyExclusiveUserCritDeferredUnlockList(UserSessionState + 20872, v5, v6);
    *(_QWORD *)(UserSessionState + 16) = 0LL;
  }
  if ( *(_QWORD *)CurrentThreadWin32Thread && (CurrentThreadWin32Thread[6] & 2) == 0 )
  {
    *(_BYTE *)(*(_QWORD *)CurrentThreadWin32Thread + 1796LL) = 0;
  }
  Count = AtomicExecutionCheck::GetCount();
  if ( Count )
  {
    KeBugCheckEx(0x160u, Count, 0LL, 0LL, 0LL);
  }
  EtwTraceReleaseUserCrit(v9, v8, v10);
  v11 = CurrentThreadWin32Thread[6] & 0xFFFFFFF1;
  CurrentThreadWin32Thread[6] = v11;
  if ( (v11 & 0x10) != 0 )
  {
    PsSetThreadWin32Thread((__int64)KeGetCurrentThread(), 0LL, (__int64)CurrentThreadWin32Thread);
  }
  ExReleaseFastResource(*(_QWORD *)UserSessionState, (__int64)(CurrentThreadWin32Thread + 8));
  KeLeaveCriticalRegion();
}
