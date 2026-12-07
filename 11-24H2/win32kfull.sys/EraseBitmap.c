/*
 * XREFs of EraseBitmap
 * Callers:
 *     xxxSwitchDesktop
 * Callees:
 *     GreExtGetObjectW
 *     GrePatBlt
 */

__int64 __fastcall EraseBitmap(Gre::Base *a1)
{
  __int64 v2; // rcx
  __int64 UserSessionState; // rax
  __int64 v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rax
  int v10[4]; // [rsp+30h] [rbp-28h] BYREF
  __int128 v11; // [rsp+40h] [rbp-18h]

  *(_OWORD *)v10 = 0LL;
  v11 = 0LL;
  GreExtGetObjectW(a1, 32LL, (__int64)v10);
  UserSessionState = W32GetUserSessionState(v2);
  v4 = GreSelectBitmap(*(_QWORD *)(UserSessionState + 44440), (__int64)a1);
  v6 = W32GetUserSessionState(v5);
  GrePatBlt(*(Gre::Base **)(v6 + 44440), 0, 0, v10[1], v10[2], 66);
  v8 = W32GetUserSessionState(v7);
  return GreSelectBitmap(*(_QWORD *)(v8 + 44440), v4);
}
