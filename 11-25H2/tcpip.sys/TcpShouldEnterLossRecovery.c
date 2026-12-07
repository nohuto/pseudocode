/*
 * XREFs of TcpShouldEnterLossRecovery
 * Callers:
 *     TcpRackTimeout
 *     TcpTcbProcessNonCumulativeAck
 * Callees:
 *     <none>
 */

bool __fastcall TcpShouldEnterLossRecovery(__int64 a1)
{
  return (*(_DWORD *)(a1 + 808) & 0x800000) != 0
      || (*(_BYTE *)(a1 + 992) & 8) == 0 && (*(_DWORD *)(a1 + 124) & 0x3FC00) == 0xC00;
}
