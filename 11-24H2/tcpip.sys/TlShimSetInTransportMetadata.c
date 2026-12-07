/*
 * XREFs of TlShimSetInTransportMetadata
 * Callers:
 *     WfpTlShimInspectRecvTcpDatagram
 * Callees:
 *     WfpAleInsertEndpoint
 */

__int64 *__fastcall TlShimSetInTransportMetadata(
        __int64 a1,
        __int64 a2,
        char a3,
        int a4,
        char a5,
        __int64 *a6,
        int *a7)
{
  int *v7; // rbx
  int v9; // r10d
  int v10; // r10d
  __int64 v11; // rax
  signed __int64 inserted; // rax
  __int64 v13; // rax
  __int64 *result; // rax
  __int64 v15; // [rsp+30h] [rbp+8h] BYREF

  v7 = a7;
  v15 = 0LL;
  *a7 |= 4u;
  v9 = *v7;
  v7[10] = *(_DWORD *)(a2 + 48) - a4;
  v10 = v9 | 0xC80;
  *v7 = v10;
  v7[11] = a4;
  v7[20] = ***(_DWORD ***)(*(_QWORD *)(a2 + 32) + 8LL);
  v7[70] = *(_DWORD *)(a2 + 20);
  *((_QWORD *)v7 + 50) = *(_QWORD *)(*(_QWORD *)(a2 + 56) + 16LL);
  if ( a1 )
  {
    if ( *(_DWORD *)(a1 + 680) == 1 || (v11 = *(_QWORD *)(a1 + 544)) != 0 && *(_DWORD *)(v11 + 680) == 1 )
    {
      v7[1] |= 0x80000u;
    }
  }
  if ( !a5 || a3 )
  {
    *v7 = v10 | 0x400000;
  }
  if ( a1 )
  {
    inserted = WfpAleInsertEndpoint(a1);
    if ( inserted )
    {
      *v7 |= 0x8000u;
      *((_QWORD *)v7 + 14) = inserted;
    }
    if ( !KfdAleAcquireFlowHandleForFlow(a1, 0LL, (__int64)&v15) )
    {
      KfdAleReleaseFlowHandleForFlow(a1);
    }
  }
  v13 = v15;
  if ( v15 )
  {
    *v7 |= 2u;
    *((_QWORD *)v7 + 4) = v13;
  }
  result = a6;
  *a6 = a1;
  *((_QWORD *)v7 + 1) = result;
  return result;
}
