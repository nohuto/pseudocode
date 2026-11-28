/*
 * XREFs of InetDereferenceClient @ 0x140063D80
 * Callers:
 *     TcpCleanupTcbWorkQueueRoutine @ 0x14002BB70 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1400627F0 (TcpCleanupListenerWorkQueueRoutine.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x140064CB0 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     RawCleanupEndpoint @ 0x140064FCC (RawCleanupEndpoint.c)
 *     InetTlNotifyAttachClient @ 0x1401B5380 (InetTlNotifyAttachClient.c)
 *     InetDeleteClient @ 0x1401B5634 (InetDeleteClient.c)
 * Callees:
 *     InetCleanupClient @ 0x1401B54CC (InetCleanupClient.c)
 */

__int64 __fastcall InetDereferenceClient(__int64 a1)
{
  signed __int64 v1; // rax
  bool v2; // cc
  __int64 result; // rax

  v1 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 16), 0xFFFFFFFFFFFFFFFFuLL);
  v2 = v1 <= 1;
  result = v1 - 1;
  if ( v2 )
  {
    if ( result )
      __fastfail(0xEu);
    return InetCleanupClient();
  }
  return result;
}
