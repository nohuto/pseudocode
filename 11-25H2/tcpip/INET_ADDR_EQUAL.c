/*
 * XREFs of INET_ADDR_EQUAL @ 0x1400C1620
 * Callers:
 *     TcpInsertStandbySynTcb @ 0x1400BA4F0 (TcpInsertStandbySynTcb.c)
 *     TcpInsertTcb @ 0x1400BB868 (TcpInsertTcb.c)
 *     TcpFindAndReferenceTimeWaitTcb @ 0x1400C14D8 (TcpFindAndReferenceTimeWaitTcb.c)
 *     TcpFindAndReferenceSynTcb @ 0x1400C1650 (TcpFindAndReferenceSynTcb.c)
 *     TcpInsertSynTcb @ 0x1400F6738 (TcpInsertSynTcb.c)
 * Callees:
 *     <none>
 */

bool __fastcall INET_ADDR_EQUAL(__int16 a1, __int64 a2, __int64 a3)
{
  if ( a1 != 23 )
    return *(_DWORD *)a2 == *(_DWORD *)a3;
  return *(_QWORD *)(a2 + 8) == *(_QWORD *)(a3 + 8) && *(_QWORD *)a2 == *(_QWORD *)a3;
}
