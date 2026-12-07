/*
 * XREFs of ?Initialize@CKeyframeAnimation@@QEAAJPEAVCResource@@UDCOMPOSITION_PROPERTY_ID@@W4DCOMPOSITION_EXPRESSION_TYPE@@W4Enum@CompositionColorSpace@@W4SubchannelMaskType@@E_KW45KeyframeAnimationDelayBehavior@@MW45KeyframeAnimationDirection@@MW45KeyframeAnimationStopBehavior@@IPEAUKeyframeData@@@Z
 * Callers:
 *     ?AppendDirtyRegionVisualizationRects@CVisual@@AEAAJPEAV?$DynArray@UD2D_RECT_F@@$0A@@@@Z
 *     ?CreateAndStartKeyframeAnimation@CInteractionTracker2@@EEAAJUDCOMPOSITION_PROPERTY_ID@@W4DCOMPOSITION_EXPRESSION_TYPE@@AEBUD2DVector4@@MPEAPEAVCScrollKeyframeAnimation@@@Z
 *     ?CreateAndStartKeyframeAnimation@CInteractionTracker@@EEAAJUDCOMPOSITION_PROPERTY_ID@@W4DCOMPOSITION_EXPRESSION_TYPE@@AEBUD2DVector4@@MPEAPEAVCScrollKeyframeAnimation@@@Z
 * Callees:
 *     ?GetFrameTargetTime@CComposition@@QEBA_KXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reset@?$unique_ptr@VKeyframeSequence@@U?$default_delete@VKeyframeSequence@@@std@@@std@@QEAAXPEAVKeyframeSequence@@@Z
 *     ?SetIterationInfo@CKeyframeAnimation@@AEAAJMW4Enum@KeyframeAnimationDirection@@MW42KeyframeAnimationStopBehavior@@@Z
 *     ?SetKeyFrameData@CKeyframeAnimation@@AEAAJW4Enum@KeyframeAnimationDelayBehavior@@W42CompositionColorSpace@@PEBUKeyframeData@@@Z
 *     ?SetTarget@CBaseExpression@@QEAAJIPEAVCResource@@UDCOMPOSITION_PROPERTY_REFERENCE@@W4DCOMPOSITION_EXPRESSION_TYPE@@W4SubchannelMaskType@@E_K@Z
 *     ?TryRegisterWithExpressionManager@CBaseExpression@@IEAAJXZ
 *     ?UpdatePlaybackState@CKeyframeAnimation@@AEAAJW4Enum@KeyframeAnimationPlaybackState@@_N_K@Z
 */

__int64 __fastcall CKeyframeAnimation::Initialize(
        __int64 a1,
        volatile signed __int64 *a2,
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
  signed __int32 updated; // edi
  __int64 FrameTargetTime; // rax
  unsigned int v18; // eax

  updated = CBaseExpression::SetTarget(a1, 0, a2, a3, a4, 0, 0, 0LL);
  if ( updated < 0 )
  {
    v18 = 77;
    goto LABEL_11;
  }
  *(_DWORD *)(a1 + 420) = 2;
  updated = CKeyframeAnimation::SetIterationInfo(a1, a10, 0, COERCE_DOUBLE((unsigned __int64)a12), 0);
  if ( updated < 0 )
  {
    v18 = 85;
    goto LABEL_11;
  }
  updated = CKeyframeAnimation::SetKeyFrameData(a1, 0, 0, a15);
  if ( updated < 0 )
  {
    v18 = 90;
    goto LABEL_11;
  }
  updated = CBaseExpression::TryRegisterWithExpressionManager((CBaseExpression *)a1);
  if ( updated < 0 )
  {
    v18 = 92;
    goto LABEL_11;
  }
  FrameTargetTime = CComposition::GetFrameTargetTime(*(CComposition **)(a1 + 24));
  updated = CKeyframeAnimation::UpdatePlaybackState(a1, 1u, 1, FrameTargetTime);
  if ( updated < 0 )
  {
    v18 = 97;
LABEL_11:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, updated, v18, 0LL);
    std::unique_ptr<KeyframeSequence>::reset((KeyframeSequence **)(a1 + 304), 0LL);
  }
  return (unsigned int)updated;
}
