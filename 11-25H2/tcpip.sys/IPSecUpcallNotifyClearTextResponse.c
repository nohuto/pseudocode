/*
 * XREFs of IPSecUpcallNotifyClearTextResponse
 * Callers:
 *     IPSecProcessClearTextOnInboundTransportFilter
 * Callees:
 *     IPSecAllocateAndQueueWorkItem
 *     IPSecCanProcessUpcallAndRef
 *     IPSecDerefOutstandingUpcall
 *     WfpAllocFromNPagedLookasideList
 *     WfpFreeToNPagedLookAsideList
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IPSecUpcallNotifyClearTextResponse(_OWORD *a1)
{
  _OWORD *v1; // rdi
  int v3; // esi
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rbx
  __int64 v7; // rax
  _OWORD *v9; // [rsp+48h] [rbp+10h] BYREF

  v1 = 0LL;
  v9 = 0LL;
  v3 = 0;
  if ( IPSecCanProcessUpcallAndRef() )
  {
    v3 = 1;
    v5 = WfpAllocFromNPagedLookasideList(&stru_14022DC00, &v9);
    v1 = v9;
    v6 = v5;
    if ( v5 )
    {
      goto LABEL_5;
    }
    *v9 = *a1;
    v1[1] = a1[1];
    v1[2] = a1[2];
    v1[3] = a1[3];
    v7 = IPSecAllocateAndQueueWorkItem((__int64)IPSecProcessAsyncUpcallNotifyClearTextResponse, (__int64)v1);
  }
  else
  {
    v7 = WfpReportSysErrorAsNtStatus(v4, "IPSecUpcallNotifyClearTextResponse", -1073741696);
  }
  v6 = v7;
LABEL_5:
  if ( v6 )
  {
    if ( v1 )
    {
      WfpFreeToNPagedLookAsideList(&stru_14022DC00, (PVOID *)&v9);
    }
    if ( v3 )
    {
      IPSecDerefOutstandingUpcall();
    }
    WfpReportErrorIPSec(v6, "IPSecUpcallNotifyClearTextResponse", 447LL);
  }
  return v6;
}
