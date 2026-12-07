/*
 * XREFs of ?GreAcquireSemaphoreSharedStarveExclusiveInternal@@YAXPEAUHSEMAPHORE__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall GreAcquireSemaphoreSharedStarveExclusiveInternal(_ERESOURCE *Resource)
{
  if ( Resource )
  {
    PsEnterPriorityRegion();
    KeEnterCriticalRegion();
    ExAcquireSharedStarveExclusive(Resource, 1u);
  }
}
