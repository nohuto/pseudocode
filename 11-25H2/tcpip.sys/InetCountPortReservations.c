/*
 * XREFs of InetCountPortReservations
 * Callers:
 *     InetEnumerateAllPortExclusionObjects
 *     InetEnumerateAllPortReservationObjects
 * Callees:
 *     <none>
 */

__int64 __fastcall InetCountPortReservations(PERESOURCE Resource)
{
  _QWORD *SharedWaiters; // rdx
  unsigned int v3; // ebx

  KeEnterCriticalRegion();
  ExAcquireResourceSharedLite(Resource, 1u);
  SharedWaiters = Resource[1].SharedWaiters;
  v3 = 0;
  while ( SharedWaiters )
  {
    SharedWaiters = (_QWORD *)*SharedWaiters;
    ++v3;
  }
  ExReleaseResourceLite(Resource);
  KeLeaveCriticalRegion();
  return v3;
}
