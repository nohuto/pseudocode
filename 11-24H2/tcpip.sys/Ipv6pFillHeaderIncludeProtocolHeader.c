/*
 * XREFs of Ipv6pFillHeaderIncludeProtocolHeader
 * Callers:
 *     IppPacketizeDatagrams
 * Callees:
 *     Ipv6pUpdateProtocolHeader
 *     NetioAdvanceNetBuffer
 *     NetioRetreatNetBuffer
 */

__int64 __fastcall Ipv6pFillHeaderIncludeProtocolHeader(__int64 a1, __int64 a2, _NET_BUFFER *a3, __int64 a4, char a5)
{
  unsigned __int64 v5; // rbp
  _QWORD *v8; // rsi
  __int64 result; // rax
  char *v10; // r12
  char *v11; // r14
  ULONG v12; // r13d
  __int64 v13; // rcx
  MDL *CurrentMdl; // rcx
  char *v15; // rax
  int v16; // r15d
  ULONG v17; // r15d
  char *MappedSystemVa; // rax

  v8 = (_QWORD *)a1;
  if ( (*(_BYTE *)(a1 + 89) & 2) != 0 )
  {
    LOBYTE(v5) = *(_BYTE *)(a2 + 6);
    v10 = 0LL;
    v11 = 0LL;
    v12 = 40;
    NetioAdvanceNetBuffer(a3, 0x28u);
    while ( (unsigned __int8)v5 <= 0x3Cu )
    {
      v13 = 0x1008180000000001LL;
      if ( !_bittest64(&v13, v5) )
      {
        break;
      }
      CurrentMdl = a3->CurrentMdl;
      if ( (_BYTE)v5 == 44 )
      {
        v17 = 8;
        if ( (CurrentMdl->MdlFlags & 5) != 0 )
        {
          MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
        }
        else
        {
          MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
        }
        v11 = &MappedSystemVa[a3->CurrentMdlOffset];
        LOBYTE(v5) = *v11;
      }
      else
      {
        if ( (CurrentMdl->MdlFlags & 5) != 0 )
        {
          v15 = (char *)CurrentMdl->MappedSystemVa;
        }
        else
        {
          v15 = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
        }
        v16 = 4;
        v10 = &v15[a3->CurrentMdlOffset];
        if ( (_BYTE)v5 != 51 )
        {
          v16 = 8;
        }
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
    NetioRetreatNetBuffer(a3, v12, 0);
    v8 = (_QWORD *)a1;
  }
  Ipv6pUpdateProtocolHeader((__int64)v8, a2, (__int64)a3);
  v8[35] = a2;
  v8[33] = a2 + 8;
  result = a2 + 24;
  v8[31] = a2 + 24;
  return result;
}
