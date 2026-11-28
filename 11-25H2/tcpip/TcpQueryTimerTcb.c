/*
 * XREFs of TcpQueryTimerTcb @ 0x1400F2530
 * Callers:
 *     TcpTcbSend @ 0x14002F6C0 (TcpTcbSend.c)
 *     TcpBeginTcbSend @ 0x1400312E0 (TcpBeginTcbSend.c)
 *     TcpTcbSetReassembly @ 0x1400A5150 (TcpTcbSetReassembly.c)
 *     TcpDisconnectTimeout @ 0x140135578 (TcpDisconnectTimeout.c)
 *     TcpTryToStartSynOrRstValidation @ 0x140154810 (TcpTryToStartSynOrRstValidation.c)
 *     TcpTcbReassemblyRateTimeout @ 0x140154B2C (TcpTcbReassemblyRateTimeout.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpQueryTimerTcb(__int64 a1, char a2, int a3)
{
  int v3; // eax
  __int64 result; // rax

  v3 = *(_DWORD *)(a1 + 4LL * (a2 & 0x7F) + 1180);
  if ( !v3 )
    return 0xFFFFFFFFLL;
  result = (unsigned int)(v3 - a3);
  if ( (int)result < 0 )
    return 0LL;
  return result;
}
