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
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?zzzEndDeferWinEventNotify@@YAXXZ
 *     ?zzzSetWindowCompositionCloakWorker@@YAJPEAUtagWND@@W4CloakState@@@Z
 */

__int64 __fastcall zzzSetWindowCompositionCloak(const struct tagWND *a1, __int64 a2)
{
  unsigned int v2; // ebx
  __int64 UserSessionState; // rax
  unsigned int v5; // ebx
  _BYTE v7[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v8; // [rsp+28h] [rbp-10h]

  v2 = a2;
  UserSessionState = W32GetUserSessionState(a1, a2);
  v8 = 0LL;
  v7[0] = 0;
  ++*(_DWORD *)(UserSessionState + 58088);
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v7);
  v5 = zzzSetWindowCompositionCloakWorker(a1, v2);
  if ( v7[0] )
  {
    --*(_DWORD *)(v8 + 28);
  }
  zzzEndDeferWinEventNotify();
  return v5;
}
