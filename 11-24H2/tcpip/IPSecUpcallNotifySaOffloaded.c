/*
 * XREFs of IPSecUpcallNotifySaOffloaded @ 0x14026F270
 * Callers:
 *     IPSecPlumbHw @ 0x14026DEE0 (IPSecPlumbHw.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x14012031C (WfpReportErrorIPSec.c)
 *     IPSecRefOffloadParams @ 0x140274540 (IPSecRefOffloadParams.c)
 *     IPSecDeRefSa @ 0x1402745F0 (IPSecDeRefSa.c)
 *     IPSecCanProcessUpcallAndRef @ 0x14027D95C (IPSecCanProcessUpcallAndRef.c)
 *     IPSecAllocateAndQueueWorkItem @ 0x14027DC34 (IPSecAllocateAndQueueWorkItem.c)
 *     IPSecDerefOutstandingUpcall @ 0x14027EDA8 (IPSecDerefOutstandingUpcall.c)
 */

__int64 __fastcall IPSecUpcallNotifySaOffloaded(__int64 a1)
{
  __int64 v1; // rcx
  __int64 v2; // rbx
  __int64 result; // rax
  __int64 v4; // [rsp+40h] [rbp+8h] BYREF

  v4 = a1;
  if ( (unsigned __int8)IPSecCanProcessUpcallAndRef() )
  {
    IPSecRefOffloadParams(v1, v4);
    result = IPSecAllocateAndQueueWorkItem(IPSecProcessAsyncUpcallNotifySaOffloaded);
    v2 = result;
    if ( !result )
      return result;
    IPSecDeRefSa(6LL, &v4);
    IPSecDerefOutstandingUpcall();
    goto LABEL_6;
  }
  v2 = WfpReportSysErrorAsNtStatus(v1, (int)"IPSecUpcallNotifySaOffloaded", -1073741696);
  if ( v2 )
LABEL_6:
    WfpReportErrorIPSec(v2, "IPSecUpcallNotifySaOffloaded", 310LL);
  return v2;
}
