/*
 * XREFs of IdpStateInit
 * Callers:
 *     IdpMainInit
 * Callees:
 *     WfpCreateFastRWLock
 *     WfpCreateLookasideListSimple
 *     WfpHashtableCreate
 *     WfpReportError
 */

__int64 IdpStateInit()
{
  __int64 FastRWLock; // rbx

  FastRWLock = WfpHashtableCreate(&gIdpStateTable);
  if ( FastRWLock
    || (gIdpHashTableInit = 1, (FastRWLock = WfpCreateFastRWLock((PNDIS_RW_LOCK_EX *)&gIdpTableLock)) != 0) )
  {
    WfpReportError(FastRWLock, "IdpStateInit");
  }
  else
  {
    WfpCreateLookasideListSimple(&gIdpStateLookaside, 0x110uLL, 'tsdI');
    gIdpStateLookasideInit = 1;
  }
  return FastRWLock;
}
