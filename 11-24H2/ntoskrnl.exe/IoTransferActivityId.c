/*
 * XREFs of IoTransferActivityId
 * Callers:
 *     <none>
 * Callees:
 *     EtwWriteEx
 *     IopIsActivityTracingEventEnabled
 */

void IoTransferActivityId(LPCGUID ActivityId, LPCGUID RelatedActivityId)
{
  if ( IopIsActivityTracingEventEnabled(&IoTrace_ActivityIdTransfer) )
  {
    EtwWriteEx(IoTraceHandle, &IoTrace_ActivityIdTransfer, 0LL, 0, ActivityId, RelatedActivityId, 0, 0LL);
  }
}
