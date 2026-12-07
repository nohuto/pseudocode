/*
 * XREFs of PiUEventGatherEventData
 * Callers:
 *     PiUEventDequeuePendingEventWorker
 *     PiUEventHandleGetEvent
 *     PiUEventMovePendingEventToSynchronousQueue
 *     PiUEventNotifyClient
 *     PiUEventNotifyUserMode
 * Callees:
 *     PnpExtractCategorySpecificEventData
 */

void __fastcall PiUEventGatherEventData(__int64 a1, const WCHAR **a2, _QWORD *a3, _QWORD *a4)
{
  const WCHAR *v4; // r10

  v4 = &word_140B064D0;
  if ( *(_QWORD *)(a1 + 64) )
  {
    v4 = *(const WCHAR **)(a1 + 64);
  }
  *a2 = v4;
  PnpExtractCategorySpecificEventData(a1 + 80, a3, a4);
}
