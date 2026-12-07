/*
 * XREFs of IPsecFwRetrieveFlowContext
 * Callers:
 *     IPsecFwAddFlowContext
 *     IpSecFwPacketsProcessing
 * Callees:
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IPsecFwRetrieveFlowContext(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // ebx
  int Context; // eax
  __int64 v5; // rcx
  int v6; // r8d

  v2 = 0;
  *a2 = 0LL;
  if ( a1 )
  {
    Context = NetioFlowRetrieveContext(a1, 2LL, (__int64)IPsecFwReferenceFlowContext, (__int64)a2);
    if ( Context )
    {
      v6 = Context;
      return (unsigned int)WfpReportSysErrorAsNtStatus(v5, "NetioFlowRetrieveContext", v6);
    }
    if ( !*a2 )
    {
      v6 = -1073741275;
      return (unsigned int)WfpReportSysErrorAsNtStatus(v5, "NetioFlowRetrieveContext", v6);
    }
  }
  return v2;
}
