/*
 * XREFs of IdpQosShutdown @ 0x1402833FC
 * Callers:
 *     IdpMainShutdown @ 0x14025DC6C (IdpMainShutdown.c)
 * Callees:
 *     WfpHashtableDestroy @ 0x140124DD0 (WfpHashtableDestroy.c)
 *     WfpDestroyFastRWLock @ 0x14013EF68 (WfpDestroyFastRWLock.c)
 *     WfpDestroyNPagedLookasideList @ 0x1401743B0 (WfpDestroyNPagedLookasideList.c)
 *     IdpQosDeleteAllFlows @ 0x140282F9C (IdpQosDeleteAllFlows.c)
 */

void IdpQosShutdown()
{
  if ( gIdpQosFlowTableInit )
  {
    IdpQosDeleteAllFlows();
    WfpHashtableDestroy(&gIdpQosFlowTable, 0LL);
    gIdpQosFlowTableInit = 0;
  }
  if ( gIdpQosFlowTableLock )
    WfpDestroyFastRWLock((PNDIS_RW_LOCK_EX *)&gIdpQosFlowTableLock);
  if ( gIdpQosFlowLookasideInit )
  {
    WfpDestroyNPagedLookasideList(&gIdpQosFlowLookaside);
    gIdpQosFlowLookasideInit = 0;
  }
  if ( gIdpQosPacerCreateLookasideInit )
  {
    WfpDestroyNPagedLookasideList(&gIdpQosPacerCreateLookaside);
    gIdpQosPacerCreateLookasideInit = 0;
  }
}
