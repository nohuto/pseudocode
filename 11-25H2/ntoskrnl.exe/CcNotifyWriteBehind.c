/*
 * XREFs of CcNotifyWriteBehind
 * Callers:
 *     MiShutdownSystem
 *     MmDuplicateMemory
 * Callees:
 *     CcForEachPartition
 */

_UNKNOWN **CcNotifyWriteBehind()
{
  return CcForEachPartition((__int64)CcNotifyWriteBehindHelper, 2LL, 0, 0);
}
