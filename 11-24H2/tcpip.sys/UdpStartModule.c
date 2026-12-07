/*
 * XREFs of UdpStartModule
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 UdpStartModule()
{
  __int64 result; // rax

  word_140229DB6 = 392;
  result = RtlInvokeStartRoutines((__int64)&UdpStartStopRoutines, 10LL, (__int64)&UdpStartedModules);
  if ( (int)result >= 0 )
  {
    TcpngStartedModules |= 2uLL;
  }
  return result;
}
