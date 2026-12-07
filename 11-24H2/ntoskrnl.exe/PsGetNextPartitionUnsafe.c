/*
 * XREFs of PsGetNextPartitionUnsafe
 * Callers:
 *     CcCoalescingCallBack
 *     CcForEachPartition
 *     CcGetDirtyPages
 *     CcIsThereDirtyData
 *     ExSwapinWorkerThreads
 *     PsGetNextPartition
 * Callees:
 *     ExAcquireSpinLockShared
 *     ExReleaseSpinLockShared
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectSafeWithTag
 */

_UNKNOWN **__fastcall PsGetNextPartitionUnsafe(_QWORD *Object)
{
  _UNKNOWN **v2; // rsi
  KIRQL v3; // al
  _UNKNOWN **v4; // rbx
  KIRQL v5; // r14

  v2 = 0LL;
  v3 = ExAcquireSpinLockShared(&PspActivePartitionListLock);
  v4 = (_UNKNOWN **)PspActivePartitionListHead;
  v5 = v3;
  if ( Object )
  {
    v4 = (_UNKNOWN **)Object[7];
  }
  while ( v4 != &PspActivePartitionListHead )
  {
    if ( ObReferenceObjectSafeWithTag(v4 - 7, 'nEsP') )
    {
      v2 = v4 - 7;
      break;
    }
    v4 = (_UNKNOWN **)*v4;
  }
  ExReleaseSpinLockShared(&PspActivePartitionListLock, v5);
  if ( Object )
  {
    ObfDereferenceObjectWithTag(Object, 'nEsP');
  }
  return v2;
}
