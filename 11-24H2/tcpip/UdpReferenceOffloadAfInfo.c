/*
 * XREFs of UdpReferenceOffloadAfInfo @ 0x140038940
 * Callers:
 *     UdpOffloadAddInterface @ 0x1401292F0 (UdpOffloadAddInterface.c)
 *     UdpOffloadScheduleUroStateChange @ 0x140156F1C (UdpOffloadScheduleUroStateChange.c)
 * Callees:
 *     InetReferenceNlInterfaceAf @ 0x140039790 (InetReferenceNlInterfaceAf.c)
 *     CarAcquireCacheAwareReference @ 0x1400499A0 (CarAcquireCacheAwareReference.c)
 */

__int64 __fastcall UdpReferenceOffloadAfInfo(__int64 a1)
{
  __int64 v1; // r10

  CarAcquireCacheAwareReference(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL), 1LL);
  return InetReferenceNlInterfaceAf(*(_QWORD *)(v1 + 40), *(_QWORD *)(v1 + 32));
}
