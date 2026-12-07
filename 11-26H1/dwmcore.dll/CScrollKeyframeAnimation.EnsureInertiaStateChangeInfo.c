/*
 * XREFs of ?EnsureInertiaStateChangeInfo@CScrollKeyframeAnimation@@AEAAJXZ
 * Callers:
 *     ?EnsureInertiaStateChangeAdded@CScrollKeyframeAnimation@@AEAAJXZ
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?DestroyCurrent@CExpressionValue@@AEAAXXZ
 *     ?GetAnimationTimeLength@CKeyframeAnimation@@QEBAMXZ
 *     ?GetLastKeyframeValue@CKeyframeAnimation@@QEBAPEBVKeyframeValue@@XZ
 *     ?GetValue@KeyframeValue@@QEBAJPEAVCExpressionValueStack@@PEAVCExpressionValue@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CScrollKeyframeAnimation::EnsureInertiaStateChangeInfo(CScrollKeyframeAnimation *this)
{
  char v1; // al
  KeyframeValue *LastKeyframeValue; // rax
  float *v4; // rbp
  const char *v5; // r9
  int Value; // eax
  const char *v7; // r9
  unsigned int v8; // ebx
  float AnimationTimeLength; // xmm0_4
  float v11; // xmm7_4
  int v12; // ebx
  const char *v13; // r9
  int v14; // esi
  int v15; // eax
  double v16; // xmm0_8
  float v17; // xmm6_4
  float v18; // xmm1_4
  float v19; // xmm8_4
  float v20; // xmm7_4
  float v21; // xmm6_4
  float v22; // xmm6_4
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v1 = *((_BYTE *)this + 624);
  if ( (v1 & 2) == 0 )
  {
    *((_BYTE *)this + 624) = v1 | 2;
    LastKeyframeValue = CKeyframeAnimation::GetLastKeyframeValue(this);
    v4 = (float *)((char *)this + 480);
    Value = KeyframeValue::GetValue(LastKeyframeValue, 0LL, (CScrollKeyframeAnimation *)((char *)this + 480), v5);
    v8 = Value;
    if ( Value < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        231LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\scrollkeyframeanimation.cpp",
        (const char *)(unsigned int)Value);
      return v8;
    }
    if ( !*((_DWORD *)this + 136) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        233LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\scrollkeyframeanimation.cpp",
        v7);
    }
    AnimationTimeLength = CKeyframeAnimation::GetAnimationTimeLength(this);
    v11 = AnimationTimeLength;
    if ( AnimationTimeLength != 0.0 )
    {
      v12 = *((_DWORD *)this + 45) & 0x7FFFFFFF;
      if ( (*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 59) + 64LL))(
             *((_QWORD *)this + 59),
             65LL) )
      {
        v14 = 1;
        v15 = 2;
      }
      else
      {
        v14 = 66;
        if ( !(*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 59) + 64LL))(
                *((_QWORD *)this + 59),
                66LL) )
        {
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            254LL,
            (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\scrollkeyframeanimation.cpp",
            v13);
        }
        v15 = 69;
      }
      if ( v12 == v14 )
      {
        if ( *((_DWORD *)this + 136) != 52 )
        {
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            259LL,
            (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\scrollkeyframeanimation.cpp",
            v13);
        }
        v16 = (*(double (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 59) + 232LL))(
                *((_QWORD *)this + 59),
                1LL);
        v17 = *(float *)&v16;
        v18 = 1.0 / v11;
        v19 = (float)(*v4
                    - (*(float (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 59) + 232LL))(
                        *((_QWORD *)this + 59),
                        0LL))
            * (float)(1.0 / v11);
        v20 = (float)(*((float *)this + 121) - v17) * (float)(1.0 / v11);
        v21 = (float)(*((float *)this + 122) - 0.0) * v18;
        CExpressionValue::DestroyCurrent((CScrollKeyframeAnimation *)((char *)this + 552));
        *((_DWORD *)this + 154) = 52;
        *((float *)this + 138) = v19;
        *((float *)this + 139) = v20;
        *((float *)this + 140) = v21;
      }
      else
      {
        if ( v12 != v15 )
        {
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            276LL,
            (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\scrollkeyframeanimation.cpp",
            v13);
        }
        if ( *((_DWORD *)this + 136) != 18 )
        {
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            269LL,
            (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\scrollkeyframeanimation.cpp",
            v13);
        }
        v22 = (float)(*v4
                    - (*(float (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 59) + 232LL))(
                        *((_QWORD *)this + 59),
                        2LL))
            / AnimationTimeLength;
        CExpressionValue::DestroyCurrent((CScrollKeyframeAnimation *)((char *)this + 552));
        *((_DWORD *)this + 154) = 18;
        *((float *)this + 138) = v22;
      }
    }
  }
  return 0LL;
}
