/*
 * XREFs of TcpFreeSendCompletions
 * Callers:
 *     TcpCompleteTcbSend
 *     TcpTcbReceive
 * Callees:
 *     PplpLazyInitializeLookasideList
 *     TcpDereferenceTcb
 */

void __fastcall TcpFreeSendCompletions(_QWORD *a1, __int64 a2)
{
  __int64 v3; // rcx
  _DWORD *v4; // rsi
  unsigned __int64 v5; // rbx

  do
  {
    v3 = a1[5];
    v4 = a1 - 5;
    a1 = (_QWORD *)*a1;
    TcpDereferenceTcb(v3, a2);
    v5 = TcpSendRequestPool + ((unsigned __int64)(unsigned int)(v4[26] + 1) << 7);
    if ( !*(_BYTE *)(v5 + 176) )
    {
      PplpLazyInitializeLookasideList(TcpSendRequestPool, v5 + 64);
    }
    ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v5 + 64), v4);
  }
  while ( a1 );
}
