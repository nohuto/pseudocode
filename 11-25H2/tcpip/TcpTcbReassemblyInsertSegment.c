/*
 * XREFs of TcpTcbReassemblyInsertSegment @ 0x1400A4560
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1400A1E28 (TcpTcbCarefulDatagram.c)
 *     TcpCanonicalizeUrgentTcbDatagram @ 0x140130F54 (TcpCanonicalizeUrgentTcbDatagram.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x14005F300 (NetioAdvanceNetBuffer.c)
 *     TcpTcbReassemblyEmptyList @ 0x1400A3698 (TcpTcbReassemblyEmptyList.c)
 *     TcpTcbReassemblySetDsack @ 0x1400A3CA4 (TcpTcbReassemblySetDsack.c)
 *     TcpTcbReassemblyAllocateState @ 0x1400A48E0 (TcpTcbReassemblyAllocateState.c)
 *     TcpTcbReassemblyInsertNetBufferList @ 0x1400A4940 (TcpTcbReassemblyInsertNetBufferList.c)
 *     TcpTcbReassemblyReinsertSackBlock @ 0x1400A5790 (TcpTcbReassemblyReinsertSackBlock.c)
 *     McTemplateK0pqqzq_EtwWriteTransfer @ 0x14012200C (McTemplateK0pqqzq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

__int64 __fastcall TcpTcbReassemblyInsertSegment(__int64 a1, __int64 a2, int a3, char a4)
{
  _QWORD *v4; // r13
  __int64 v9; // rbp
  int v10; // r12d
  int v11; // edx
  int v12; // r8d
  int v13; // edi
  int v14; // ecx
  int v15; // ecx
  __int64 result; // rax
  _DWORD *Entry; // r15
  int v18; // edx
  int v19; // ecx
  int v20; // r8d
  int v21; // ebp
  int v22; // edi
  ULONG v23; // edi
  __int64 v24; // rax
  int v25; // [rsp+20h] [rbp-88h]
  int v27; // [rsp+48h] [rbp-60h]
  _QWORD v28[2]; // [rsp+50h] [rbp-58h] BYREF

  v4 = 0LL;
  if ( !*(_QWORD *)(a1 + 936) )
  {
    result = TcpTcbReassemblyAllocateState();
    if ( (_DWORD)result )
      return result;
  }
  v9 = *(_QWORD *)(*(_QWORD *)(a1 + 936) + 8LL);
  if ( a2 )
    v10 = *(_DWORD *)(*(_QWORD *)(a2 + 8) + 24LL);
  else
    v10 = 0;
  if ( !v9 )
    return TcpTcbReassemblyInsertNetBufferList(a1, a2, a3, v10, 0LL, 0LL, a4);
  v11 = *(_DWORD *)(v9 + 20);
  v12 = a3 + v10;
  v13 = v11 + *(_DWORD *)(v9 + 24);
  v27 = v13;
  if ( a2 )
    v14 = *(_DWORD *)(*(_QWORD *)(a2 + 8) + 24LL);
  else
    v14 = 0;
  v15 = a3 + v14 - v13;
  if ( (*(_BYTE *)(v9 + 16) & 1) != 0 && v15 > 0 || (a4 & 1) != 0 && v15 < 0 )
  {
    TcpTcbReassemblyEmptyList(a1);
    if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (byte_1402338A3 & 4) != 0 )
    {
      v25 = *(_DWORD *)(a1 + 136);
      v28[1] = 0LL;
      v28[0] = a1;
      McTemplateK0pqqzq_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_FLUSH_REASSEMBLY,
        (unsigned int)v28,
        a1,
        v25);
    }
    return 3221225473LL;
  }
  if ( a3 - v11 < 0 )
  {
    for ( Entry = **(_DWORD ***)(a1 + 936); ; Entry = *(_DWORD **)Entry )
    {
      while ( 1 )
      {
        if ( !Entry )
          return TcpTcbReassemblyInsertNetBufferList(a1, a2, a3, v10, (__int64)v4, Entry, a4);
        v18 = Entry[5];
        v19 = a3 + v10;
        v20 = Entry[6];
        v21 = v18 + v20;
        if ( a3 - v18 >= 0 )
          break;
        v22 = v19 - v18;
        if ( v19 - v18 <= 0 )
          return TcpTcbReassemblyInsertNetBufferList(a1, a2, a3, v10, (__int64)v4, Entry, a4);
        if ( v19 - v21 <= 0 )
        {
          TcpTcbReassemblySetDsack(a1, v18, v22);
          v24 = *(_QWORD *)(a2 + 8);
          *(_DWORD *)(v24 + 24) -= v22;
          *(_DWORD *)(v24 + 88) += v22;
          v10 -= v22;
          return TcpTcbReassemblyInsertNetBufferList(a1, a2, a3, v10, (__int64)v4, Entry, a4);
        }
        TcpTcbReassemblySetDsack(a1, v18, v20);
        result = TcpTcbReassemblyInsertNetBufferList(a1, a2, a3, Entry[5] - a3, (__int64)v4, Entry, 0);
        if ( (_DWORD)result )
          return result;
        NetioAdvanceNetBuffer(*(struct _NET_BUFFER **)(a2 + 8), v21 - a3);
        v10 -= v21 - a3;
        a3 = v21;
        if ( v4 )
          Entry = (_DWORD *)*v4;
        else
          Entry = **(_DWORD ***)(a1 + 936);
      }
      if ( v19 - v21 <= 0 )
        break;
      if ( a3 - v21 < 0 )
      {
        TcpTcbReassemblySetDsack(a1, a3, v21 - a3);
        NetioAdvanceNetBuffer(*(struct _NET_BUFFER **)(a2 + 8), v21 - a3);
        v10 -= v21 - a3;
        a3 = v21;
      }
      v4 = Entry;
    }
    TcpTcbReassemblySetDsack(a1, a3, v10);
    TcpTcbReassemblyReinsertSackBlock(a1, Entry);
    return 0LL;
  }
  else
  {
    if ( v12 - v13 > 0 )
    {
      if ( a3 - v13 < 0 )
      {
        if ( !a2 )
          return 3221225473LL;
        v23 = v13 - a3;
        TcpTcbReassemblySetDsack(a1, a3, v23);
        NetioAdvanceNetBuffer(*(struct _NET_BUFFER **)(a2 + 8), v23);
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
      *(_BYTE *)(v9 + 16) |= 1u;
    TcpTcbReassemblyReinsertSackBlock(a1, v9);
    return 0LL;
  }
}
