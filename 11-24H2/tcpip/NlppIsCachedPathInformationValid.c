/*
 * XREFs of NlppIsCachedPathInformationValid @ 0x1400ACC10
 * Callers:
 *     TcpTcbHeaderSend @ 0x1400A9E68 (TcpTcbHeaderSend.c)
 *     TcpEnterLossRecovery @ 0x1400ACDAC (TcpEnterLossRecovery.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1400AD0C8 (TcpContinueSpuriousRtoDetection.c)
 *     TcpSackRetransmitTcbSend @ 0x1400AD5F0 (TcpSackRetransmitTcbSend.c)
 *     TcpTcbProcessCarefulCumulativeAck @ 0x1400AE190 (TcpTcbProcessCarefulCumulativeAck.c)
 * Callees:
 *     <none>
 */

bool __fastcall NlppIsCachedPathInformationValid(int a1, _DWORD *a2)
{
  return a2[7] == a1 && a2[6] == *(_DWORD *)(**(_QWORD **)(*(_QWORD *)a2 + 8LL) + 20LL);
}
