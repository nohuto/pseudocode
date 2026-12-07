/*
 * XREFs of CcReferencePartitionAndPrivateVolumeCacheMap
 * Callers:
 *     CcDeferWrite
 *     CcDeleteSharedCacheMap
 *     CcIncrementWriteBehindPriority
 *     CcInitializeAsyncReadForNodeHelper
 *     CcPostWorkQueueAsyncLazywrite
 *     CcPostWorkQueueAsyncRead
 *     CcPostWorkQueueRegular
 *     CcPostWorkQueueSpecial
 *     CcReEngageWorkerThreads
 *     CcShouldSpinAsyncReadWorkerThread
 *     CcUninitializeCacheMap
 *     CcWorkerThread
 * Callees:
 *     <none>
 */

__int64 __fastcall CcReferencePartitionAndPrivateVolumeCacheMap(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = _InterlockedIncrement64((volatile signed __int64 *)(a1 + 1296));
  if ( result <= 1 )
  {
    __fastfail(0xEu);
  }
  if ( a2 )
  {
    result = _InterlockedIncrement64((volatile signed __int64 *)(a2 + 8));
    if ( result <= 1 )
    {
      __fastfail(0xEu);
    }
  }
  return result;
}
