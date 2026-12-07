/*
 * XREFs of Simulator_AllocAndInitTestData
 * Callers:
 *     ACPIGet
 *     ACPIInterruptDispatchEventDpc
 *     AMLIAsyncEvalObject
 *     AMLIEvalNameSpaceObject
 *     Simulator_NotifyNamespaceCollision
 *     Simulator_NotifyTablesAreLoaded
 *     Simulator_Pre_RegEventHandler
 *     Simulator_RefreshTree
 * Callees:
 *     memset
 */

PVOID Simulator_AllocAndInitTestData()
{
  PVOID Pool2; // rax
  PVOID v1; // rbx

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x50uLL, 'DASA');
  v1 = Pool2;
  if ( Pool2 )
  {
    memset(Pool2, 0, 0x50uLL);
  }
  return v1;
}
