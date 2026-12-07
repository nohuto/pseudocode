/*
 * XREFs of IPSecUpcallNotifySaOffloaded
 * Callers:
 *     IPSecPlumbHw
 * Callees:
 *     IPSecAllocateAndQueueWorkItem
 *     IPSecCanProcessUpcallAndRef
 *     IPSecDerefOutstandingUpcall
 *     IPSecDeRefSa
 *     IPSecRefOffloadParams
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IPSecUpcallNotifySaOffloaded(volatile signed __int32 *a1)
{
  __int64 v1; // rcx
  __int64 v2; // rbx
  __int64 result; // rax
  volatile signed __int32 *v4; // [rsp+40h] [rbp+8h] BYREF

  v4 = a1;
  if ( IPSecCanProcessUpcallAndRef() )
  {
    IPSecRefOffloadParams(v1, v4);
    result = IPSecAllocateAndQueueWorkItem((__int64)IPSecProcessAsyncUpcallNotifySaOffloaded, (__int64)v4);
    v2 = result;
    if ( !result )
    {
      return result;
    }
    IPSecDeRefSa(6LL, &v4);
    IPSecDerefOutstandingUpcall();
    goto LABEL_6;
  }
  v2 = WfpReportSysErrorAsNtStatus(v1, "IPSecUpcallNotifySaOffloaded", -1073741696);
  if ( v2 )
  {
LABEL_6:
    WfpReportErrorIPSec(v2, "IPSecUpcallNotifySaOffloaded", 310LL);
  }
  return v2;
}
