/*
 * XREFs of TcpLocateTcbSend @ 0x140022940
 * Callers:
 *     TcpSegmentTcbSend @ 0x140021FB0 (TcpSegmentTcbSend.c)
 *     TcpUpdateTcbSend @ 0x140022AF4 (TcpUpdateTcbSend.c)
 *     TcpBeginTcbSend @ 0x1400312E0 (TcpBeginTcbSend.c)
 *     TcpFastRetransmitTcbSend @ 0x1400ACB5C (TcpFastRetransmitTcbSend.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1400AD488 (TcpContinueSpuriousRtoDetection.c)
 *     TcpSackRetransmitTcbSend @ 0x1400AD9B0 (TcpSackRetransmitTcbSend.c)
 *     TcpPtoTimeout @ 0x1400B5ABC (TcpPtoTimeout.c)
 * Callees:
 *     <none>
 */

void __fastcall TcpLocateTcbSend(__int64 a1, int *a2, __int64 a3)
{
  unsigned int v5; // r9d
  unsigned __int64 v6; // rsi
  __int64 *v7; // r10
  __int64 *v8; // r11
  unsigned __int64 i; // rax
  __int64 v10; // rdx
  __int64 *v11; // rdx
  int v12; // ecx
  unsigned int v13; // eax
  int v14; // ecx
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // rcx

  if ( a2 && (v14 = *a2, *a2 - *(_DWORD *)a3 <= 0) )
  {
    v7 = (__int64 *)*((_QWORD *)a2 + 1);
    v8 = (__int64 *)(a3 + 8);
    v5 = *(_DWORD *)a3 - v14;
    v6 = 0LL;
    v15 = (unsigned int)(v14 - *(_DWORD *)(a1 + 136));
    v16 = *(_QWORD *)(a1 + 448);
    *(_QWORD *)(a3 + 8) = v7;
    if ( v16 >= v15 )
      v6 = v16 - v15;
    if ( v7 )
    {
      *(_QWORD *)(a3 + 16) = *((_QWORD *)a2 + 2);
      *(_QWORD *)(a3 + 24) = *((_QWORD *)a2 + 3);
      *(_DWORD *)(a3 + 32) = a2[8];
    }
  }
  else
  {
    v5 = *(_DWORD *)a3 - *(_DWORD *)(a1 + 136);
    v6 = *(_QWORD *)(a1 + 448);
    if ( !_bittest16((const signed __int16 *)(a1 + 128), 0xDu) && v5 )
      --v5;
    v7 = *(__int64 **)(a1 + 456);
    v8 = (__int64 *)(a3 + 8);
    *(_QWORD *)(a3 + 8) = v7;
    if ( v7 )
    {
      *(_QWORD *)(a3 + 16) = *(_QWORD *)(*(_QWORD *)(a1 + 456) + 24LL);
      *(_QWORD *)(a3 + 24) = *(_QWORD *)(*(_QWORD *)(a1 + 456) + 8LL);
      *(_DWORD *)(a3 + 32) = *(_DWORD *)(*(_QWORD *)(a1 + 456) + 16LL);
    }
  }
  if ( v5 >= v6 )
  {
    *v8 = 0LL;
  }
  else
  {
    for ( i = *(_QWORD *)(a3 + 16); v5 >= i; *(_DWORD *)(a3 + 32) = *(_DWORD *)(v10 + 16) )
    {
      v10 = *v7;
      v5 -= i;
      *v8 = *v7;
      v7 = (__int64 *)v10;
      i = *(_QWORD *)(v10 + 24);
      *(_QWORD *)(a3 + 16) = i;
      *(_QWORD *)(a3 + 24) = *(_QWORD *)(v10 + 8);
    }
    if ( v5 )
    {
      v11 = *(__int64 **)(a3 + 24);
      v12 = *(_DWORD *)(a3 + 32);
      *(_QWORD *)(a3 + 16) = i - v5;
      v13 = *((_DWORD *)v11 + 10) - v12;
      if ( v5 >= v13 )
      {
        do
        {
          v11 = (__int64 *)*v11;
          v5 -= v13;
          v13 = *((_DWORD *)v11 + 10);
        }
        while ( v5 >= v13 );
        *(_QWORD *)(a3 + 24) = v11;
        *(_DWORD *)(a3 + 32) = v5;
      }
      else
      {
        *(_DWORD *)(a3 + 32) = v12 + v5;
      }
    }
  }
}
