/*
 * XREFs of IPsecFwdStateShutdown @ 0x14026C1F8
 * Callers:
 *     IPSecUnInitAllModules @ 0x1402655F8 (IPSecUnInitAllModules.c)
 * Callees:
 *     WfpHashtableDestroy @ 0x140125070 (WfpHashtableDestroy.c)
 *     WfpDestroyFastRWLock @ 0x14013F0F8 (WfpDestroyFastRWLock.c)
 *     WfpDestroyNPagedLookasideList @ 0x1401741A0 (WfpDestroyNPagedLookasideList.c)
 *     IPsecDeleteAllFwdStateEntries @ 0x14026BA58 (IPsecDeleteAllFwdStateEntries.c)
 */

void IPsecFwdStateShutdown()
{
  if ( gEtwResourceFlowLogHandle )
  {
    EtwUnregister(gEtwResourceFlowLogHandle);
    gEtwResourceFlowLogHandle = 0LL;
  }
  if ( gIPsecFwdStateTableInit )
  {
    IPsecDeleteAllFwdStateEntries();
    WfpHashtableDestroy(&gIPsecFwdStateTable, 0LL);
    gIPsecFwdStateTableInit = 0;
  }
  if ( gIPsecFwdStateTableLock )
    WfpDestroyFastRWLock((PNDIS_RW_LOCK_EX *)&gIPsecFwdStateTableLock);
  if ( gIPsecFwdStateLookasideInit )
  {
    WfpDestroyNPagedLookasideList(&gIPsecFwdStateLookaside);
    gIPsecFwdStateLookasideInit = 0;
  }
}
