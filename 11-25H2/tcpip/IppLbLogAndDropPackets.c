/*
 * XREFs of IppLbLogAndDropPackets @ 0x1400ED4B4
 * Callers:
 *     IppDispatchSendPacketHelper @ 0x1400050E0 (IppDispatchSendPacketHelper.c)
 *     IppFragmentPackets @ 0x1400059C0 (IppFragmentPackets.c)
 *     IppLoopbackEnqueue @ 0x14001CED0 (IppLoopbackEnqueue.c)
 *     IpNlpFastContinueSendLoopbackDatagrams @ 0x14001D620 (IpNlpFastContinueSendLoopbackDatagrams.c)
 * Callees:
 *     IppCompleteAndFreePacketList @ 0x140004BC0 (IppCompleteAndFreePacketList.c)
 *     IppDiscardSendPackets @ 0x1400ED53C (IppDiscardSendPackets.c)
 */

void __fastcall IppLbLogAndDropPackets(int a1, _QWORD *a2, int a3, int a4)
{
  _QWORD *i; // rdi

  for ( i = a2; i; i = (_QWORD *)*i )
    IppDiscardSendPackets(a1, (_DWORD)i, a3, 0, 0, 0, 3, a4);
  IppCompleteAndFreePacketList(a2, 0);
}
