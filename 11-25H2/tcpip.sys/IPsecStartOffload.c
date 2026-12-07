/*
 * XREFs of IPsecStartOffload
 * Callers:
 *     IPSecAddOutboundSa
 * Callees:
 *     IPSecAllocateAndQueueWorkItem
 *     IPSecDeRefSa
 *     IPSecRefOffloadParams
 *     WfpPoolAllocNonPaged
 *     WfpReportErrorIPSec
 */

__int64 __fastcall IPsecStartOffload(volatile signed __int32 *a1, volatile signed __int32 *a2, __int64 a3)
{
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rbx
  __int64 v9; // rdx
  int v10; // eax
  __int64 result; // rax
  __int64 v12; // rcx
  volatile signed __int32 *v13; // [rsp+40h] [rbp+8h] BYREF
  volatile signed __int32 *v14; // [rsp+48h] [rbp+10h] BYREF
  __int64 v15; // [rsp+58h] [rbp+20h] BYREF

  v14 = a2;
  v13 = a1;
  v15 = 0LL;
  IPSecRefOffloadParams((__int64)a1, a1);
  IPSecRefOffloadParams(v6, a2);
  v8 = WfpPoolAllocNonPaged(0x28uLL, 'CotI', &v15);
  if ( v8 )
  {
    goto LABEL_6;
  }
  v9 = v15;
  *(_QWORD *)(v15 + 8) = a2;
  *(_QWORD *)v9 = a1;
  v10 = *(_DWORD *)(a3 + 112);
  *(_DWORD *)(v9 + 16) = v10;
  if ( v10 == 4 )
  {
    *(_DWORD *)(v9 + 20) = *(_DWORD *)(a3 + 116);
  }
  else
  {
    *(_OWORD *)(v9 + 24) = *(_OWORD *)(a3 + 116);
  }
  result = IPSecAllocateAndQueueWorkItem((__int64)IPsecStartOffloadWorker, v9);
  v8 = result;
  if ( result )
  {
LABEL_6:
    IPSecDeRefSa(v7, &v13);
    IPSecDeRefSa(v12, &v14);
    WfpReportErrorIPSec(v8, "IPsecStartOffload", 1178LL);
    return v8;
  }
  return result;
}
