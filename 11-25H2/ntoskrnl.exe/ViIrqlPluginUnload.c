/*
 * XREFs of ViIrqlPluginUnload
 * Callers:
 *     <none>
 * Callees:
 *     ExFreePoolWithTag
 */

void ViIrqlPluginUnload()
{
  _InterlockedExchange(&ViIrqlTrimAndLog, 0);
  if ( ViTrackIrqlQueue )
  {
    ExFreePoolWithTag(ViTrackIrqlQueue, 'lqrI');
    ViTrackIrqlQueue = 0LL;
  }
  if ( VfKeCriticalRegionTraces )
  {
    ExFreePoolWithTag(VfKeCriticalRegionTraces, 'RCfV');
    VfKeCriticalRegionTraces = 0LL;
  }
}
