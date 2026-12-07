/*
 * XREFs of PiUEventDereferenceEventEntry
 * Callers:
 *     PiUEventDequeuePendingEventWorker
 *     PiUEventHandleGetEvent
 *     PiUEventNotifyUserMode
 *     PiUEventProcessEventWorker
 * Callees:
 *     ExAcquireFastMutex
 *     KeReleaseGuardedMutex
 *     KeSetEvent
 *     PiUEventFreeEventEntry
 */

__int64 __fastcall PiUEventDereferenceEventEntry(_QWORD *P)
{
  unsigned int v2; // edi

  ExAcquireFastMutex((PKGUARDED_MUTEX)P[2]);
  v2 = --*((_DWORD *)P + 14);
  if ( *((_BYTE *)P + 76) && v2 == 1 )
  {
    KeSetEvent((PRKEVENT)P[3], 0, 0);
  }
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)P[2]);
  if ( !v2 )
  {
    PiUEventFreeEventEntry(P);
  }
  return v2;
}
