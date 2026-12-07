/*
 * XREFs of UdpDereferenceOffloadAfInfo
 * Callers:
 *     UdpOffloadDeleteInterface
 *     UdpOffloadWorkQueueRoutine
 * Callees:
 *     _InetDereferenceAf
 *     InetDereferenceNlInterfaceAf
 */

void __fastcall UdpDereferenceOffloadAfInfo(__int64 a1)
{
  InetDereferenceNlInterfaceAf(*(_QWORD *)(a1 + 40), *(void **)(a1 + 32));
  InetDereferenceAf(*(_QWORD *)(a1 + 40));
}
