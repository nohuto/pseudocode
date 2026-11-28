/*
 * XREFs of TcpFindAndTransferActivityIDForSend @ 0x14010CE30
 * Callers:
 *     TcpBeginTcbSend @ 0x1400312E0 (TcpBeginTcbSend.c)
 * Callees:
 *     TcpipEtwTransferActivity @ 0x140027808 (TcpipEtwTransferActivity.c)
 */

__int64 __fastcall TcpFindAndTransferActivityIDForSend(__int64 a1)
{
  int v1; // esi
  __int64 v2; // rbx
  _QWORD *i; // rdi
  __int64 v5; // rdx

  v1 = *(_DWORD *)(a1 + 16);
  v2 = 0LL;
  for ( i = *(_QWORD **)(a1 + 8); v1; --v1 )
  {
    if ( i[12] )
    {
      if ( v2 )
      {
        if ( Microsoft_Windows_Networking_CorrelationEnabled )
        {
          v5 = i[12];
          if ( v5 )
            TcpipEtwTransferActivity(v2, v5, 12);
        }
      }
      else
      {
        v2 = i[12];
      }
    }
    i = (_QWORD *)*i;
  }
  return v2;
}
