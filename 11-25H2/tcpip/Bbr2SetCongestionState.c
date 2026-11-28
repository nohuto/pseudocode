/*
 * XREFs of Bbr2SetCongestionState @ 0x1401411DC
 * Callers:
 *     TcpEnterLossRecovery @ 0x1400AD16C (TcpEnterLossRecovery.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1400AD488 (TcpContinueSpuriousRtoDetection.c)
 *     TcpTcbProcessCarefulCumulativeAck @ 0x1400AE550 (TcpTcbProcessCarefulCumulativeAck.c)
 *     TcpDequeueTcbSend @ 0x1400B2C70 (TcpDequeueTcbSend.c)
 *     TcpRtoTimeout @ 0x1400B79E0 (TcpRtoTimeout.c)
 * Callees:
 *     bbr2_is_probing_bandwidth @ 0x1401223E8 (bbr2_is_probing_bandwidth.c)
 */

void __fastcall Bbr2SetCongestionState(_DWORD *a1, int a2)
{
  int v3; // eax
  __int64 v4; // r9
  int v5; // eax
  unsigned int v6; // eax
  unsigned int v7; // r8d
  unsigned int v8; // ecx
  unsigned int v9; // eax

  if ( a2 == 2 )
  {
    v3 = a1[44];
    a1[63] = 0;
    a1[49] = v3;
    a1[59] = 2;
    if ( !bbr2_is_probing_bandwidth((__int64)a1) && *(_DWORD *)(v4 + 304) == -1 )
    {
      v5 = *(_DWORD *)(v4 + 248);
      if ( !v5 )
        v5 = 1;
      *(_DWORD *)(v4 + 304) = v5;
    }
  }
  else if ( a1[59] == 2 )
  {
    v6 = a1[49];
    v7 = a1[44];
    v8 = a1[62];
    v9 = v6 / v7;
    if ( v9 <= v8 )
      v9 = v8;
    a1[60] &= ~0x200u;
    a1[49] = v7 * v9;
  }
}
