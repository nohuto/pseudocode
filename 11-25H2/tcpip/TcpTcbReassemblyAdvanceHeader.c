/*
 * XREFs of TcpTcbReassemblyAdvanceHeader @ 0x1400A5380
 * Callers:
 *     TcpTcbReassemblyRetrieveSegments @ 0x1400A3D80 (TcpTcbReassemblyRetrieveSegments.c)
 * Callees:
 *     TcpTcbReassemblyFreeHeaderData @ 0x1400F7130 (TcpTcbReassemblyFreeHeaderData.c)
 *     memmove @ 0x1401B7300 (memmove.c)
 */

__int64 __fastcall TcpTcbReassemblyAdvanceHeader(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned int v3; // r14d
  __int64 v6; // rsi
  int v7; // ecx
  __int64 result; // rax
  int v9; // ecx
  unsigned int v10; // edi
  void *v11; // rbp
  __int64 *v12; // rcx
  __int64 v13; // rax
  __int64 v14; // [rsp+30h] [rbp-28h] BYREF
  int v15; // [rsp+38h] [rbp-20h]
  int v16; // [rsp+3Ch] [rbp-1Ch]

  *(_DWORD *)(a2 + 20) += a3;
  v3 = a3;
  *(_DWORD *)(a2 + 24) -= a3;
  *(_DWORD *)(*(_QWORD *)(a1 + 936) + 24LL) -= a3;
  _InterlockedAdd64(&ReassemblySize, -a3);
  v6 = *(_QWORD *)(a2 + 32);
  v7 = *(_DWORD *)(a2 + 28);
  result = (unsigned int)(*(_DWORD *)(v6 + 8) - v7);
  if ( a3 >= (unsigned int)result )
  {
    do
    {
      *(_QWORD *)(a2 + 32) = *(_QWORD *)v6;
      v9 = v7 - *(_DWORD *)(v6 + 8);
      *(_DWORD *)(a2 + 28) = 0;
      v3 += v9;
      --*(_DWORD *)(*(_QWORD *)(a1 + 936) + 28LL);
      TcpTcbReassemblyFreeHeaderData((PVOID)v6);
      v6 = *(_QWORD *)(a2 + 32);
      v7 = *(_DWORD *)(a2 + 28);
      result = (unsigned int)(*(_DWORD *)(v6 + 8) - v7);
    }
    while ( v3 >= (unsigned int)result );
  }
  if ( v3 )
  {
    v16 = 0;
    v15 = 0;
    v14 = 1LL;
    v10 = *(_DWORD *)(v6 + 8) - v7 - v3;
    v11 = (void *)ExAllocatePool3(66LL, v10, 1112695636LL, &v14, 1);
    if ( v11 )
    {
      result = (__int64)memmove(
                          v11,
                          (const void *)(*(_QWORD *)(v6 + 16) + *(unsigned int *)(a2 + 28) + (unsigned __int64)v3),
                          v10);
      *(_QWORD *)(v6 + 16) = v11;
      *(_DWORD *)(v6 + 8) = v10;
      *(_DWORD *)(a2 + 28) = 0;
    }
    else
    {
      v12 = *(__int64 **)(a2 + 32);
      v13 = *v12;
      *(_DWORD *)(a2 + 20) += v10;
      *(_DWORD *)(a2 + 24) -= v10;
      *(_DWORD *)(a2 + 28) = 0;
      *(_QWORD *)(a2 + 32) = v13;
      *(_DWORD *)(*(_QWORD *)(a1 + 936) + 24LL) -= v10;
      _InterlockedAdd64(&ReassemblySize, -v10);
      --*(_DWORD *)(*(_QWORD *)(a1 + 936) + 28LL);
      return TcpTcbReassemblyFreeHeaderData(v12);
    }
  }
  return result;
}
