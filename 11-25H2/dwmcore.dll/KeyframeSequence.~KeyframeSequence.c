/*
 * XREFs of ??1KeyframeSequence@@QEAA@XZ
 * Callers:
 *     ?SetKeyFrameData@CKeyframeAnimation@@AEAAJW4Enum@KeyframeAnimationDelayBehavior@@W42CompositionColorSpace@@PEBUKeyframeData@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCPathData@@@WRL@Microsoft@@IEAAKXZ
 *     ?RemoveAllKeyFrames@KeyframeSequence@@AEAAXXZ
 */

void __fastcall KeyframeSequence::~KeyframeSequence(CPolygonBuilder **this)
{
  KeyframeSequence::RemoveAllKeyFrames((KeyframeSequence *)this);
  Microsoft::WRL::ComPtr<CPathData>::InternalRelease(this + 8);
}
