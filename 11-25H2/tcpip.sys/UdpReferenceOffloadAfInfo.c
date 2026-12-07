/*
 * XREFs of UdpReferenceOffloadAfInfo
 * Callers:
 *     UdpOffloadAddInterface
 *     UdpOffloadScheduleUroStateChange
 * Callees:
 *     CarAcquireCacheAwareReference
 *     InetReferenceNlInterfaceAf
 */

__int64 __fastcall UdpReferenceOffloadAfInfo(__int64 a1)
{
  __int64 v1; // r10

  CarAcquireCacheAwareReference(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL), 1);
  return InetReferenceNlInterfaceAf(*(_QWORD *)(v1 + 40), *(_QWORD *)(v1 + 32));
}
