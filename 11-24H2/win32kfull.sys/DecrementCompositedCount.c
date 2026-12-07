/*
 * XREFs of DecrementCompositedCount
 * Callers:
 *     ?DecComposited@@YAXPEAUtagWND@@@Z
 *     ?SetVisible@@YA_NPEAUtagWND@@W4SetVisibleOptions@@@Z
 * Callees:
 *     FindTimer
 */

__int64 __fastcall DecrementCompositedCount(__int64 a1)
{
  int v1; // ebx
  __int64 v2; // rcx
  __int64 UserSessionState; // rax
  __int64 v4; // rcx
  __int64 v5; // rax

  v1 = *(_DWORD *)(W32GetUserSessionState(a1) + 44472);
  UserSessionState = W32GetUserSessionState(v2);
  --*(_DWORD *)(UserSessionState + 44472);
  if ( v1 == 1 )
  {
    v5 = W32GetUserSessionState(v4);
    FindTimer(*(_QWORD *)(v5 + 56040), 65525LL, 2u, 1, 0LL);
  }
  return 1LL;
}
