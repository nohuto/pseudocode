/*
 * XREFs of INET_ADDR_EQUAL @ 0x1400C1260
 * Callers:
 *     TcpInsertStandbySynTcb @ 0x1400BA130 (TcpInsertStandbySynTcb.c)
 *     TcpInsertTcb @ 0x1400BB4A8 (TcpInsertTcb.c)
 *     TcpFindAndReferenceTimeWaitTcb @ 0x1400C1118 (TcpFindAndReferenceTimeWaitTcb.c)
 *     TcpFindAndReferenceSynTcb @ 0x1400C1290 (TcpFindAndReferenceSynTcb.c)
 *     TcpInsertSynTcb @ 0x1400F6498 (TcpInsertSynTcb.c)
 * Callees:
 *     <none>
 */

bool __fastcall INET_ADDR_EQUAL(__int16 a1, __int64 a2, __int64 a3)
{
  if ( a1 != 23 )
    return *(_DWORD *)a2 == *(_DWORD *)a3;
  return *(_QWORD *)(a2 + 8) == *(_QWORD *)(a3 + 8) && *(_QWORD *)a2 == *(_QWORD *)a3;
}
