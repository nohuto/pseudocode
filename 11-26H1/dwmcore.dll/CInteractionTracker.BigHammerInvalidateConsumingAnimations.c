/*
 * XREFs of ?BigHammerInvalidateConsumingAnimations@CInteractionTracker@@IEAAXW4Enum@InteractionTrackerProperty@@@Z
 * Callers:
 *     ?AddOrUpdatePendingInertiaStateChange@CInteractionTracker@@UEAAXW4ScrollAxis@@MW4TrackerUpdateType@CInteractionTrackerBase@@@Z
 *     ?SetMaxPosition@CInteractionTracker@@AEAAXAEBUD2DVector3@@@Z
 *     ?SetMaxScale@CInteractionTracker@@AEAAXM@Z
 *     ?SetMinPosition@CInteractionTracker@@AEAAXAEBUD2DVector3@@@Z
 *     ?SetMinScale@CInteractionTracker@@AEAAXM@Z
 *     ?SetPositionInertiaDecayRate@CInteractionTracker@@AEAAXAEBUD2DVector3@@@Z
 *     ?SetPositionInternal@CInteractionTracker@@EEAAXAEBUD2DVector3@@W4TrackerUpdateType@CInteractionTrackerBase@@@Z
 *     ?SetScaleInertiaDecayRate@CInteractionTracker@@AEAAXM@Z
 *     ?SetScaleInternal@CInteractionTracker@@EEAAXMW4TrackerUpdateType@CInteractionTrackerBase@@@Z
 *     ?UpdatePositionRoundingSuggestion@CInteractionTracker@@AEAAXXZ
 * Callees:
 *     ?empty@?$vector_facade@PEAVCBaseExpression@@V?$pointer_buffer_impl@PEAVCBaseExpression@@$0A@@detail@@@detail@@QEBA_NXZ
 *     ?end@?$vector_facade@PEAVCBaseExpression@@V?$pointer_buffer_impl@PEAVCBaseExpression@@$0A@@detail@@@detail@@QEBA?AV?$basic_iterator@QEAVCBaseExpression@@@2@XZ
 *     ?first@?$pointer_buffer_impl@PEAVCBaseExpression@@$0A@@detail@@QEBAPEAPEAVCBaseExpression@@XZ
 *     ?GetAnimationConsumersForProperty@CResource@@QEBAAEBV?$vector_facade@PEAVCBaseExpression@@V?$pointer_buffer_impl@PEAVCBaseExpression@@$0A@@detail@@@detail@@UDCOMPOSITION_PROPERTY_ID@@@Z
 *     ?Invalidate@CExpressionManager@@QEAAXXZ
 */

void __fastcall CInteractionTracker::BigHammerInvalidateConsumingAnimations(__int64 a1, unsigned int a2)
{
  _QWORD *AnimationConsumersForProperty; // rdi
  __int64 *v4; // rbx
  __int64 v5; // rax
  CExpressionManager *v6; // rbx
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
      v5 = *v4++;
      *(_QWORD *)(v5 + 168) = 0LL;
    }
    v6 = *(CExpressionManager **)(*(_QWORD *)(a1 + 24) + 856LL);
    CExpressionManager::Invalidate(v6);
    *((_BYTE *)v6 + 419) = 1;
  }
}
