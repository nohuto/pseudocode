/*
 * XREFs of ?ScheduleEntranceAnimations@CDisplayDuplicateToExtendAnimatedVisual@@AEAAJXZ
 * Callers:
 *     ?OnGlobalTimeUpdatedImpl@CDisplayDuplicateToExtendAnimatedVisual@@EEAAJXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DisplayModeChangeTargetRef@@@details@wil@@QEAA_NXZ
 *     ?CreateGaussianBlurEffectProxy@CCompositor@@QEAAJPEAPEAVCGaussianBlurEffectProxy@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ScheduleAnimation@CDisplayAnimatedVisual@@IEAAJAEAV?$vector@V?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@PEAUIAnimationListener@@HHPEAI@Z
 *     ?ScheduleAnimation@CDisplayAnimatedVisual@@IEAAJPEAVCAnimatedTransitionVisual@@PEAUIAnimationListener@@HHPEAI@Z
 *     ?ScheduleEntranceAnimationsLegacy@CDisplayDuplicateToExtendAnimatedVisual@@AEAAJXZ
 *     ?SetBeginRect@CAnimatedTransitionVisual@@QEAAXPEBUtagRECT@@@Z
 *     ?SetEffect@CVisualProxy@@QEAAJPEAVCResourceProxy@@@Z
 *     ?SetEndRect@CAnimatedTransitionVisual@@QEAAXPEBUtagRECT@@@Z
 *     ?SetSize@CVisual@@QEAAXHH@Z
 *     ?TransposeRectAroundCenter@@YA?AUtagRECT@@AEBU1@@Z
 *     ?Update@CGaussianBlurEffectProxy@@QEAAJMII@Z
 *     __security_check_cookie
 */

