/*
 * XREFs of IPSecUnplumbSa
 * Callers:
 *     IPSecDeRefOffloadParams
 * Callees:
 *     IPSecAllocateAndQueueWorkItem
 *     IPSecDeallocateOffloadSaDelete
 *     IPSecDeallocateOffloadSaParams
 *     IPSecUninitOffloadParams
 *     WfpPoolAllocNonPaged
 *     WfpReportErrorIPSec
 */

__int64 __fastcall IPSecUnplumbSa(__int64 *a1)
{
  __int64 v1; // rax
  __int64 v2; // rbx
  _QWORD *v3; // rsi
  SIZE_T v5; // rcx
  __int64 v6; // rax
  __int64 result; // rax
  _QWORD *v8; // rcx
  __int64 v9; // rax
  _QWORD *v10; // [rsp+40h] [rbp+8h] BYREF
  _QWORD *v11; // [rsp+48h] [rbp+10h] BYREF

  v1 = *a1;
  v2 = 0LL;
  v10 = 0LL;
  v3 = 0LL;
  v11 = 0LL;
  if ( !*(_QWORD *)(v1 + 8) )
  {
LABEL_9:
    IPSecUninitOffloadParams(*a1);
    *(_QWORD *)(*a1 + 8) = 0LL;
    IPSecDeallocateOffloadSaParams((PVOID *)a1);
    IPSecDeallocateOffloadSaDelete((PVOID *)&v11, (PVOID *)&v10);
    if ( v2 )
    {
      WfpReportErrorIPSec(v2, "IPSecUnplumbSa", 1072LL);
    }
    return v2;
  }
  if ( *(_DWORD *)(v1 + 24) == 1 )
  {
    v5 = *(_BYTE *)(v1 + 32) != 0 ? 16LL : 8LL;
  }
  else
  {
    v5 = 24LL;
  }
  v2 = WfpPoolAllocNonPaged(v5, 'DotI', &v10);
  if ( !v2 )
  {
    v6 = WfpPoolAllocNonPaged(0x28uLL, 'CotI', &v11);
    v3 = v11;
    v2 = v6;
  }
  if ( v2 )
  {
    WfpReportErrorIPSec(v2, "IPSecAllocateOffloadSaDelete", 1274LL);
    goto LABEL_9;
  }
  v8 = v10;
  v3[4] = *a1;
  v9 = *a1;
  if ( *(_DWORD *)(*a1 + 24) == 1 )
  {
    *v8 = *(_QWORD *)(v9 + 8);
  }
  else
  {
    v8[1] = 0LL;
    *(_DWORD *)v8 = 1573248;
    v8[2] = *(_QWORD *)(v9 + 8);
  }
  v3[2] = v8;
  result = IPSecAllocateAndQueueWorkItem((__int64)IPSecUnplumbHw, (__int64)v3);
  v2 = result;
  if ( result )
  {
    goto LABEL_9;
  }
  return result;
}
