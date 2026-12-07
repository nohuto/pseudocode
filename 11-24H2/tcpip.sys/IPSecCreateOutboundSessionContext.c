/*
 * XREFs of IPSecCreateOutboundSessionContext
 * Callers:
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon
 *     IPSecSetupTunnelSendInjectionContext
 * Callees:
 *     memset
 *     WfpAllocateFromPerProcessorLookasideList
 *     WfpReportErrorIPSec
 */

__int64 __fastcall IPSecCreateOutboundSessionContext(void **a1, int a2)
{
  __int64 v3; // rdi

  if ( a2 )
  {
    v3 = WfpAllocateFromPerProcessorLookasideList((__int64)qword_14022DBD0, a1);
    if ( !v3 )
    {
      memset(*a1, 0, 0x278uLL);
      *(_DWORD *)*a1 |= 8u;
      goto LABEL_4;
    }
LABEL_6:
    WfpReportErrorIPSec(v3, "IPSecCreateOutboundSessionContext", 198LL);
    return v3;
  }
  v3 = WfpAllocateFromPerProcessorLookasideList((__int64)qword_14022DBC0, a1);
  if ( v3 )
  {
    goto LABEL_6;
  }
  memset(*a1, 0, 0x208uLL);
  *(_DWORD *)*a1 |= 4u;
LABEL_4:
  *(_DWORD *)*a1 |= 2u;
  return v3;
}
