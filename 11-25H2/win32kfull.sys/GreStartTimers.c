/*
 * XREFs of GreStartTimers
 * Callers:
 *     RawInputThread
 * Callees:
 *     UserSetTimer
 */

__int64 GreStartTimers()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // r8
  char v3; // bl
  __int64 result; // rax
  __int64 v5; // rdx
  int v6; // ecx
  __int64 v7; // rdi

  if ( (unsigned int)UserIsUserCritSecIn() )
  {
    v3 = 0;
  }
  else
  {
    v3 = 1;
    UserEnterUserCritSec(v1, v0, v2);
  }
  result = W32GetSessionState(v1);
  v7 = *(_QWORD *)(result + 96);
  if ( *(_QWORD *)(v7 + 4720) != -1LL )
  {
    result = UserSetTimer(v6, v5);
    *(_QWORD *)(v7 + 4720) = result;
  }
  if ( v3 )
  {
    return UserLeaveUserCritSec();
  }
  return result;
}
