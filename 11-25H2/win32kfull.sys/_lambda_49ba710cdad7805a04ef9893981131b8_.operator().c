/*
 * XREFs of _lambda_49ba710cdad7805a04ef9893981131b8_::operator()
 * Callers:
 *     ?DestroyGreTrailsTimerIfExists@CursorApiRouter@@AEBAXXZ
 * Callees:
 *     FindTimer
 */

__int64 lambda_49ba710cdad7805a04ef9893981131b8_::operator()()
{
  __int64 result; // rax
  __int64 UserSessionState; // rax

  result = W32GetUserSessionState();
  if ( *(_QWORD *)(result + 17328) )
  {
    UserSessionState = W32GetUserSessionState();
    FindTimer(0LL, *(_QWORD *)(UserSessionState + 17328), 4u, 1, 0LL);
    result = W32GetUserSessionState();
    *(_QWORD *)(result + 17328) = 0LL;
  }
  return result;
}
