/*
 * XREFs of IPSecUpcallNotifyClearTextResponse @ 0x14027D888
 * Callers:
 *     IPSecProcessClearTextOnInboundTransportFilter @ 0x14027BB9C (IPSecProcessClearTextOnInboundTransportFilter.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAllocFromNPagedLookasideList @ 0x140106220 (WfpAllocFromNPagedLookasideList.c)
 *     WfpFreeToNPagedLookAsideList @ 0x14010F424 (WfpFreeToNPagedLookAsideList.c)
 *     WfpReportErrorIPSec @ 0x14012031C (WfpReportErrorIPSec.c)
 *     IPSecCanProcessUpcallAndRef @ 0x14027D95C (IPSecCanProcessUpcallAndRef.c)
 *     IPSecAllocateAndQueueWorkItem @ 0x14027DC34 (IPSecAllocateAndQueueWorkItem.c)
 *     IPSecDerefOutstandingUpcall @ 0x14027EDA8 (IPSecDerefOutstandingUpcall.c)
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
  if ( (unsigned __int8)IPSecCanProcessUpcallAndRef() )
  {
    v3 = 1;
    v5 = WfpAllocFromNPagedLookasideList(&stru_14022DCC0, &v9);
    v1 = v9;
    v6 = v5;
    if ( v5 )
      goto LABEL_5;
    *v9 = *a1;
    v1[1] = a1[1];
    v1[2] = a1[2];
    v1[3] = a1[3];
    v7 = IPSecAllocateAndQueueWorkItem(IPSecProcessAsyncUpcallNotifyClearTextResponse);
  }
  else
  {
    v7 = WfpReportSysErrorAsNtStatus(v4, (int)"IPSecUpcallNotifyClearTextResponse", -1073741696);
  }
  v6 = v7;
LABEL_5:
  if ( v6 )
  {
    if ( v1 )
      WfpFreeToNPagedLookAsideList(&stru_14022DCC0, (PVOID *)&v9);
    if ( v3 )
      IPSecDerefOutstandingUpcall();
    WfpReportErrorIPSec(v6, "IPSecUpcallNotifyClearTextResponse", 447LL);
  }
  return v6;
}
