/*
 * XREFs of ?reset@?$unique_ptr@VKeyframeSequence@@U?$default_delete@VKeyframeSequence@@@std@@@std@@QEAAXPEAVKeyframeSequence@@@Z
 * Callers:
 *     ?Initialize@CKeyframeAnimation@@QEAAJPEAVCResource@@IW4DCOMPOSITION_EXPRESSION_TYPE@@W4Enum@CompositionColorSpace@@W4SubchannelMaskType@@E_KW44KeyframeAnimationDelayBehavior@@MW44KeyframeAnimationDirection@@MW44KeyframeAnimationStopBehavior@@IPEAUKeyframeData@@@Z
 *     ?ProcessSetKeyframeData@CKeyframeAnimation@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_KEYFRAMEANIMATION_SETKEYFRAMEDATA@@@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?InternalRelease@?$ComPtr@VCPathData@@@WRL@Microsoft@@IEAAKXZ
 *     ?RemoveAllKeyFrames@KeyframeSequence@@AEAAXXZ
 */

void __fastcall std::unique_ptr<KeyframeSequence>::reset(CPolygonBuilder ***a1, CPolygonBuilder **a2)
{
  CPolygonBuilder **v2; // rbx

  v2 = *a1;
  *a1 = a2;
  if ( v2 )
  {
    KeyframeSequence::RemoveAllKeyFrames((KeyframeSequence *)v2);
    Microsoft::WRL::ComPtr<CPathData>::InternalRelease(v2 + 8);
    operator delete(v2);
  }
}
