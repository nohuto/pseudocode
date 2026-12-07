/*
 * XREFs of KeQueryTimeIncrement
 * Callers:
 *     EtwpSendDataBlock
 *     FsRtlCancellableWaitForMultipleObjects
 *     FsRtlCancellableWaitForSingleObject
 *     SPCallServerHandleQueryPolicy
 *     sub_14070DB14
 *     sub_1407D3060
 *     sub_140C76158
 * Callees:
 *     <none>
 */

ULONG KeQueryTimeIncrement(void)
{
  return KeMaximumIncrement;
}
