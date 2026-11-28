/*
 * XREFs of UdpStartModule @ 0x140157500
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 UdpStartModule()
{
  __int64 result; // rax

  word_140229DB6 = 392;
  result = RtlInvokeStartRoutines(&UdpStartStopRoutines, 10LL, &UdpStartedModules);
  if ( (int)result >= 0 )
    TcpngStartedModules |= 2uLL;
  return result;
}
