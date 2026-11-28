/*
 * XREFs of IdpStateInit @ 0x1402828D4
 * Callers:
 *     IdpMainInit @ 0x14028B28C (IdpMainInit.c)
 * Callees:
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     WfpCreateFastRWLock @ 0x14011FF58 (WfpCreateFastRWLock.c)
 *     WfpHashtableCreate @ 0x140122878 (WfpHashtableCreate.c)
 *     WfpCreateLookasideListSimple @ 0x140174168 (WfpCreateLookasideListSimple.c)
 */

__int64 IdpStateInit()
{
  __int64 FastRWLock; // rbx

  FastRWLock = WfpHashtableCreate();
  if ( FastRWLock
    || (gIdpHashTableInit = 1, (FastRWLock = WfpCreateFastRWLock((PNDIS_RW_LOCK_EX *)&gIdpTableLock)) != 0) )
  {
    WfpReportError(FastRWLock, (int)"IdpStateInit");
  }
  else
  {
    WfpCreateLookasideListSimple(&gIdpStateLookaside, 0x110uLL, 0x74736449u);
    gIdpStateLookasideInit = 1;
  }
  return FastRWLock;
}
