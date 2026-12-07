/*
 * XREFs of VfMiscPluginUnload
 * Callers:
 *     <none>
 * Callees:
 *     VfDeleteLookasideTree
 *     VfDeleteResourceTree
 */

__int64 VfMiscPluginUnload()
{
  if ( (VfRuleClasses & 0x400000) == 0 )
  {
    _InterlockedAnd((volatile signed __int32 *)&KeNumberProcessorsGroup0[9], 0xFFFFFDF9);
  }
  VfDeleteResourceTree();
  return VfDeleteLookasideTree();
}
