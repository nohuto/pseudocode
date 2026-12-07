/*
 * XREFs of ?Invalidate@CExpressionManager@@QEAAXXZ
 * Callers:
 *     ?BigHammerInvalidateConsumingAnimations@CInteractionTracker2@@IEAAXW4Enum@InteractionTracker2Property@@@Z
 *     ?BigHammerInvalidateConsumingAnimations@CInteractionTracker@@IEAAXW4Enum@InteractionTrackerProperty@@@Z
 *     ?InvalidateConsumingAnimationsInternal@CResource@@AEAAXUDCOMPOSITION_PROPERTY_ID@@@Z
 *     ?OnChanged@CInteractionTracker2@@MEAAHW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?OnChanged@CInteractionTracker@@MEAAHW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?OnManipulationChanged@InteractionSourceManager@@QEAAXW4Flags@NotificationEventArgs@@PEAVCManipulation@@@Z
 *     ?OnPlaybackRateChanged@CAnimationController@@QEAAXXZ
 *     ?PreRender@CComposition@@IEAAJPEA_N@Z
 *     ?ProcessSetInertiaCenterpointX@CInteractionTracker2@@AEAAXXZ
 *     ?ProcessSetInertiaCenterpointX@CInteractionTracker@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_INTERACTIONTRACKER_SETINERTIACENTERPOINTX@@@Z
 *     ?ProcessSetInertiaCenterpointY@CInteractionTracker2@@AEAAXXZ
 *     ?ProcessSetInertiaCenterpointY@CInteractionTracker@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_INTERACTIONTRACKER_SETINERTIACENTERPOINTY@@@Z
 *     ?ProcessSetInertiaModifierAnimations@CInteractionTracker2@@AEAAXHPEAVCConditionalExpression@@AEBV?$vector@IV?$allocator@I@std@@@std@@@Z
 *     ?ProcessSetInertiaModifierAnimations@CInteractionTracker@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_INTERACTIONTRACKER_SETINERTIAMODIFIERANIMATIONS@@PEBXI@Z
 *     ?ProcessSetInjectionData@CInjectionAnimation@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_INJECTIONANIMATION_SETINJECTIONDATA@@@Z
 *     ?ProcessSetSeekState@CKeyframeAnimation@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_KEYFRAMEANIMATION_SETSEEKSTATE@@@Z
 *     ?ProcessSetTracingCookie@CBaseExpression@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_BASEEXPRESSION_SETTRACINGCOOKIE@@@Z
 *     ?RegisterExpression@CExpressionManager@@QEAAJPEAVCBaseExpression@@@Z
 *     ?RegisterIndirectTarget@CBaseExpression@@QEAAXPEAVCResource@@@Z
 *     ?SuspendAnimations@CExpressionManager@@QEAAXI_N0@Z
 *     ?UpdateAnimateValues@CScalar@@UEAA_NXZ
 * Callees:
 *     ?ScheduleCompositionPass@@YAXIW4CompositionReason@@@Z
 */

void __fastcall CExpressionManager::Invalidate(CExpressionManager *this)
{
  CComposition *v1; // rax
  __int64 v2; // rdx
  __int64 v3; // rcx

  v1 = g_pComposition;
  v2 = 1LL;
  *((_BYTE *)this + 417) = 1;
  v3 = *((_QWORD *)v1 + 115);
  if ( v3 == *((_QWORD *)v1 + 116) )
  {
    if ( v3 != -1 )
    {
      v2 = v3 + 1;
    }
    if ( v2 != v3 )
    {
      ScheduleCompositionPass(0, 8u);
    }
  }
}
