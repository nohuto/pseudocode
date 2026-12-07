/*
 * XREFs of _lambda_228c94f87b50664141beb087d74bed1f_::operator()
 * Callers:
 *     W32AttachToEverySessionAndExecute__lambda_f6639040149d830ab05feaa79928b51c___
 * Callees:
 *     _lambda_f6639040149d830ab05feaa79928b51c_::operator()
 *     W32AttachToSessionAndExecute__lambda_f6639040149d830ab05feaa79928b51c___
 *     W32GetCurrentWin32kSessionId
 */

__int64 __fastcall lambda_228c94f87b50664141beb087d74bed1f_::operator()(__int64 a1, unsigned int a2, int a3)
{
  unsigned int MaxSessionCount; // ebx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9

  if ( a2 != a3 )
  {
    return W32AttachToSessionAndExecute__lambda_f6639040149d830ab05feaa79928b51c_(a2);
  }
  if ( PsGetCurrentProcessWin32Process(a1) )
  {
    return lambda_f6639040149d830ab05feaa79928b51c_::operator()();
  }
  MaxSessionCount = W32GetMaxSessionCount();
  if ( (unsigned int)W32GetCurrentWin32kSessionId() < MaxSessionCount )
  {
    if ( W32GetSessionState(v5, v4, v6, v7) )
    {
      return lambda_f6639040149d830ab05feaa79928b51c_::operator()();
    }
  }
  return 3221225485LL;
}
