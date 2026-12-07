/*
 * XREFs of CcDereferencePartitionAndPrivateVolumeCacheMap
 * Callers:
 *     CcAsyncLazywriteWorkerThread
 *     CcAsyncReadWorker
 *     CcAsyncReadWorkerThread
 *     CcCachemapUninitWorkerThread
 *     CcCanIWrite
 *     CcCompleteAsyncLazywriteWorkerThread
 *     CcCompleteAsyncReadWorker
 *     CcDeletePrivateVolumeCacheMap
 *     CcDeleteSharedCacheMap
 *     CcInitializeAsyncReadForNodeHelper
 *     CcPostDeferredWrites
 *     CcQuickLazyWriteScanForVolume
 *     CcRemoveExternalCache
 *     CcRemoveExternalCacheEx
 *     CcUninitializeCacheMap
 *     CcWorkerThread
 * Callees:
 *     KeSetEvent
 */

char __fastcall CcDereferencePartitionAndPrivateVolumeCacheMap(__int64 a1, __int64 a2)
{
  signed __int64 v3; // rax
  char v4; // bl
  bool v5; // cc
  signed __int64 v6; // rax
  char v7; // di
  signed __int64 v8; // rax
  signed __int64 v9; // rax

  v3 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 1296), 0xFFFFFFFFFFFFFFFFuLL);
  v4 = 0;
  v5 = v3 <= 1;
  v6 = v3 - 1;
  if ( v5 )
  {
    if ( v6 )
    {
      __fastfail(0xEu);
    }
    v7 = 1;
    KeSetEvent((PRKEVENT)(a1 + 1328), 0, 0);
  }
  else
  {
    v7 = 0;
  }
  if ( a2 )
  {
    v8 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a2 + 8), 0xFFFFFFFFFFFFFFFFuLL);
    v5 = v8 <= 1;
    v9 = v8 - 1;
    if ( v5 )
    {
      if ( v9 )
      {
        __fastfail(0xEu);
      }
      v4 = 1;
    }
  }
  return v4 & v7;
}
