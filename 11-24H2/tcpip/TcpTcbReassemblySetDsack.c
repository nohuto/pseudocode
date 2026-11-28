/*
 * XREFs of TcpTcbReassemblySetDsack @ 0x1400A38E4
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1400A1A68 (TcpTcbCarefulDatagram.c)
 *     TcpTcbReassemblyRetrieveSegments @ 0x1400A39C0 (TcpTcbReassemblyRetrieveSegments.c)
 *     TcpTcbReassemblyInsertSegment @ 0x1400A41A0 (TcpTcbReassemblyInsertSegment.c)
 * Callees:
 *     TcpTcbReassemblyAllocateState @ 0x1400A4520 (TcpTcbReassemblyAllocateState.c)
 *     TcpTcbSetReassembly @ 0x1400A4D90 (TcpTcbSetReassembly.c)
 */

__int64 __fastcall TcpTcbReassemblySetDsack(__int64 a1, int a2, int a3)
{
  __int64 v6; // r8
  int v7; // ecx
  int v8; // eax
  int v9; // r9d
  __int64 v10; // rdx
  __int64 result; // rax

  if ( (*(_BYTE *)(a1 + 793) & 1) == 0 )
    return 3221225659LL;
  if ( *(_QWORD *)(a1 + 936) || (result = TcpTcbReassemblyAllocateState(), !(_DWORD)result) )
  {
    v6 = *(_QWORD *)(a1 + 936);
    v7 = a2 + a3;
    v8 = *(_DWORD *)(v6 + 48);
    v9 = *(_DWORD *)(v6 + 44);
    v10 = (unsigned int)(v8 + v9);
    if ( v8 )
    {
      if ( a2 - v9 >= 0 )
      {
        if ( a2 - (int)v10 <= 0 && v7 - (int)v10 > 0 )
          *(_DWORD *)(v6 + 48) = v7 - v9;
        goto LABEL_6;
      }
      if ( v7 - v9 < 0 )
      {
LABEL_6:
        LOBYTE(v10) = 1;
        TcpTcbSetReassembly(a1, v10);
        return 0LL;
      }
      *(_DWORD *)(v6 + 44) = a2;
      if ( v7 - (int)v10 <= 0 )
      {
        v10 = (unsigned int)(v10 - a2);
        *(_DWORD *)(*(_QWORD *)(a1 + 936) + 48LL) = v10;
        goto LABEL_6;
      }
    }
    else
    {
      *(_DWORD *)(v6 + 44) = a2;
    }
    *(_DWORD *)(*(_QWORD *)(a1 + 936) + 48LL) = a3;
    goto LABEL_6;
  }
  return result;
}
