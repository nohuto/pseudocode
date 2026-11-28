/*
 * XREFs of TcpUpdateTcbSend @ 0x140022AF4
 * Callers:
 *     TcpRefreshMssAndRetransmitTcbSend @ 0x140098D84 (TcpRefreshMssAndRetransmitTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1400A1E28 (TcpTcbCarefulDatagram.c)
 *     TcpEndProbeTcbSend @ 0x1400A72A4 (TcpEndProbeTcbSend.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1400AD488 (TcpContinueSpuriousRtoDetection.c)
 *     TcpRtoTimeout @ 0x1400B79E0 (TcpRtoTimeout.c)
 *     TcpProbeTcbSend @ 0x1400B851C (TcpProbeTcbSend.c)
 *     TcpTcbQueryIpsecMtuAndRetransmit @ 0x14014E3B0 (TcpTcbQueryIpsecMtuAndRetransmit.c)
 * Callees:
 *     TcpLocateTcbSend @ 0x140022940 (TcpLocateTcbSend.c)
 */

__int64 __fastcall TcpUpdateTcbSend(__int64 a1, int a2)
{
  __int64 result; // rax
  __int128 v4; // [rsp+20h] [rbp-38h] BYREF
  __int128 v5; // [rsp+30h] [rbp-28h]
  __int64 v6; // [rsp+40h] [rbp-18h]

  v4 = 0LL;
  LODWORD(v4) = a2;
  v6 = 0LL;
  v5 = 0LL;
  TcpLocateTcbSend(a1, 0LL, (__int64)&v4);
  result = *((_QWORD *)&v4 + 1);
  *(_DWORD *)(a1 + 140) = v4;
  *(_QWORD *)(a1 + 472) = result;
  if ( result )
  {
    *(_OWORD *)(a1 + 480) = v5;
    result = (unsigned int)v6;
    *(_DWORD *)(a1 + 496) = v6;
  }
  return result;
}
