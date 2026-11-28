/*
 * XREFs of TcpCanAssassinateTimeWaitTcb @ 0x14012BE00
 * Callers:
 *     TcpInsertTcb @ 0x1400BB868 (TcpInsertTcb.c)
 *     TcpInsertSynTcb @ 0x1400F6738 (TcpInsertSynTcb.c)
 * Callees:
 *     <none>
 */

char __fastcall TcpCanAssassinateTimeWaitTcb(__int64 a1, int a2, _DWORD *a3)
{
  if ( a2 - *(_DWORD *)(a1 + 120) < 0 )
    return 0;
  *a3 = *(_DWORD *)(a1 + 124) + 128000;
  return 1;
}
