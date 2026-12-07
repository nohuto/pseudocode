/*
 * XREFs of _lambda_49ba710cdad7805a04ef9893981131b8_::operator()
 * Callers:
 *     ?DestroyGreTrailsTimerIfExists@CursorApiRouter@@AEBAXXZ
 * Callees:
 *     FindTimer
 */

__int64 __fastcall lambda_49ba710cdad7805a04ef9893981131b8_::operator()(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rcx
  __int64 UserSessionState; // rax
  __int64 v4; // rcx

  result = W32GetUserSessionState(a1);
  if ( *(_QWORD *)(result + 17328) )
  {
    UserSessionState = W32GetUserSessionState(v2);
    FindTimer(0LL, *(_QWORD *)(UserSessionState + 17328), 4u, 1, 0LL);
    result = W32GetUserSessionState(v4);
    *(_QWORD *)(result + 17328) = 0LL;
  }
  return result;
}
