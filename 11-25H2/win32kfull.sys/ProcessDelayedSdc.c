/*
 * XREFs of ProcessDelayedSdc
 * Callers:
 *     PowerOnGdi
 * Callees:
 *     <none>
 */

__int64 __fastcall ProcessDelayedSdc(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 UserGdiSessionState; // rax
  __int64 result; // rax
  __int64 v10; // [rsp+28h] [rbp-40h]

  if ( *(_DWORD *)(W32GetUserGdiSessionState(a1, a2) + 16) && !*(_WORD *)(W32GetUserSessionState(v4, v3) + 56328) )
  {
    v5 = *(_QWORD *)(W32GetUserSessionState(v4, v3) + 20328);
    UserGdiSessionState = W32GetUserGdiSessionState(v7, v6);
    LOBYTE(v10) = 0;
    xxxUserSetDisplayConfig(0LL, 0LL, *(unsigned int *)(UserGdiSessionState + 16), 0LL, v5, v10, 0LL, 0LL, 0LL, a1, 0LL);
  }
  result = W32GetUserGdiSessionState(v4, v3);
  *(_DWORD *)(result + 16) = 0;
  return result;
}
