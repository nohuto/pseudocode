/*
 * XREFs of ExTryConvertSharedToExclusiveLite
 * Callers:
 *     CmpReplicateKeyToVirtual
 * Callees:
 *     ExpTryConvertSharedToExclusiveLite
 *     KeBugCheckEx
 */

char ExTryConvertSharedToExclusiveLite()
{
  if ( (CmpRegistryLock->ReservedLowFlags & 1) != 0 )
  {
    KeBugCheckEx(0x1C6u, 0xEuLL, (ULONG_PTR)CmpRegistryLock, 0LL, 0LL);
  }
  return ExpTryConvertSharedToExclusiveLite((__int64)CmpRegistryLock);
}
