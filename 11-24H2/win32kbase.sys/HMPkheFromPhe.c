/*
 * XREFs of HMPkheFromPhe
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall HMPkheFromPhe(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rax

  UserSessionState = W32GetUserSessionState(a1, a2);
  return *(_QWORD *)(UserSessionState + 21016)
       + 40LL * (unsigned int)((a1 - *(_QWORD *)(UserSessionState + 21072)) >> 5);
}
