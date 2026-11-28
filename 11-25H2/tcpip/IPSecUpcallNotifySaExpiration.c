/*
 * XREFs of IPSecUpcallNotifySaExpiration @ 0x14026F090
 * Callers:
 *     IPSecDriverInitiateDeleteSaPairFromInboundSa @ 0x140265ED8 (IPSecDriverInitiateDeleteSaPairFromInboundSa.c)
 *     IPSecDriverInitiateExpireInboundSa @ 0x140265F78 (IPSecDriverInitiateExpireInboundSa.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1401205BC (WfpReportErrorIPSec.c)
 *     IPSecRefOffloadParams @ 0x140274540 (IPSecRefOffloadParams.c)
 *     IPSecDeRefSa @ 0x1402745F0 (IPSecDeRefSa.c)
 *     IPSecCanProcessUpcallAndRef @ 0x14027D95C (IPSecCanProcessUpcallAndRef.c)
 *     IPSecAllocateAndQueueWorkItem @ 0x14027DC34 (IPSecAllocateAndQueueWorkItem.c)
 *     IPSecDerefOutstandingUpcall @ 0x14027EDA8 (IPSecDerefOutstandingUpcall.c)
 */

__int64 __fastcall IPSecUpcallNotifySaExpiration(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rbx
  __int64 result; // rax
  __int64 v5; // rcx
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  v6 = a1;
  if ( (unsigned __int8)IPSecCanProcessUpcallAndRef() )
  {
    IPSecRefOffloadParams(v2, a1);
    result = IPSecAllocateAndQueueWorkItem(IPSecProcessAsyncUpcallNotifySaExpiration);
    v3 = result;
    if ( !result )
      return result;
    IPSecDeRefSa(v5, &v6);
    IPSecDerefOutstandingUpcall();
    goto LABEL_6;
  }
  v3 = WfpReportSysErrorAsNtStatus(v2, (int)"IPSecUpcallNotifySaExpiration", -1073741696);
  if ( v3 )
LABEL_6:
    WfpReportErrorIPSec(v3, "IPSecUpcallNotifySaExpiration", 255LL);
  return v3;
}
