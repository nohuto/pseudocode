/*
 * XREFs of UdpDereferenceOffloadAfInfo @ 0x14013EE68
 * Callers:
 *     UdpOffloadDeleteInterface @ 0x140141D40 (UdpOffloadDeleteInterface.c)
 *     UdpOffloadWorkQueueRoutine @ 0x140156FA0 (UdpOffloadWorkQueueRoutine.c)
 * Callees:
 *     InetDereferenceNlInterfaceAf @ 0x14003972C (InetDereferenceNlInterfaceAf.c)
 *     _InetDereferenceAf @ 0x14008F340 (_InetDereferenceAf.c)
 */

void __fastcall UdpDereferenceOffloadAfInfo(__int64 a1)
{
  InetDereferenceNlInterfaceAf(*(_QWORD *)(a1 + 40), *(void **)(a1 + 32));
  InetDereferenceAf(*(_QWORD **)(a1 + 40));
}
