/*
 * XREFs of InetWakeReleasePort @ 0x140136A94
 * Callers:
 *     TcpCheckAndDeplumbWakePattern @ 0x140061944 (TcpCheckAndDeplumbWakePattern.c)
 *     UdpCheckAndDeplumbWakePattern @ 0x14008339C (UdpCheckAndDeplumbWakePattern.c)
 *     TcpHandleSockOptSioWakeEndpoint @ 0x140131318 (TcpHandleSockOptSioWakeEndpoint.c)
 *     InetHandleSockOptSioWakeIf @ 0x1401326C8 (InetHandleSockOptSioWakeIf.c)
 *     TcpHandleSockOptSioWakeListener @ 0x1401506B0 (TcpHandleSockOptSioWakeListener.c)
 *     UdpHandleSockOptSioWake @ 0x140157C84 (UdpHandleSockOptSioWake.c)
 * Callees:
 *     InetWakeReleasePortAf @ 0x140136AFC (InetWakeReleasePortAf.c)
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
