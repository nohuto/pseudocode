/*
 * XREFs of CcmClientCumulativeAck @ 0x1400AE5E0
 * Callers:
 *     TcpTcbFastDatagram @ 0x14002A4E0 (TcpTcbFastDatagram.c)
 *     TcpTcbProcessCarefulCumulativeAck @ 0x1400AE190 (TcpTcbProcessCarefulCumulativeAck.c)
 * Callees:
 *     CubicCumulativeAck @ 0x1400AF170 (CubicCumulativeAck.c)
 *     LedbatCumulativeAck @ 0x1400AF7D0 (LedbatCumulativeAck.c)
 *     DctcpCumulativeAck @ 0x1400E5ED0 (DctcpCumulativeAck.c)
 */

__int64 __fastcall CcmClientCumulativeAck(__int64 a1, int a2, int a3)
{
  __int64 result; // rax
  unsigned int v5; // ebp
  unsigned int *v6; // rdi
  unsigned int v7; // esi
  int v8; // ecx
  _DWORD *v9; // rcx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+0h] BYREF

  result = (__int64)&retaddr;
  if ( !_bittest16((const signed __int16 *)(a1 + 804), 9u) )
    return result;
  v5 = *(_DWORD *)(a1 + 200);
  v6 = (unsigned int *)(a1 + 196);
  v7 = *(_DWORD *)(a1 + 196);
  v8 = *(_BYTE *)(a1 + 792) & 7;
  if ( v8 == 1 )
    goto LABEL_3;
  v10 = v8 - 2;
  if ( !v10 )
    goto LABEL_3;
  v11 = v10 - 1;
  if ( !v11 )
  {
    result = DctcpCumulativeAck(
               (int)a1 + 208,
               (_DWORD)v6,
               (int)a1 + 200,
               (int)a1 + 204,
               *(_DWORD *)(a1 + 176),
               a2,
               a3,
               *(_DWORD *)(a1 + 164),
               *(_DWORD *)(a1 + 144),
               (*(_DWORD *)(a1 + 124) & 0xC0000) == 0x40000,
               *(_DWORD *)(a1 + 944),
               *(_BYTE *)(a1 + 793) & 1);
    goto LABEL_4;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    result = LedbatCumulativeAck(
               (int)a1 + 208,
               (_DWORD)v6,
               (int)a1 + 200,
               *(_DWORD *)(a1 + 176),
               a2,
               a3,
               *(_DWORD *)(a1 + 164),
               (*(_DWORD *)(a1 + 124) & 0xC0000) == 0x40000,
               *(_DWORD *)(a1 + 944),
               *(_BYTE *)(a1 + 793) & 1);
    goto LABEL_4;
  }
  if ( v12 == 1 )
LABEL_3:
    result = CubicCumulativeAck(
               (int)a1 + 208,
               (_DWORD)v6,
               (int)a1 + 200,
               (int)a1 + 204,
               *(_DWORD *)(a1 + 712) / 0x1F40u,
               *(_DWORD *)(a1 + 176),
               *(_DWORD *)(a1 + 140),
               a2,
               a3,
               *(_DWORD *)(a1 + 160),
               *(_DWORD *)(a1 + 164),
               (*(_DWORD *)(a1 + 124) & 0xC0000) == 0x40000,
               *(_DWORD *)(a1 + 944),
               *(_BYTE *)(a1 + 793) & 1);
LABEL_4:
  if ( (*(_BYTE *)(a1 + 776) & 4) != 0 )
  {
    v9 = *(_DWORD **)(*(_QWORD *)(a1 + 928) + 8LL);
    if ( v7 < v5 )
    {
      ++v9[1];
      result = *v6;
      if ( (unsigned int)result > v9[3] )
        v9[3] = result;
    }
    else
    {
      ++*v9;
      result = *v6;
      if ( (unsigned int)result > v9[4] )
        v9[4] = result;
    }
  }
  return result;
}