__int64 __fastcall CDisplayDuplicateToExtendAnimatedVisual::ScheduleEntranceAnimations(
        CDisplayDuplicateToExtendAnimatedVisual *this)
{
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rbp
  struct tagRECT v6; // xmm6
  struct tagPOINT *v7; // rcx
  LONG v8; // r8d
  int v9; // ecx
  int v10; // edx
  int v11; // eax
  LONG v12; // edx
  int v13; // ecx
  int v14; // edi
  __int64 v15; // rdx
  CGaussianBlurEffectProxy **v16; // rdi
  __int64 v17; // rcx
  int GaussianBlurEffectProxy; // esi
  __int64 v19; // r8
  __int64 v20; // rdx
  bool v21; // zf
  struct tagRECT v22; // xmm6
  LONG v23; // r8d
  int v24; // r9d
  int v25; // ecx
  LONG v26; // edx
  int v27; // ebx
  __int64 v28; // rdx
  struct tagRECT v29; // [rsp+30h] [rbp-58h] BYREF
  struct tagRECT v30; // [rsp+40h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_DisplayModeChangeTargetRef>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DisplayModeChangeTargetRef>::GetImpl'::`2'::impl) )
  {
    return CDisplayDuplicateToExtendAnimatedVisual::ScheduleEntranceAnimationsLegacy(this);
  }
  v3 = *((_QWORD *)this + 34);
  v4 = *(_QWORD *)(v3 + 56);
  v5 = *(_QWORD *)(v3 + 64);
  if ( v4 && v5 )
  {
    v6 = *(struct tagRECT *)(v4 + 8);
    v7 = (struct tagPOINT *)*((_QWORD *)this + 52);
    v30 = v6;
    CAnimatedTransitionVisual::SetBeginRect(v7, &v30);
    CAnimatedTransitionVisual::SetEndRect(*((CAnimatedTransitionVisual **)this + 52), &v30);
    v8 = 0;
    v9 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v6, 8));
    v10 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v6, 12)) - _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v6, 4));
    v11 = _mm_cvtsi128_si32((__m128i)v6);
    if ( v10 >= 0 )
    {
      v8 = v10;
    }
    v12 = 0;
    v13 = v9 - v11;
    if ( v13 >= 0 )
    {
      v12 = v13;
    }
    CVisual::SetSize((CVisual *)(*((_QWORD *)this + 52) + 8LL), v12, v8);
    v14 = CDisplayAnimatedVisual::ScheduleAnimation(
            (CDisplayDuplicateToExtendAnimatedVisual *)((char *)this + 240),
            *((struct CAnimatedTransitionVisual **)this + 52),
            (struct IAnimationListener *)(((unsigned __int64)this + 240) & -(__int64)(this != 0LL)),
            *((_DWORD *)this + 78),
            *((_DWORD *)this + 79),
            (unsigned int *)this + 119);
    if ( v14 < 0 )
    {
      v15 = 467LL;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v15,
        (__int64)"clientcore\\windows\\dwm\\udwm\\displayduplicatetoextendanimatedvisual.cpp",
        (const char *)(unsigned int)v14);
      return (unsigned int)v14;
    }
    v16 = (CGaussianBlurEffectProxy **)((char *)this + 456);
    if ( !*((_QWORD *)this + 57) )
    {
      v17 = *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6);
      *v16 = 0LL;
      GaussianBlurEffectProxy = CCompositor::CreateGaussianBlurEffectProxy(v17, (CBaseObject **)this + 57);
      if ( GaussianBlurEffectProxy < 0 )
      {
        v20 = 474LL;
LABEL_15:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v20,
          (__int64)"clientcore\\windows\\dwm\\udwm\\displayduplicatetoextendanimatedvisual.cpp",
          (const char *)(unsigned int)GaussianBlurEffectProxy);
        return (unsigned int)GaussianBlurEffectProxy;
      }
      GaussianBlurEffectProxy = CGaussianBlurEffectProxy::Update(*v16, 25.0, v19);
      if ( GaussianBlurEffectProxy < 0 )
      {
        v20 = 478LL;
        goto LABEL_15;
      }
    }
    v14 = CVisualProxy::SetEffect(*(CVisualProxy **)(*((_QWORD *)this + 56) + 24LL), *v16);
    if ( v14 < 0 )
    {
      v15 = 481LL;
      goto LABEL_11;
    }
    v21 = *((_BYTE *)this + 496) == 0;
    v22 = *(struct tagRECT *)(v5 + 8);
    v30 = v22;
    if ( !v21 )
    {
      v22 = *TransposeRectAroundCenter(&v29, &v30);
      v30 = v22;
    }
    CAnimatedTransitionVisual::SetBeginRect(*((struct tagPOINT **)this + 56), &v30);
    CAnimatedTransitionVisual::SetEndRect(*((CAnimatedTransitionVisual **)this + 56), &v30);
    v23 = 0;
    v24 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v22, 8)) - _mm_cvtsi128_si32((__m128i)v22);
    v25 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v22, 12)) - _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v22, 4));
    if ( v25 >= 0 )
    {
      v23 = v25;
    }
    v26 = 0;
    if ( v24 >= 0 )
    {
      v26 = v24;
    }
    CVisual::SetSize((CVisual *)(*((_QWORD *)this + 56) + 8LL), v26, v23);
    v14 = CDisplayAnimatedVisual::ScheduleAnimation(
            (CDisplayAnimatedVisual *)*((unsigned int *)this + 79),
            *((struct CAnimatedTransitionVisual **)this + 56),
            (struct IAnimationListener *)(((unsigned __int64)this + 240) & -(__int64)(this != 0LL)),
            *((_DWORD *)this + 78),
            *((_DWORD *)this + 79),
            (unsigned int *)this + 121);
    if ( v14 < 0 )
    {
      v15 = 499LL;
      goto LABEL_11;
    }
    v27 = CDisplayAnimatedVisual::ScheduleAnimation(
            (CAnimatedTransitionVisual *)*((unsigned int *)this + 79),
            (CAnimatedTransitionVisual ***)this + 53,
            (struct IAnimationListener *)(((unsigned __int64)this + 240) & -(__int64)(this != 0LL)),
            *((_DWORD *)this + 78),
            *((_DWORD *)this + 79),
            (unsigned int *)this + 123);
    if ( v27 >= 0 )
    {
      return 0LL;
    }
    v28 = 507LL;
  }
  else
  {
    v27 = -2147418113;
    v28 = 451LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v28,
    (__int64)"clientcore\\windows\\dwm\\udwm\\displayduplicatetoextendanimatedvisual.cpp",
    (const char *)(unsigned int)v27);
  return (unsigned int)v27;
}
