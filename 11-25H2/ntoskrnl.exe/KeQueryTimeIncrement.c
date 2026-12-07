/*
 * XREFs of KeQueryTimeIncrement
 * Callers:
 *     EtwpSendDataBlock
 *     FsRtlCancellableWaitForMultipleObjects
 *     FsRtlCancellableWaitForSingleObject
 *     SPCallServerHandleQueryPolicy
 *     sub_14070AB14
 *     sub_1407CFF70
 *     sub_140C72158
 * Callees:
 *     <none>
 */

ULONG KeQueryTimeIncrement(void)
{
  return KeMaximumIncrement;
}
