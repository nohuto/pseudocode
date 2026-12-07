/*
 * XREFs of WfpCreateFastRWLock
 * Callers:
 *     AleInitMasterHashTable
 *     IdpQosInit
 *     IdpStateInit
 *     IPSecCreateSa
 *     IPsecFwAddFlowContext
 *     IPsecFwdStateInit
 *     IPSecInitializeNsConnectionModule
 *     IPSecInitializeTaskOffloadModule
 *     IPsecInitMasterHashTable
 *     IPsecInitS2STunnelInterfaceTable
 *     WfpAleInitializeRemoteEndpointPartition
 *     WfpInitializeTimerManager
 *     WfpVpnAppTriggerInit
 * Callees:
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall WfpCreateFastRWLock(PNDIS_RW_LOCK_EX *a1)
{
  __int64 v2; // rbx
  PNDIS_RW_LOCK_EX RWLock; // rax
  __int64 v4; // rcx
  __int64 v6; // rax

  v2 = 0LL;
  RWLock = NdisAllocateRWLock(gNdisGenericObject);
  if ( RWLock )
  {
    *a1 = RWLock;
  }
  else
  {
    v6 = WfpReportSysErrorAsNtStatus(v4, "NdisAllocateRWLock", -1073741801);
    v2 = v6;
    if ( v6 )
    {
      WfpReportError(v6, "WfpCreateFastRWLock");
    }
  }
  return v2;
}
