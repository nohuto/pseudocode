/*
 * XREFs of IpmiLibpHandleSendInterrupt
 * Callers:
 *     IpmiLibpKcsSendRequestToBMC
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 IpmiLibpHandleSendInterrupt()
{
  __int64 result; // rax

  if ( !qword_140EFA2F0 )
  {
    return 3221225485LL;
  }
  result = guard_dispatch_icall_no_overrides(qword_140EFA2F8);
  if ( (int)result >= 0 )
  {
    return 0LL;
  }
  return result;
}
