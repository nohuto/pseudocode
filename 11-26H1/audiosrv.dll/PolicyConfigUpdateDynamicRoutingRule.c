/*
 * XREFs of PolicyConfigUpdateDynamicRoutingRule
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateRule@DynamicAudioEndpointManager@@QEAAJPEAX_JPEAU_DynamicRoutingRule@@@Z
 */

__int64 __fastcall PolicyConfigUpdateDynamicRoutingRule(
        DynamicAudioEndpointManager *a1,
        __int64 a2,
        struct _DynamicRoutingRule *a3)
{
  return DynamicAudioEndpointManager::UpdateRule(a1, a1, a2, a3);
}
