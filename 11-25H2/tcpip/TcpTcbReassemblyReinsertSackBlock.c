/*
 * XREFs of TcpTcbReassemblyReinsertSackBlock @ 0x1400A5790
 * Callers:
 *     TcpTcbReassemblyInsertSegment @ 0x1400A4560 (TcpTcbReassemblyInsertSegment.c)
 *     TcpTcbReassemblyInsertNetBufferList @ 0x1400A4940 (TcpTcbReassemblyInsertNetBufferList.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpTcbReassemblyReinsertSackBlock(__int64 a1, __int64 a2)
{
  __int64 v3; // r8
  __int64 v4; // rcx
  __int64 v5; // r10
  __int64 result; // rax

  v3 = 0LL;
  v4 = *(_QWORD *)(a1 + 936);
  v5 = *(_QWORD *)(v4 + 16);
  result = v5;
  if ( v5 )
  {
    while ( result != a2 )
    {
      v3 = result;
      result = *(_QWORD *)(result + 8);
      if ( !result )
        goto LABEL_5;
    }
    if ( v3 )
    {
      result = *(_QWORD *)(a2 + 8);
      *(_QWORD *)(v3 + 8) = result;
    }
    else
    {
      result = *(_QWORD *)(v5 + 8);
      *(_QWORD *)(v4 + 16) = result;
    }
  }
LABEL_5:
  if ( *(_DWORD *)(a2 + 24) )
  {
    *(_QWORD *)(a2 + 8) = *(_QWORD *)(*(_QWORD *)(a1 + 936) + 16LL);
    result = *(_QWORD *)(a1 + 936);
    *(_QWORD *)(result + 16) = a2;
  }
  return result;
}
