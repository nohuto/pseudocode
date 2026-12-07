/*
 * XREFs of CcQueueAsyncGetDeviceGuid
 * Callers:
 *     CcInitializeVolumeCacheMap
 * Callees:
 *     CcDecrementVolumeUseCountWithDelete
 *     ExAllocatePoolWithTag
 *     ExQueueWorkItem
 *     ObfReferenceObjectWithTag
 */

__int64 __fastcall CcQueueAsyncGetDeviceGuid(__int64 a1, void *a2)
{
  char *PoolWithTag; // rbx

  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)1536, 0x30uLL, 'eTcC');
  if ( PoolWithTag )
  {
    ObfReferenceObjectWithTag(a2, 'tlfD');
    *((_QWORD *)PoolWithTag + 1) = a2;
    *(_QWORD *)PoolWithTag = a1;
    *((_QWORD *)PoolWithTag + 2) = 0LL;
    *((_QWORD *)PoolWithTag + 4) = CcGetDeviceGuidAsync;
    *((_QWORD *)PoolWithTag + 5) = PoolWithTag;
    ExQueueWorkItem((PWORK_QUEUE_ITEM)(PoolWithTag + 16), NormalWorkQueue);
    return 0LL;
  }
  else
  {
    CcDecrementVolumeUseCountWithDelete(a1);
    return 3221225626LL;
  }
}
