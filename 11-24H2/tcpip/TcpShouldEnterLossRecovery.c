/*
 * XREFs of TcpShouldEnterLossRecovery @ 0x1400B9710
 * Callers:
 *     TcpTcbProcessNonCumulativeAck @ 0x1400A06A4 (TcpTcbProcessNonCumulativeAck.c)
 *     TcpRackTimeout @ 0x1400B8520 (TcpRackTimeout.c)
 * Callees:
 *     <none>
 */

bool __fastcall TcpShouldEnterLossRecovery(__int64 a1)
{
  return (*(_DWORD *)(a1 + 808) & 0x800000) != 0
      || (*(_BYTE *)(a1 + 992) & 8) == 0 && (*(_DWORD *)(a1 + 124) & 0x3FC00) == 0xC00;
}
