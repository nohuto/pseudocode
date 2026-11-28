/*
 * XREFs of UdpDereferenceOffloadAfInfo @ 0x14013ECD8
 * Callers:
 *     UdpOffloadDeleteInterface @ 0x140141BB0 (UdpOffloadDeleteInterface.c)
 *     UdpOffloadWorkQueueRoutine @ 0x1401571C0 (UdpOffloadWorkQueueRoutine.c)
 * Callees:
 *     InetDereferenceNlInterfaceAf @ 0x14003972C (InetDereferenceNlInterfaceAf.c)
 *     _InetDereferenceAf @ 0x14008EF80 (_InetDereferenceAf.c)
 */

void __fastcall UdpDereferenceOffloadAfInfo(__int64 a1)
{
  InetDereferenceNlInterfaceAf(*(_QWORD *)(a1 + 40), *(void **)(a1 + 32));
  InetDereferenceAf(*(_QWORD **)(a1 + 40));
}
