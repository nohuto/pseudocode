/*
 * XREFs of ViPtPluginUnload
 * Callers:
 *     VfPoolTrackingEntry
 * Callees:
 *     ExClearPoolFlags
 *     ExFreePoolWithTag
 *     ExWaitForRundownProtectionRelease
 *     ViPtDeleteAvlTrees
 */

void ViPtPluginUnload()
{
  ExClearPoolFlags(16);
  if ( (VfOptionFlags & 0x1000) != 0 )
  {
    ViPtDeleteAvlTrees();
  }
  if ( VfPoolTraces )
  {
    ExWaitForRundownProtectionRelease(&ViPtUnloadRundown);
    ExFreePoolWithTag(VfPoolTraces, 'nIiV');
    VfPoolTraces = 0LL;
    _InterlockedExchange64((volatile __int64 *)&ViPtUnloadRundown, 1LL);
  }
  VfPoolTracesLength = 0;
  VfPoolTracesIndex = 0;
}
