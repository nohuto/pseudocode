/*
 * XREFs of TcpBwUpdateCwndEstimate @ 0x1400B2A70
 * Callers:
 *     TcpTcbReceive @ 0x140028910 (TcpTcbReceive.c)
 *     TcpProcessFastDatagramBatch @ 0x1400B0B10 (TcpProcessFastDatagramBatch.c)
 *     TcpBwNotifyReceive @ 0x1400B1CE0 (TcpBwNotifyReceive.c)
 *     TcpDequeueTcbSend @ 0x1400B2C70 (TcpDequeueTcbSend.c)
 * Callees:
 *     WPP_SF_qDD @ 0x1400A7384 (WPP_SF_qDD.c)
 *     WPP_SF_qD @ 0x1401351E0 (WPP_SF_qD.c)
 */

__int64 __fastcall TcpBwUpdateCwndEstimate(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // r9
  __int64 v4; // r8
  unsigned int v5; // ecx
  unsigned __int8 v6; // dl
  unsigned int v7; // edi
  char v8; // al
  _BYTE *v9; // rcx
  unsigned int v10; // r8d
  unsigned int v11; // ecx
  __int64 result; // rax
  int v13; // r9d
  char v14; // dl
  char v15; // r8
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // [rsp+20h] [rbp-18h]

  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 928) + 56LL);
  v3 = *(unsigned __int8 *)(v2 + 16);
  v4 = *(_QWORD *)(v2 + 32);
  v5 = *(_DWORD *)(v4 + 4 * v3);
  v6 = v3 + 1;
  if ( (_BYTE)v3 == 15 )
    v6 = 0;
  v7 = *(_DWORD *)(v4 + 4LL * v6);
  if ( v7 >= v5 || v5 - v7 < v7 >> 1 )
  {
    v14 = *(_BYTE *)(v2 + 48);
    v9 = (_BYTE *)(v2 + 48);
    if ( (v14 & 3) == 3 )
      goto LABEL_7;
    v15 = v14 ^ (v14 ^ (v14 + 1)) & 3;
    *(_BYTE *)(v2 + 48) = v15;
    v9 = (_BYTE *)(v2 + 48);
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
      goto LABEL_7;
    v9 = (_BYTE *)(v2 + 48);
    if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u )
      goto LABEL_7;
    v9 = (_BYTE *)(v2 + 48);
    if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
      goto LABEL_7;
    v16 = *((_QWORD *)WPP_GLOBAL_Control + 3);
    v17 = 10LL;
    goto LABEL_19;
  }
  v8 = *(_BYTE *)(v2 + 48);
  v9 = (_BYTE *)(v2 + 48);
  if ( (v8 & 3) == 0 )
    goto LABEL_7;
  v9 = (_BYTE *)(v2 + 48);
  if ( !v7 )
    goto LABEL_7;
  v15 = v8 ^ (v8 ^ (v8 - 1)) & 3;
  *(_BYTE *)(v2 + 48) = v15;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    v16 = *((_QWORD *)WPP_GLOBAL_Control + 3);
    v17 = 11LL;
LABEL_19:
    WPP_SF_qD(v16, v17, &WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids, a1, v15 & 3);
  }
  v9 = (_BYTE *)(v2 + 48);
LABEL_7:
  if ( (*v9 & 3) != 0 )
    v10 = *(_DWORD *)(a1 + 176) / 0xFu;
  else
    v10 = v7;
  v11 = *(_DWORD *)(v2 + 52);
  result = ~v10;
  if ( (unsigned int)result <= v11 )
    v13 = -1;
  else
    v13 = v11 + v10;
  *(_DWORD *)(v2 + 52) = v13;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
  {
    result = *((unsigned int *)WPP_GLOBAL_Control + 11);
    if ( (result & 0x80u) != 0LL )
    {
      LODWORD(v18) = v10;
      return WPP_SF_qDD(
               *((_QWORD *)WPP_GLOBAL_Control + 3),
               0xCu,
               (__int64)&WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
               a1,
               v18,
               v13);
    }
  }
  return result;
}
