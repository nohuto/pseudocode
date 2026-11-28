/*
 * XREFs of InetWakeReleasePort @ 0x140136C24
 * Callers:
 *     TcpCheckAndDeplumbWakePattern @ 0x1400619C4 (TcpCheckAndDeplumbWakePattern.c)
 *     UdpCheckAndDeplumbWakePattern @ 0x1400833DC (UdpCheckAndDeplumbWakePattern.c)
 *     TcpHandleSockOptSioWakeEndpoint @ 0x1401314A8 (TcpHandleSockOptSioWakeEndpoint.c)
 *     InetHandleSockOptSioWakeIf @ 0x140132858 (InetHandleSockOptSioWakeIf.c)
 *     TcpHandleSockOptSioWakeListener @ 0x140150490 (TcpHandleSockOptSioWakeListener.c)
 *     UdpHandleSockOptSioWake @ 0x140157A64 (UdpHandleSockOptSioWake.c)
 * Callees:
 *     InetWakeReleasePortAf @ 0x140136C8C (InetWakeReleasePortAf.c)
 */

__int64 __fastcall InetWakeReleasePort(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned __int16 v8; // bp
  __int64 result; // rax

  v8 = a1;
  result = InetWakeReleasePortAf(a1, a2, a4, a5);
  if ( (int)result >= 0 && a3 != a2 )
    return InetWakeReleasePortAf(v8, a3, a4, a5);
  return result;
}
