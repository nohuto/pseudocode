/*
 * XREFs of ?ScheduleEntranceAnimationsLegacy@CDisplayDuplicateToExtendAnimatedVisual@@AEAAJXZ
 * Callers:
 *     ?ScheduleEntranceAnimations@CDisplayDuplicateToExtendAnimatedVisual@@AEAAJXZ
 * Callees:
 *     ?CreateGaussianBlurEffectProxy@CCompositor@@QEAAJPEAPEAVCGaussianBlurEffectProxy@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ScheduleAnimation@CDisplayAnimatedVisual@@IEAAJAEAV?$vector@V?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@PEAUIAnimationListener@@HHPEAI@Z
 *     ?ScheduleAnimation@CDisplayAnimatedVisual@@IEAAJPEAVCAnimatedTransitionVisual@@PEAUIAnimationListener@@HHPEAI@Z
 *     ?SetBeginRect@CAnimatedTransitionVisual@@QEAAXPEBUtagRECT@@@Z
 *     ?SetEffect@CVisualProxy@@QEAAJPEAVCResourceProxy@@@Z
 *     ?SetEndRect@CAnimatedTransitionVisual@@QEAAXPEBUtagRECT@@@Z
 *     ?SetSize@CVisual@@QEAAXHH@Z
 *     ?TransposeRectAroundCenter@@YA?AUtagRECT@@AEBU1@@Z
 *     ?Update@CGaussianBlurEffectProxy@@QEAAJMII@Z
 *     __security_check_cookie
 */

__int64 __fastcall CDisplayDuplicateToExtendAnimatedVisual::ScheduleEntranceAnimationsLegacy(
        CDisplayDuplicateToExtendAnimatedVisual *this)
{
  _DWORD *v2; // rax
  LONG v3; // r8d
  LONG v4; // edx
  int v5; // edi
  __int64 v6; // rdx
  CGaussianBlurEffectProxy **v8; // rdi
  __int64 v9; // rcx
  int GaussianBlurEffectProxy; // esi
  __int64 v11; // r8
  __int64 v12; // rdx
  bool v13; // zf
  struct tagRECT v14; // xmm6
  LONG v15; // r8d
  int v16; // r9d
  int v17; // ecx
  LONG v18; // edx
  int v19; // eax
  unsigned int v20; // ebx
  struct tagRECT v21; // [rsp+30h] [rbp-48h] BYREF
  struct tagRECT v22; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  CAnimatedTransitionVisual::SetBeginRect(
    *((struct tagPOINT **)this + 52),
    (const struct tagRECT *)(*((_QWORD *)this + 50) + 56LL));
  CAnimatedTransitionVisual::SetEndRect(
    *((CAnimatedTransitionVisual **)this + 52),
    (const struct tagRECT *)(*((_QWORD *)this + 50) + 56LL));
  v2 = (_DWORD *)*((_QWORD *)this + 50);
  v3 = 0;
  if ( v2[17] - v2[15] >= 0 )
  {
    v3 = v2[17] - v2[15];
  }
  v4 = 0;
  if ( v2[16] - v2[14] >= 0 )
  {
    v4 = v2[16] - v2[14];
  }
  CVisual::SetSize((CVisual *)(*((_QWORD *)this + 52) + 8LL), v4, v3);
  v5 = CDisplayAnimatedVisual::ScheduleAnimation(
         (CDisplayDuplicateToExtendAnimatedVisual *)((char *)this + 240),
         *((struct CAnimatedTransitionVisual **)this + 52),
         (struct IAnimationListener *)(((unsigned __int64)this + 240) & -(__int64)(this != 0LL)),
         *((_DWORD *)this + 78),
         *((_DWORD *)this + 79),
         (unsigned int *)this + 119);
  if ( v5 < 0 )
  {
    v6 = 530LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"clientcore\\windows\\dwm\\udwm\\displayduplicatetoextendanimatedvisual.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
  v8 = (CGaussianBlurEffectProxy **)((char *)this + 456);
  if ( !*((_QWORD *)this + 57) )
  {
    v9 = *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6);
    *v8 = 0LL;
    GaussianBlurEffectProxy = CCompositor::CreateGaussianBlurEffectProxy(v9, (CBaseObject **)this + 57);
    if ( GaussianBlurEffectProxy < 0 )
    {
      v12 = 537LL;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v12,
        (__int64)"clientcore\\windows\\dwm\\udwm\\displayduplicatetoextendanimatedvisual.cpp",
        (const char *)(unsigned int)GaussianBlurEffectProxy);
      return (unsigned int)GaussianBlurEffectProxy;
    }
    GaussianBlurEffectProxy = CGaussianBlurEffectProxy::Update(*v8, 25.0, v11);
    if ( GaussianBlurEffectProxy < 0 )
    {
      v12 = 541LL;
      goto LABEL_11;
    }
  }
  v5 = CVisualProxy::SetEffect(*(CVisualProxy **)(*((_QWORD *)this + 56) + 24LL), *v8);
  if ( v5 < 0 )
  {
    v6 = 544LL;
    goto LABEL_7;
  }
  v13 = *((_BYTE *)this + 496) == 0;
  v14 = *(struct tagRECT *)(*((_QWORD *)this + 51) + 56LL);
  v22 = v14;
  if ( !v13 )
  {
    v14 = *TransposeRectAroundCenter(&v21, &v22);
    v22 = v14;
  }
  CAnimatedTransitionVisual::SetBeginRect(*((struct tagPOINT **)this + 56), &v22);
  CAnimatedTransitionVisual::SetEndRect(*((CAnimatedTransitionVisual **)this + 56), &v22);
  v15 = 0;
  v16 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v14, 8)) - _mm_cvtsi128_si32((__m128i)v14);
  v17 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v14, 12)) - _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v14, 4));
  if ( v17 >= 0 )
  {
    v15 = v17;
  }
  v18 = 0;
  if ( v16 >= 0 )
  {
    v18 = v16;
  }
  CVisual::SetSize((CVisual *)(*((_QWORD *)this + 56) + 8LL), v18, v15);
  v5 = CDisplayAnimatedVisual::ScheduleAnimation(
         (CDisplayAnimatedVisual *)*((unsigned int *)this + 79),
         *((struct CAnimatedTransitionVisual **)this + 56),
         (struct IAnimationListener *)(((unsigned __int64)this + 240) & -(__int64)(this != 0LL)),
         *((_DWORD *)this + 78),
         *((_DWORD *)this + 79),
         (unsigned int *)this + 121);
  if ( v5 < 0 )
  {
    v6 = 562LL;
    goto LABEL_7;
  }
  v19 = CDisplayAnimatedVisual::ScheduleAnimation(
          (CAnimatedTransitionVisual *)*((unsigned int *)this + 79),
          (CAnimatedTransitionVisual ***)this + 53,
          (struct IAnimationListener *)(((unsigned __int64)this + 240) & -(__int64)(this != 0LL)),
          *((_DWORD *)this + 78),
          *((_DWORD *)this + 79),
          (unsigned int *)this + 123);
  v20 = v19;
  if ( v19 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    570LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\displayduplicatetoextendanimatedvisual.cpp",
    (const char *)(unsigned int)v19);
  return v20;
}
