/*
 * XREFs of IPSecUpcallNotifySaNegotiation @ 0x14026F114
 * Callers:
 *     IPSecInitiatorNegotiateSa @ 0x140278CCC (IPSecInitiatorNegotiateSa.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAllocFromNPagedLookasideList @ 0x140106220 (WfpAllocFromNPagedLookasideList.c)
 *     WfpFreeToNPagedLookAsideList @ 0x14010F424 (WfpFreeToNPagedLookAsideList.c)
 *     WfpReportErrorIPSec @ 0x14012031C (WfpReportErrorIPSec.c)
 *     memset @ 0x1401B78C0 (memset.c)
 *     IPSecRefOffloadParams @ 0x140274540 (IPSecRefOffloadParams.c)
 *     IPSecDeRefSa @ 0x1402745F0 (IPSecDeRefSa.c)
 *     IPSecCanProcessUpcallAndRef @ 0x14027D95C (IPSecCanProcessUpcallAndRef.c)
 *     IPSecAllocateAndQueueWorkItem @ 0x14027DC34 (IPSecAllocateAndQueueWorkItem.c)
 *     IPSecDerefOutstandingUpcall @ 0x14027EDA8 (IPSecDerefOutstandingUpcall.c)
 */

__int64 __fastcall IPSecUpcallNotifySaNegotiation(__int64 a1, void *a2, int a3, _OWORD *a4)
{
  _QWORD *v4; // rdi
  int v8; // r14d
  int v9; // esi
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rbx
  __int64 v14; // rcx
  PVOID v16; // [rsp+30h] [rbp-38h] BYREF
  void *v17; // [rsp+78h] [rbp+10h] BYREF

  v17 = a2;
  v4 = 0LL;
  v16 = 0LL;
  v8 = 0;
  v9 = 0;
  if ( (unsigned __int8)IPSecCanProcessUpcallAndRef() )
  {
    v17 = 0LL;
    v8 = 1;
    v9 = 1;
    v12 = WfpAllocFromNPagedLookasideList(&stru_14022DC00, &v17);
    v13 = v12;
    if ( v12 )
    {
      WfpReportErrorIPSec(v12, "IPSecCreateNegotiationContext", 117LL);
      goto LABEL_11;
    }
    v4 = v17;
    memset(v17, 0, 0x50uLL);
    *v4 = a1;
    v16 = v4;
    *((_DWORD *)v4 + 2) = a3;
    if ( a4 )
    {
      *((_OWORD *)v4 + 1) = *a4;
      *((_OWORD *)v4 + 2) = a4[1];
      *((_OWORD *)v4 + 3) = a4[2];
      *((_OWORD *)v4 + 4) = a4[3];
    }
    IPSecRefOffloadParams(v14, a1);
    v11 = IPSecAllocateAndQueueWorkItem(IPSecProcessAsyncUpcallNotifySaNegotiation);
  }
  else
  {
    v11 = WfpReportSysErrorAsNtStatus(v10, (int)"IPSecUpcallNotifySaNegotiation", -1073741696);
  }
  v13 = v11;
  if ( !v11 )
    return v13;
  if ( v8 )
    IPSecDeRefSa(5LL, v4);
LABEL_11:
  if ( v4 )
    WfpFreeToNPagedLookAsideList(&stru_14022DC00, &v16);
  if ( v9 )
    IPSecDerefOutstandingUpcall();
  WfpReportErrorIPSec(v13, "IPSecUpcallNotifySaNegotiation", 392LL);
  return v13;
}
