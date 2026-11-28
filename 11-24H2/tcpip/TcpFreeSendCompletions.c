/*
 * XREFs of TcpFreeSendCompletions @ 0x140027780
 * Callers:
 *     TcpTcbReceive @ 0x140028910 (TcpTcbReceive.c)
 *     TcpCompleteTcbSend @ 0x14002B830 (TcpCompleteTcbSend.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x14002A42C (PplpLazyInitializeLookasideList.c)
 *     TcpDereferenceTcb @ 0x14002BAE0 (TcpDereferenceTcb.c)
 */

void __fastcall TcpFreeSendCompletions(_QWORD *a1)
{
  __int64 v2; // rcx
  _DWORD *v3; // rsi
  unsigned __int64 v4; // rbx

  do
  {
    v2 = a1[5];
    v3 = a1 - 5;
    a1 = (_QWORD *)*a1;
    TcpDereferenceTcb(v2);
    v4 = TcpSendRequestPool + ((unsigned __int64)(unsigned int)(v3[26] + 1) << 7);
    if ( !*(_BYTE *)(v4 + 176) )
      PplpLazyInitializeLookasideList(TcpSendRequestPool, v4 + 64);
    ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v4 + 64), v3);
  }
  while ( a1 );
}
