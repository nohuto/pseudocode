/*
 * XREFs of ?NotifyAnimationCompleted@CBaseExpression@@QEAAJXZ
 * Callers:
 *     ?CalculateValue@CNaturalAnimation@@AEAAXPEAVCExpressionValueStack@@_KPEA_N@Z
 *     ?CalculateValueWorker@CInjectionAnimation@@MEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 *     ?CalculateValueWorker@CKeyframeAnimation@@UEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 *     ?ProcessSetRequestedPositionAnimation@CInteractionTracker@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_INTERACTIONTRACKER_SETREQUESTEDPOSITIONANIMATION@@@Z
 *     ?ProcessSetRequestedScaleAnimation@CInteractionTracker@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_INTERACTIONTRACKER_SETREQUESTEDSCALEANIMATION@@@Z
 * Callees:
 *     ?EnsureAutoCompleteOnOccludedAnimationRemoved@CExpressionManager@@QEAAXPEAVCBaseExpression@@@Z
 *     ?GetCount@?$CPtrArray@VCVisual@@@@QEBA_KXZ
 *     ?IsAutoCompleteOnScreenOccluded@CKeyframeAnimation@@UEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?QueueAnimationStateChange@CExpressionManager@@QEAAJW4AnimationEventType@@PEAVCBaseExpression@@@Z
 *     ?ShouldNotify@CNotificationResource@@IEBA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CBaseExpression::NotifyAnimationCompleted(CBaseExpression *this)
{
  unsigned __int32 v2; // edi
  __int64 v3; // rcx
  __int64 v4; // r9
  signed __int32 v5; // eax
  bool (__fastcall *v6)(CKeyframeAnimation *); // rax
  bool IsAutoCompleteOnScreenOccluded; // al

  v2 = 0;
  if ( (CNotificationResource::ShouldNotify(this) || CPtrArray<CVisual>::GetCount((_QWORD *)(v3 + 32)))
    && (v5 = CExpressionManager::QueueAnimationStateChange(
               *(_QWORD *)(*((_QWORD *)this + 3) + 864LL),
               1,
               (int *)this,
               v4),
        v2 = v5,
        v5 < 0) )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v5, 0x52Bu, 0LL);
  }
  else
  {
    v6 = *(bool (__fastcall **)(CKeyframeAnimation *))(*(_QWORD *)this + 240LL);
    if ( v6 == CKeyframeAnimation::IsAutoCompleteOnScreenOccluded )
    {
      IsAutoCompleteOnScreenOccluded = CKeyframeAnimation::IsAutoCompleteOnScreenOccluded(this);
    }
    else
    {
      IsAutoCompleteOnScreenOccluded = v6(this);
    }
    if ( IsAutoCompleteOnScreenOccluded )
    {
      CExpressionManager::EnsureAutoCompleteOnOccludedAnimationRemoved(
        *(CExpressionManager **)(*((_QWORD *)this + 3) + 864LL),
        this);
    }
  }
  *((_DWORD *)this + 57) = 1;
  return v2;
}
