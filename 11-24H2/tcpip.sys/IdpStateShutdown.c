/*
 * XREFs of IdpStateShutdown
 * Callers:
 *     IdpMainShutdown
 * Callees:
 *     IdpDeleteAllStateEntries
 *     WfpDestroyFastRWLock
 *     WfpDestroyNPagedLookasideList
 *     WfpHashtableDestroy
 */

void IdpStateShutdown()
{
  if ( gIdpHashTableInit )
  {
    IdpDeleteAllStateEntries();
    WfpHashtableDestroy(&gIdpStateTable, 0LL);
    gIdpHashTableInit = 0;
  }
  if ( gIdpTableLock )
  {
    WfpDestroyFastRWLock((PNDIS_RW_LOCK_EX *)&gIdpTableLock);
  }
  if ( gIdpStateLookasideInit )
  {
    WfpDestroyNPagedLookasideList(&gIdpStateLookaside);
    gIdpStateLookasideInit = 0;
  }
}
