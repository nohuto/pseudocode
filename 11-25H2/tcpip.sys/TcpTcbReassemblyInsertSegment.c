/*
 * XREFs of TcpTcbReassemblyInsertSegment
 * Callers:
 *     TcpCanonicalizeUrgentTcbDatagram
 *     TcpTcbCarefulDatagram
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pqqzq_EtwWriteTransfer
 *     NetioAdvanceNetBuffer
 *     TcpTcbReassemblyAllocateState
 *     TcpTcbReassemblyEmptyList
 *     TcpTcbReassemblyInsertNetBufferList
 *     TcpTcbReassemblyReinsertSackBlock
 *     TcpTcbReassemblySetDsack
 */

__int64 __fastcall TcpTcbReassemblyInsertSegment(__int64 a1, __int64 a2, unsigned int a3, char a4)
{
  _DWORD **v4; // r13
  __int64 v9; // rbp
  unsigned int v10; // r12d
  int v11; // edx
  unsigned int v12; // r8d
  unsigned int v13; // edi
  int v14; // ecx
  int v15; // ecx
  __int64 result; // rax
  _DWORD *i; // r15
  int v18; // edx
  unsigned int v19; // ecx
  int v20; // r8d
  unsigned int v21; // ebp
  int v22; // edi
  ULONG v23; // edi
  __int64 v24; // rax
  int v25; // [rsp+20h] [rbp-88h]
  unsigned int v27; // [rsp+48h] [rbp-60h]
  unsigned __int128 v28; // [rsp+50h] [rbp-58h] BYREF

  v4 = 0LL;
  if ( !*(_QWORD *)(a1 + 936) )
  {
    result = TcpTcbReassemblyAllocateState(a1);
    if ( (_DWORD)result )
    {
      return result;
    }
  }
  v9 = *(_QWORD *)(*(_QWORD *)(a1 + 936) + 8LL);
  if ( a2 )
  {
    v10 = *(_DWORD *)(*(_QWORD *)(a2 + 8) + 24LL);
  }
  else
  {
    v10 = 0;
  }
  if ( !v9 )
  {
    return TcpTcbReassemblyInsertNetBufferList(a1, a2, a3, v10, 0LL, 0LL, a4);
  }
  v11 = *(_DWORD *)(v9 + 20);
  v12 = a3 + v10;
  v13 = v11 + *(_DWORD *)(v9 + 24);
  v27 = v13;
  if ( a2 )
  {
    v14 = *(_DWORD *)(*(_QWORD *)(a2 + 8) + 24LL);
  }
  else
  {
    v14 = 0;
  }
  v15 = a3 + v14 - v13;
  if ( (*(_BYTE *)(v9 + 16) & 1) != 0 && v15 > 0 || (a4 & 1) != 0 && v15 < 0 )
  {
    TcpTcbReassemblyEmptyList(a1);
    if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (unk_1402338A3 & 4) != 0 )
    {
      v25 = *(_DWORD *)(a1 + 136);
      v28 = (unsigned __int64)a1;
      McTemplateK0pqqzq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_FLUSH_REASSEMBLY,
        (const GUID *)&v28,
        a1,
        v25);
    }
    return 3221225473LL;
  }
  if ( (int)(a3 - v11) < 0 )
  {
    for ( i = **(_DWORD ***)(a1 + 936); ; i = *(_DWORD **)i )
    {
      while ( 1 )
      {
        if ( !i )
        {
          return TcpTcbReassemblyInsertNetBufferList(a1, a2, a3, v10, (__int64)v4, i, a4);
        }
        v18 = i[5];
        v19 = a3 + v10;
        v20 = i[6];
        v21 = v18 + v20;
        if ( (int)(a3 - v18) >= 0 )
        {
          break;
        }
        v22 = v19 - v18;
        if ( (int)(v19 - v18) <= 0 )
        {
          return TcpTcbReassemblyInsertNetBufferList(a1, a2, a3, v10, (__int64)v4, i, a4);
        }
        if ( (int)(v19 - v21) <= 0 )
        {
          TcpTcbReassemblySetDsack(a1, v18, v22);
          v24 = *(_QWORD *)(a2 + 8);
          *(_DWORD *)(v24 + 24) -= v22;
          *(_DWORD *)(v24 + 88) += v22;
          v10 -= v22;
          return TcpTcbReassemblyInsertNetBufferList(a1, a2, a3, v10, (__int64)v4, i, a4);
        }
        TcpTcbReassemblySetDsack(a1, v18, v20);
        result = TcpTcbReassemblyInsertNetBufferList(a1, a2, a3, i[5] - a3, (__int64)v4, i, 0);
        if ( (_DWORD)result )
        {
          return result;
        }
        NetioAdvanceNetBuffer(*(_NET_BUFFER **)(a2 + 8), v21 - a3);
        v10 -= v21 - a3;
        a3 = v21;
        if ( v4 )
        {
          i = *v4;
        }
        else
        {
          i = **(_DWORD ***)(a1 + 936);
        }
      }
      if ( (int)(v19 - v21) <= 0 )
      {
        break;
      }
      if ( (int)(a3 - v21) < 0 )
      {
        TcpTcbReassemblySetDsack(a1, a3, v21 - a3);
        NetioAdvanceNetBuffer(*(_NET_BUFFER **)(a2 + 8), v21 - a3);
        v10 -= v21 - a3;
        a3 = v21;
      }
      v4 = (_DWORD **)i;
    }
    TcpTcbReassemblySetDsack(a1, a3, v10);
    TcpTcbReassemblyReinsertSackBlock(a1, (__int64)i);
    return 0LL;
  }
  else
  {
    if ( (int)(v12 - v13) > 0 )
    {
      if ( (int)(a3 - v13) < 0 )
      {
        if ( !a2 )
        {
          return 3221225473LL;
        }
        v23 = v13 - a3;
        TcpTcbReassemblySetDsack(a1, a3, v23);
        NetioAdvanceNetBuffer(*(_NET_BUFFER **)(a2 + 8), v23);
        a3 = v27;
        v10 -= v23;
      }
      return TcpTcbReassemblyInsertNetBufferList(a1, a2, a3, v10, v9, 0LL, a4);
    }
    if ( v10 )
    {
      TcpTcbReassemblySetDsack(a1, a3, v10);
      v12 = a3 + v10;
    }
    if ( v12 == v13 && (a4 & 1) != 0 )
    {
      *(_BYTE *)(v9 + 16) |= 1u;
    }
    TcpTcbReassemblyReinsertSackBlock(a1, v9);
    return 0LL;
  }
}
