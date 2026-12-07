/*
 * XREFs of ?BigHammerInvalidateConsumingAnimations@CInteractionTracker2@@IEAAXW4Enum@InteractionTracker2Property@@@Z
 * Callers:
 *     ?AddOrUpdatePendingInertiaStateChange@CInteractionTracker2@@UEAAXW4ScrollAxis@@MW4TrackerUpdateType@CInteractionTrackerBase@@@Z
 *     ?SetMaxPositionInternal@CInteractionTracker2@@AEAAXAEBUD2DVector3@@@Z
 *     ?SetMaxScaleInternal@CInteractionTracker2@@AEAAXM@Z
 *     ?SetMinPositionInternal@CInteractionTracker2@@AEAAXAEBUD2DVector3@@@Z
 *     ?SetMinScaleInternal@CInteractionTracker2@@AEAAXM@Z
 *     ?SetPositionInertiaDecayRateInternal@CInteractionTracker2@@AEAAXAEBUD2DVector3@@@Z
 *     ?SetPositionInternal@CInteractionTracker2@@EEAAXAEBUD2DVector3@@W4TrackerUpdateType@CInteractionTrackerBase@@@Z
 *     ?SetScaleInertiaDecayRateInternal@CInteractionTracker2@@AEAAXM@Z
 *     ?SetScaleInternal@CInteractionTracker2@@EEAAXMW4TrackerUpdateType@CInteractionTrackerBase@@@Z
 *     ?UpdatePositionRoundingSuggestion@CInteractionTracker2@@AEAAXXZ
 * Callees:
 *     ?empty@?$vector_facade@PEAVCBaseExpression@@V?$pointer_buffer_impl@PEAVCBaseExpression@@$0A@@detail@@@detail@@QEBA_NXZ
 *     ?end@?$vector_facade@PEAVCBaseExpression@@V?$pointer_buffer_impl@PEAVCBaseExpression@@$0A@@detail@@@detail@@QEBA?AV?$basic_iterator@QEAVCBaseExpression@@@2@XZ
 *     ?first@?$pointer_buffer_impl@PEAVCBaseExpression@@$0A@@detail@@QEBAPEAPEAVCBaseExpression@@XZ
 *     ?GetAnimationConsumersForProperty@CResource@@QEBAAEBV?$vector_facade@PEAVCBaseExpression@@V?$pointer_buffer_impl@PEAVCBaseExpression@@$0A@@detail@@@detail@@UDCOMPOSITION_PROPERTY_ID@@@Z
 *     ?Invalidate@CExpressionManager@@QEAAXXZ
 */

void __fastcall CInteractionTracker2::BigHammerInvalidateConsumingAnimations(__int64 a1, unsigned int a2)
{
  _QWORD *AnimationConsumersForProperty; // rdi
  __int64 *v4; // rbx
  CExpressionManager *v5; // rbx
  __int64 v6; // rax
  __int64 *v7; // [rsp+40h] [rbp+18h] BYREF

  AnimationConsumersForProperty = CResource::GetAnimationConsumersForProperty(a1, a2);
  if ( !detail::vector_facade<CBaseExpression *,detail::pointer_buffer_impl<CBaseExpression *,0>>::empty(AnimationConsumersForProperty) )
  {
    v4 = (__int64 *)detail::pointer_buffer_impl<CBaseExpression *,0>::first(AnimationConsumersForProperty);
    detail::vector_facade<CBaseExpression *,detail::pointer_buffer_impl<CBaseExpression *,0>>::end(
      AnimationConsumersForProperty,
      &v7);
    while ( v4 != v7 )
    {
      v6 = *v4++;
      *(_QWORD *)(v6 + 168) = 0LL;
    }
    v5 = *(CExpressionManager **)(*(_QWORD *)(a1 + 24) + 856LL);
    CExpressionManager::Invalidate(v5);
    *((_BYTE *)v5 + 419) = 1;
  }
}
