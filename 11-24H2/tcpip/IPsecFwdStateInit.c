/*
 * XREFs of IPsecFwdStateInit @ 0x14026BE1C
 * Callers:
 *     IPSecInitAllModules @ 0x1402653C0 (IPSecInitAllModules.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpCreateFastRWLock @ 0x14011FCB8 (WfpCreateFastRWLock.c)
 *     WfpReportErrorIPSec @ 0x14012031C (WfpReportErrorIPSec.c)
 *     WfpHashtableCreate @ 0x1401225D8 (WfpHashtableCreate.c)
 *     WfpCreateLookasideListSimple @ 0x140174378 (WfpCreateLookasideListSimple.c)
 */

__int64 IPsecFwdStateInit()
{
  __int64 FastRWLock; // rbx
  NTSTATUS v1; // eax
  __int64 v2; // rcx

  FastRWLock = WfpHashtableCreate();
  if ( !FastRWLock )
  {
    gIPsecFwdStateTableInit = 1;
    FastRWLock = WfpCreateFastRWLock((PNDIS_RW_LOCK_EX *)&gIPsecFwdStateTableLock);
    if ( !FastRWLock )
    {
      WfpCreateLookasideListSimple(&gIPsecFwdStateLookaside, 0x140uLL, 0x73776649u);
      gEtwResourceFlowLogHandle = 0LL;
      gIPsecFwdStateLookasideInit = 1;
      v1 = EtwRegister(&MS_BFE_FLOW_Operational, 0LL, 0LL, &gEtwResourceFlowLogHandle);
      if ( !v1 )
        return FastRWLock;
      FastRWLock = WfpReportSysErrorAsNtStatus(v2, (int)"EtwRegister", v1);
    }
  }
  if ( FastRWLock )
    WfpReportErrorIPSec(FastRWLock, "IPsecFwdStateInit", 296LL);
  return FastRWLock;
}
