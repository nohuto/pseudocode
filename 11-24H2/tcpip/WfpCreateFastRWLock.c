/*
 * XREFs of WfpCreateFastRWLock @ 0x14011FCB8
 * Callers:
 *     IPSecCreateSa @ 0x14011FAE4 (IPSecCreateSa.c)
 *     AleInitMasterHashTable @ 0x14015F15C (AleInitMasterHashTable.c)
 *     WfpAleInitializeRemoteEndpointPartition @ 0x140163984 (WfpAleInitializeRemoteEndpointPartition.c)
 *     WfpVpnAppTriggerInit @ 0x1401677C0 (WfpVpnAppTriggerInit.c)
 *     WfpInitializeTimerManager @ 0x140174A2C (WfpInitializeTimerManager.c)
 *     IPsecFwAddFlowContext @ 0x140187B60 (IPsecFwAddFlowContext.c)
 *     IPsecInitS2STunnelInterfaceTable @ 0x14018C9CC (IPsecInitS2STunnelInterfaceTable.c)
 *     IPSecInitializeNsConnectionModule @ 0x1402691D0 (IPSecInitializeNsConnectionModule.c)
 *     IPsecInitMasterHashTable @ 0x14026A1C4 (IPsecInitMasterHashTable.c)
 *     IPsecFwdStateInit @ 0x14026BE1C (IPsecFwdStateInit.c)
 *     IPSecInitializeTaskOffloadModule @ 0x14026DBD8 (IPSecInitializeTaskOffloadModule.c)
 *     IdpStateInit @ 0x1402828D4 (IdpStateInit.c)
 *     IdpQosInit @ 0x140283178 (IdpQosInit.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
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
    v6 = WfpReportSysErrorAsNtStatus(v4, (int)"NdisAllocateRWLock", -1073741801);
    v2 = v6;
    if ( v6 )
      WfpReportError(v6, (int)"WfpCreateFastRWLock");
  }
  return v2;
}
