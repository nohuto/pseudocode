/*
 * XREFs of IppLbLogAndDropPackets
 * Callers:
 *     IpNlpFastContinueSendLoopbackDatagrams
 *     IppDispatchSendPacketHelper
 *     IppFragmentPackets
 *     IppLoopbackEnqueue
 * Callees:
 *     IppCompleteAndFreePacketList
 *     IppDiscardSendPackets
 */

__int64 __fastcall IppLbLogAndDropPackets(int a1, _QWORD *a2, int a3, int a4)
{
  _QWORD *i; // rdi

  for ( i = a2; i; i = (_QWORD *)*i )
  {
    IppDiscardSendPackets(a1, (_DWORD)i, a3, 0, 0, 0, 3, a4);
  }
  return IppCompleteAndFreePacketList(a2, 0LL);
}
