/*
 * XREFs of ?zzzSetWindowCompositionCloak@@YAJPEAUtagWND@@W4CloakState@@@Z
 * Callers:
 *     ?zzzImeSetFutureOwner@@YAXPEAUtagWND@@0@Z
 *     ?zzzImeSetOwnerWindow@@YAXPEAUtagWND@@0@Z
 *     ?zzzUpdateWindowCompositionCloak@@YAJPEAUtagWND@@W4CloakingOperation@@W4CloakState@@@Z
 *     xxxAddShadow
 *     xxxCreateWindowEx
 *     xxxSetWindowData
 *     xxxTrackPopupMenuEx
 * Callees:
 *     ?EnforceConsistency@AtomicExecutionCheck@@AEAAXXZ
 *     ?zzzEndDeferWinEventNotify@@YAXXZ
 *     ?zzzSetWindowCompositionCloakWorker@@YAJPEAUtagWND@@W4CloakState@@@Z
 */

__int64 __fastcall zzzSetWindowCompositionCloak(const struct tagWND *a1, unsigned int a2)
{
  __int64 UserSessionState; // rax
  AtomicExecutionCheck *v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 CurrentThreadWin32Thread; // rdi
  unsigned int v9; // eax
  unsigned int v10; // ebx

  UserSessionState = W32GetUserSessionState(a1);
  ++*(_DWORD *)(UserSessionState + 58088);
  AtomicExecutionCheck::EnforceConsistency(v5);
  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v7, v6);
  ++*(_DWORD *)(CurrentThreadWin32Thread + 28);
  v9 = zzzSetWindowCompositionCloakWorker(a1, a2);
  --*(_DWORD *)(CurrentThreadWin32Thread + 28);
  v10 = v9;
  zzzEndDeferWinEventNotify();
  return v10;
}
