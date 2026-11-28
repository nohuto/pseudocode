/*
 * XREFs of InetCleanupSs @ 0x140063DC0
 * Callers:
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1400627F0 (TcpCleanupListenerWorkQueueRoutine.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x140064CB0 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     RawCleanupEndpoint @ 0x140064FCC (RawCleanupEndpoint.c)
 * Callees:
 *     InetCleanupSessionInformationAf @ 0x14008E1A0 (InetCleanupSessionInformationAf.c)
 *     _InetDereferenceAf @ 0x14008F340 (_InetDereferenceAf.c)
 */

__int64 __fastcall InetCleanupSs(_QWORD *a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v4; // rcx
  __int64 v5; // rdx

  result = a2;
  if ( *a1 )
    result = InetCleanupSessionInformationAf(a2, *a1);
  v4 = a1[3];
  if ( v4 )
  {
    v5 = a1[2];
    if ( v5 )
      InetCleanupSessionInformationAf(v4, v5);
    return InetDereferenceAf(a1[3]);
  }
  return result;
}
