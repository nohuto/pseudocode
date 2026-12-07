/*
 * XREFs of ?Initialize@CKeyframeAnimation@@QEAAJPEAVCResource@@IW4DCOMPOSITION_EXPRESSION_TYPE@@W4Enum@CompositionColorSpace@@W4SubchannelMaskType@@E_KW44KeyframeAnimationDelayBehavior@@MW44KeyframeAnimationDirection@@MW44KeyframeAnimationStopBehavior@@IPEAUKeyframeData@@@Z
 * Callers:
 *     ?AppendDirtyRegionVisualizationRects@CVisual@@AEAAJPEAV?$DynArray@UD2D_RECT_F@@$0A@@@@Z
 *     ?CreateAndStartKeyframeAnimation@CInteractionTracker@@AEAAJW4Enum@InteractionTrackerProperty@@W4DCOMPOSITION_EXPRESSION_TYPE@@AEBUD2DVector4@@MPEAPEAVCScrollKeyframeAnimation@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_1005223224@@@details@wil@@QEAA_NXZ
 *     ?GetFrameTargetTime@CComposition@@QEBA_KXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reset@?$unique_ptr@VKeyframeSequence@@U?$default_delete@VKeyframeSequence@@@std@@@std@@QEAAXPEAVKeyframeSequence@@@Z
 *     ?SetIterationInfo@CKeyframeAnimation@@AEAAJMW4Enum@KeyframeAnimationDirection@@MW42KeyframeAnimationStopBehavior@@@Z
 *     ?SetKeyFrameData@CKeyframeAnimation@@AEAAJW4Enum@KeyframeAnimationDelayBehavior@@W42CompositionColorSpace@@PEBUKeyframeData@@@Z
 *     ?SetTarget@CBaseExpression@@QEAAJIPEAVCResource@@IW4DCOMPOSITION_EXPRESSION_TYPE@@W4SubchannelMaskType@@E_K@Z
 *     ?TryRegisterWithExpressionManager@CBaseExpression@@IEAAJXZ
 *     ?UpdatePlaybackState@CKeyframeAnimation@@AEAAJW4Enum@KeyframeAnimationPlaybackState@@_N_K@Z
 */

__int64 __fastcall CKeyframeAnimation::Initialize(
        __int64 a1,
        __int64 a2,
        int a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        float a10,
        __int64 a11,
        int a12,
        __int64 a13,
        __int64 a14,
        __int64 a15)
{
  signed __int32 updated; // ebx
  __int64 FrameTargetTime; // rax
  unsigned int v21; // eax

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_1005223224>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_1005223224>::GetImpl'::`2'::impl);
  updated = CBaseExpression::SetTarget(a1, 0, a2, a3, a4, 0, 0, 0LL);
  if ( updated < 0 )
  {
    v21 = 89;
    goto LABEL_11;
  }
  *(_DWORD *)(a1 + 500) = 2;
  updated = CKeyframeAnimation::SetIterationInfo(a1, a10, 0, COERCE_DOUBLE((unsigned __int64)a12), 0);
  if ( updated < 0 )
  {
    v21 = 97;
    goto LABEL_11;
  }
  updated = CKeyframeAnimation::SetKeyFrameData(a1, 0, 0, a15);
  if ( updated < 0 )
  {
    v21 = 102;
    goto LABEL_11;
  }
  updated = CBaseExpression::TryRegisterWithExpressionManager((CBaseExpression *)a1);
  if ( updated < 0 )
  {
    v21 = 104;
    goto LABEL_11;
  }
  FrameTargetTime = CComposition::GetFrameTargetTime(*(CComposition **)(a1 + 24));
  updated = CKeyframeAnimation::UpdatePlaybackState(a1, 1u, 1, FrameTargetTime);
  if ( updated < 0 )
  {
    v21 = 109;
LABEL_11:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, updated, v21, 0LL);
    std::unique_ptr<KeyframeSequence>::reset((CPolygonBuilder ***)(a1 + 352), 0LL);
  }
  return (unsigned int)updated;
}
