/*
 * XREFs of InetWakeAcquirePort @ 0x1401B4A10
 * Callers:
 *     TcpCheckAndPlumbWakePattern @ 0x14008157C (TcpCheckAndPlumbWakePattern.c)
 *     UdpCheckAndPlumbWakePattern @ 0x140083B60 (UdpCheckAndPlumbWakePattern.c)
 *     TcpHandleSockOptSioWakeEndpoint @ 0x1401314A8 (TcpHandleSockOptSioWakeEndpoint.c)
 *     InetHandleSockOptSioWakeIf @ 0x140132858 (InetHandleSockOptSioWakeIf.c)
 *     TcpHandleSockOptSioWakeListener @ 0x140150490 (TcpHandleSockOptSioWakeListener.c)
 *     UdpHandleSockOptSioWake @ 0x140157A64 (UdpHandleSockOptSioWake.c)
 * Callees:
 *     InetWakeReleasePortAf @ 0x140136C8C (InetWakeReleasePortAf.c)
 *     InetWakeAcquirePortAf @ 0x1401B4AA0 (InetWakeAcquirePortAf.c)
 */

__int64 __fastcall InetWakeAcquirePort(__int64 a1, __int64 a2, __int64 a3, __int64 a4, KSPIN_LOCK *a5)
{
  unsigned __int16 v8; // bp
  __int64 result; // rax
  int v10; // ebx

  v8 = a1;
  result = InetWakeAcquirePortAf(a1, a2, a4, a5);
  v10 = result;
  if ( (int)result >= 0 )
  {
    if ( a3 != a2 )
    {
      v10 = InetWakeAcquirePortAf(v8, a3, a4, a5);
      if ( v10 < 0 )
        InetWakeReleasePortAf(v8, a2, a4, a5);
    }
    return (unsigned int)v10;
  }
  return result;
}
