/*
 * XREFs of TcpCheckAndDeplumbWakePattern @ 0x140061944
 * Callers:
 *     TcpCloseListenerWorkQueueRoutine @ 0x140061A90 (TcpCloseListenerWorkQueueRoutine.c)
 *     TcpBindEndpointInspectComplete @ 0x1400810C0 (TcpBindEndpointInspectComplete.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x14008E900 (TcpCleanupEndpointWorkQueueRoutine.c)
 * Callees:
 *     InetWakeReleasePort @ 0x140136A94 (InetWakeReleasePort.c)
 */

__int64 __fastcall TcpCheckAndDeplumbWakePattern(int a1, int a2, __int64 a3, unsigned __int16 a4, __int64 a5)
{
  __int64 v6; // r9
  __int64 result; // rax

  if ( (*(_BYTE *)(a5 + 37) & 2) != 0 )
  {
    LODWORD(v6) = 0;
    if ( a3 )
      v6 = *(_QWORD *)(a3 + 8);
    result = InetWakeReleasePort(a4, a1, a2, v6, (__int64)TcpWakePortPool);
    *(_BYTE *)(a5 + 37) &= 0xF9u;
  }
  return result;
}
