/*
 * XREFs of PolicyConfigRemoveDynamicRoutingRule
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveRule@DynamicAudioEndpointManager@@QEAAJPEAX_J@Z
 */

__int64 __fastcall PolicyConfigRemoveDynamicRoutingRule(DynamicAudioEndpointManager *a1, __int64 a2)
{
  return DynamicAudioEndpointManager::RemoveRule(a1, a1, a2);
}
