/*
 * XREFs of ?CreateAnimationTriggerProxyFromSharedHandle@CCompositor@@QEAAJPEAXPEAPEAVCAnimationTriggerProxy@@@Z
 * Callers:
 *     ?_SetStoryboardTriggerForAnimationClock@CAnimationScheduler@@AEAAJU_GUID@@@Z
 *     ?_TriggerAnimation@CAnimationClock@@AEAAJXZ
 * Callees:
 *     ??$CreateProxyFromSharedHandle@VCAnimationTriggerProxy@@@CCompositor@@IEAAJPEAXPEAPEAVCAnimationTriggerProxy@@@Z
 */

// attributes: thunk
__int64 __fastcall CCompositor::CreateAnimationTriggerProxyFromSharedHandle(__int64 this, __int64 a2, CBaseObject **a3)
{
  return CCompositor::CreateProxyFromSharedHandle<CAnimationTriggerProxy>(this, a2, a3);
}
