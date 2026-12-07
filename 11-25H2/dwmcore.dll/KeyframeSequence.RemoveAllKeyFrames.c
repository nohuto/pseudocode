/*
 * XREFs of ?RemoveAllKeyFrames@KeyframeSequence@@AEAAXXZ
 * Callers:
 *     ??1?$unique_ptr@VKeyframeSequence@@U?$default_delete@VKeyframeSequence@@@std@@@std@@QEAA@XZ
 *     ??1KeyframeSequence@@QEAA@XZ
 *     ?reset@?$unique_ptr@VKeyframeSequence@@U?$default_delete@VKeyframeSequence@@@std@@@std@@QEAAXPEAVKeyframeSequence@@@Z
 * Callees:
 *     ??_EKeyframe@KeyframeSequence@@QEAAPEAXI@Z
 *     ?InternalRelease@?$ComPtr@VKeyframeInterpolation@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VKeyframeValue@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall KeyframeSequence::RemoveAllKeyFrames(KeyframeSequence *this)
{
  __int64 v1; // rbp
  KeyframeSequence::Keyframe **i; // r14
  KeyframeSequence::Keyframe *v4; // rbx

  v1 = 0LL;
  for ( i = (KeyframeSequence::Keyframe **)((char *)this + 104);
        (unsigned int)v1 < *((_DWORD *)this + 28);
        v1 = (unsigned int)(v1 + 1) )
  {
    v4 = *i;
    Microsoft::WRL::ComPtr<KeyframeValue>::InternalRelease((volatile signed __int32 **)*i + 3 * v1 + 1);
    Microsoft::WRL::ComPtr<KeyframeInterpolation>::InternalRelease((CInteractionContextWrapper **)v4 + 3 * v1 + 2);
  }
  if ( *i )
  {
    KeyframeSequence::Keyframe::`vector deleting destructor'(*i);
  }
  *((_DWORD *)this + 28) = 0;
  *i = 0LL;
  *((_BYTE *)this + 140) &= ~4u;
}
