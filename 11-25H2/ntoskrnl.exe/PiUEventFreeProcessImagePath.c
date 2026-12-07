/*
 * XREFs of PiUEventFreeProcessImagePath
 * Callers:
 *     PiUEventDequeuePendingEventWorker
 *     PiUEventHandleGetEvent
 *     PiUEventMovePendingEventToSynchronousQueue
 *     PiUEventNotifyClient
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall PiUEventFreeProcessImagePath(void **a1)
{
  wchar_t *v2; // rcx

  if ( a1 )
  {
    v2 = (wchar_t *)*a1;
    if ( v2 )
    {
      if ( v2 != L"unknown" )
      {
        ExFreePoolWithTag(v2, 'YpnP');
        *a1 = 0LL;
      }
    }
  }
}
