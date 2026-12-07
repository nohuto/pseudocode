/*
 * XREFs of ?EnsureInertiaStateChangeInfo@CScrollKeyframeAnimation@@AEAAJXZ
 * Callers:
 *     ?EnsureInertiaStateChangeAdded@CScrollKeyframeAnimation@@AEAAJXZ
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?AreInteractionAnimationsAlive@CInteractionTracker@@QEBA_NXZ
 *     ?GetAnimationTimeLength@CKeyframeAnimation@@QEBAMXZ
 *     ?GetCurrentValue@CInteractionTracker@@QEBAMW4ScrollAxis@@@Z
 *     ?GetForceEngineCurrentValue@CScrollAnimation@@QEBAMXZ
 *     ?GetLastKeyframeValue@CKeyframeAnimation@@QEBAPEBVKeyframeValue@@XZ
 *     ?GetValue@KeyframeValue@@QEBAJPEAVCExpressionValueStack@@PEAVCExpressionValue@@@Z
 *     ?HasActiveInertiaForce@CScrollAnimation@@QEBA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CScrollKeyframeAnimation::EnsureInertiaStateChangeInfo(CScrollKeyframeAnimation *this)
{
  char v2; // al
  KeyframeValue *LastKeyframeValue; // rax
  int Value; // eax
  unsigned int v5; // edi
  const char *v7; // r9
  const char *v8; // r9
  float AnimationTimeLength; // xmm6_4
  double CurrentValue; // xmm0_8
  float v11; // xmm1_4
  __int64 v12; // rdi
  float ForceEngineCurrentValue; // xmm7_4
  __int64 v14; // rdi
  float v15; // xmm4_4
  float v16; // xmm0_4
  float v17; // xmm1_4
  float v18; // xmm3_4
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v2 = *((_BYTE *)this + 720);
  if ( (v2 & 2) == 0 )
  {
    *((_BYTE *)this + 720) = v2 | 2;
    LastKeyframeValue = CKeyframeAnimation::GetLastKeyframeValue(this);
    Value = KeyframeValue::GetValue(LastKeyframeValue, 0LL, (CScrollKeyframeAnimation *)((char *)this + 560));
    v5 = Value;
    if ( Value < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        234LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\scrollkeyframeanimation.cpp",
        (const char *)(unsigned int)Value);
      return v5;
    }
    v7 = (const char *)*((unsigned int *)this + 158);
    if ( !(_DWORD)v7 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        236LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\scrollkeyframeanimation.cpp",
        v7);
    }
    AnimationTimeLength = CKeyframeAnimation::GetAnimationTimeLength(this);
    if ( AnimationTimeLength != 0.0 )
    {
      if ( *((_DWORD *)this + 47) == 1 )
      {
        if ( (_DWORD)v8 != 52 )
        {
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            245LL,
            (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\scrollkeyframeanimation.cpp",
            v8);
        }
        v12 = *((_QWORD *)this + 69);
        if ( CInteractionTracker::AreInteractionAnimationsAlive((CInteractionTracker *)v12)
          && CScrollAnimation::HasActiveInertiaForce(*(CScrollAnimation **)(v12 + 344)) )
        {
          ForceEngineCurrentValue = CScrollAnimation::GetForceEngineCurrentValue(*(CScrollAnimation **)(v12 + 344));
        }
        else
        {
          ForceEngineCurrentValue = *(float *)(v12 + 92);
        }
        v14 = *((_QWORD *)this + 69);
        if ( CInteractionTracker::AreInteractionAnimationsAlive((CInteractionTracker *)v14)
          && CScrollAnimation::HasActiveInertiaForce(*(CScrollAnimation **)(v14 + 336)) )
        {
          v15 = CScrollAnimation::GetForceEngineCurrentValue(*(CScrollAnimation **)(v14 + 336));
        }
        else
        {
          v15 = *(float *)(v14 + 88);
        }
        v16 = *((float *)this + 140);
        v17 = *((float *)this + 141);
        v18 = *((float *)this + 142);
        *((_DWORD *)this + 178) = 52;
        *((float *)this + 160) = (float)(v16 - v15) * (float)(1.0 / AnimationTimeLength);
        *((float *)this + 161) = (float)(v17 - ForceEngineCurrentValue) * (float)(1.0 / AnimationTimeLength);
        *((float *)this + 162) = (float)(v18 - 0.0) * (float)(1.0 / AnimationTimeLength);
      }
      else
      {
        if ( *((_DWORD *)this + 47) != 2 )
        {
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            266LL,
            (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\scrollkeyframeanimation.cpp",
            v8);
        }
        if ( (_DWORD)v8 != 18 )
        {
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            257LL,
            (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\scrollkeyframeanimation.cpp",
            v8);
        }
        CurrentValue = CInteractionTracker::GetCurrentValue(*((_QWORD *)this + 69), 2);
        v11 = *((float *)this + 140);
        *((_DWORD *)this + 178) = 18;
        *((float *)this + 160) = (float)(v11 - *(float *)&CurrentValue) / AnimationTimeLength;
      }
    }
  }
  return 0LL;
}
