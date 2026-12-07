/*
 * XREFs of IPsecFwdStateInit
 * Callers:
 *     IPSecInitAllModules
 * Callees:
 *     WfpCreateFastRWLock
 *     WfpCreateLookasideListSimple
 *     WfpHashtableCreate
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 */

__int64 IPsecFwdStateInit()
{
  __int64 FastRWLock; // rbx
  NTSTATUS v1; // eax
  __int64 v2; // rcx

  FastRWLock = WfpHashtableCreate(&gIPsecFwdStateTable);
  if ( !FastRWLock )
  {
    gIPsecFwdStateTableInit = 1;
    FastRWLock = WfpCreateFastRWLock((PNDIS_RW_LOCK_EX *)&gIPsecFwdStateTableLock);
    if ( !FastRWLock )
    {
      WfpCreateLookasideListSimple(&gIPsecFwdStateLookaside, 0x140uLL, 'swfI');
      gEtwResourceFlowLogHandle = 0LL;
      gIPsecFwdStateLookasideInit = 1;
      v1 = EtwRegister(&MS_BFE_FLOW_Operational, 0LL, 0LL, &gEtwResourceFlowLogHandle);
      if ( !v1 )
      {
        return FastRWLock;
      }
      FastRWLock = WfpReportSysErrorAsNtStatus(v2, "EtwRegister", v1);
    }
  }
  if ( FastRWLock )
  {
    WfpReportErrorIPSec(FastRWLock, "IPsecFwdStateInit", 296LL);
  }
  return FastRWLock;
}
