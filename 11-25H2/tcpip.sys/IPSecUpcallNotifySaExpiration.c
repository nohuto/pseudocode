/*
 * XREFs of IPSecUpcallNotifySaExpiration
 * Callers:
 *     IPSecDriverInitiateDeleteSaPairFromInboundSa
 *     IPSecDriverInitiateExpireInboundSa
 * Callees:
 *     IPSecAllocateAndQueueWorkItem
 *     IPSecCanProcessUpcallAndRef
 *     IPSecDerefOutstandingUpcall
 *     IPSecDeRefSa
 *     IPSecRefOffloadParams
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IPSecUpcallNotifySaExpiration(volatile signed __int32 *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rbx
  __int64 v4; // rdx
  __int64 result; // rax
  __int64 v6; // rcx
  volatile signed __int32 *v7; // [rsp+40h] [rbp+8h] BYREF

  v7 = a1;
  if ( IPSecCanProcessUpcallAndRef() )
  {
    IPSecRefOffloadParams(v2, a1);
    result = IPSecAllocateAndQueueWorkItem((__int64)IPSecProcessAsyncUpcallNotifySaExpiration, v4);
    v3 = result;
    if ( !result )
    {
      return result;
    }
    IPSecDeRefSa(v6, &v7);
    IPSecDerefOutstandingUpcall();
    goto LABEL_6;
  }
  v3 = WfpReportSysErrorAsNtStatus(v2, "IPSecUpcallNotifySaExpiration", -1073741696);
  if ( v3 )
  {
LABEL_6:
    WfpReportErrorIPSec(v3, "IPSecUpcallNotifySaExpiration", 255LL);
  }
  return v3;
}
