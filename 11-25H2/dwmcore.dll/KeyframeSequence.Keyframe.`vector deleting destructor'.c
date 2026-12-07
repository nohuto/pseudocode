/*
 * XREFs of ??_EKeyframe@KeyframeSequence@@QEAAPEAXI@Z
 * Callers:
 *     ?RemoveAllKeyFrames@KeyframeSequence@@AEAAXXZ
 * Callees:
 *     ??1Keyframe@KeyframeSequence@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

char *__fastcall KeyframeSequence::Keyframe::`vector deleting destructor'(KeyframeSequence::Keyframe *this)
{
  char *v1; // rdi
  __int64 v2; // rbx
  KeyframeSequence::Keyframe *i; // rsi

  v1 = (char *)this - 8;
  v2 = *((_QWORD *)this - 1);
  for ( i = (KeyframeSequence::Keyframe *)((char *)this + 24 * v2); v2; --v2 )
  {
    i = (KeyframeSequence::Keyframe *)((char *)i - 24);
    KeyframeSequence::Keyframe::~Keyframe(i);
  }
  operator delete(v1);
  return v1;
}
