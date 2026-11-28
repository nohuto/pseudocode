/*
 * XREFs of Ipv6pFillHeaderIncludeProtocolHeader @ 0x140002B70
 * Callers:
 *     IppPacketizeDatagrams @ 0x140003A10 (IppPacketizeDatagrams.c)
 * Callees:
 *     Ipv6pUpdateProtocolHeader @ 0x140002810 (Ipv6pUpdateProtocolHeader.c)
 *     NetioRetreatNetBuffer @ 0x1400274F0 (NetioRetreatNetBuffer.c)
 *     NetioAdvanceNetBuffer @ 0x14005F300 (NetioAdvanceNetBuffer.c)
 */

__int64 __fastcall Ipv6pFillHeaderIncludeProtocolHeader(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  unsigned __int64 v5; // rbp
  _QWORD *v8; // rsi
  __int64 result; // rax
  char *v10; // r12
  char *v11; // r14
  unsigned int v12; // r13d
  __int64 v13; // rcx
  __int64 v14; // rcx
  char *v15; // rax
  int v16; // r15d
  unsigned int v17; // r15d
  char *v18; // rax

  v8 = (_QWORD *)a1;
  if ( (*(_BYTE *)(a1 + 89) & 2) != 0 )
  {
    LOBYTE(v5) = *(_BYTE *)(a2 + 6);
    v10 = 0LL;
    v11 = 0LL;
    v12 = 40;
    NetioAdvanceNetBuffer(a3, 40LL);
    while ( (unsigned __int8)v5 <= 0x3Cu )
    {
      v13 = 0x1008180000000001LL;
      if ( !_bittest64(&v13, v5) )
        break;
      v14 = *(_QWORD *)(a3 + 8);
      if ( (_BYTE)v5 == 44 )
      {
        v17 = 8;
        if ( (*(_BYTE *)(v14 + 10) & 5) != 0 )
          v18 = *(char **)(v14 + 24);
        else
          v18 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v14, 0, MmCached, 0LL, 0, 0x40000000u);
        v11 = &v18[*(unsigned int *)(a3 + 16)];
        LOBYTE(v5) = *v11;
      }
      else
      {
        if ( (*(_BYTE *)(v14 + 10) & 5) != 0 )
          v15 = *(char **)(v14 + 24);
        else
          v15 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v14, 0, MmCached, 0LL, 0, 0x40000000u);
        v16 = 4;
        v10 = &v15[*(unsigned int *)(a3 + 16)];
        if ( (_BYTE)v5 != 51 )
          v16 = 8;
        LOBYTE(v5) = *v10;
        v17 = (unsigned __int8)v10[1] * v16 + 8;
      }
      NetioAdvanceNetBuffer(a3, v17);
      v12 += v17;
    }
    if ( v10 )
    {
      *v10 = a5;
    }
    else if ( v11 )
    {
      *v11 = a5;
    }
    else
    {
      *(_BYTE *)(a2 + 6) = a5;
    }
    NetioRetreatNetBuffer(a3, v12, 0LL);
    v8 = (_QWORD *)a1;
  }
  Ipv6pUpdateProtocolHeader((__int64)v8, a2, a3);
  v8[35] = a2;
  v8[33] = a2 + 8;
  result = a2 + 24;
  v8[31] = a2 + 24;
  return result;
}
