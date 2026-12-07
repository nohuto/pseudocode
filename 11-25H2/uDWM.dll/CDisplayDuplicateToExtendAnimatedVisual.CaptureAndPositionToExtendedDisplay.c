/*
 * XREFs of ?CaptureAndPositionToExtendedDisplay@CDisplayDuplicateToExtendAnimatedVisual@@AEAAJXZ
 * Callers:
 *     ?StartImpl@CDisplayDuplicateToExtendAnimatedVisual@@EEAAJXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DisplayModeChangeTargetRef@@@details@wil@@QEAA_NXZ
 *     ?CaptureAndAddVisual@CDisplayAnimatedVisual@@IEAAJ_KAEBUtagRECT@@1PEAPEAVCAnimatedTransitionVisual@@@Z
 *     ?CaptureAndPositionToExtendedDisplayLegacy@CDisplayDuplicateToExtendAnimatedVisual@@AEAAJXZ
 *     ?ClipIntersection@CDisplayAnimatedVisual@@KA?AUtagRECT@@AEBUD2D_RECT_U@@0AEBU2@W4DXGI_MODE_ROTATION@@@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetCenter@CVisual@@QEAAXMM@Z
 *     ?SetRotation@CVisual@@QEAAXN@Z
 *     ?TransposeRectAroundCenter@@YA?AUtagRECT@@AEBU1@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CDisplayDuplicateToExtendAnimatedVisual::CaptureAndPositionToExtendedDisplay(
        struct CAnimatedTransitionVisual **this)
{
  struct CAnimatedTransitionVisual *v3; // rsi
  __int64 *v4; // rdi
  __int64 v5; // rsi
  int v6; // r14d
  __int64 v7; // r15
  __m128i v8; // xmm6
  struct tagRECT *v9; // rax
  char *v10; // rdi
  struct CAnimatedTransitionVisual *v11; // rcx
  unsigned __int64 v12; // [rsp+30h] [rbp-50h] BYREF
  struct tagRECT v13; // [rsp+38h] [rbp-48h] BYREF
  struct tagRECT v14; // [rsp+48h] [rbp-38h] BYREF
  struct tagRECT v15; // [rsp+58h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_DisplayModeChangeTargetRef>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DisplayModeChangeTargetRef>::GetImpl'::`2'::impl) )
  {
    return CDisplayDuplicateToExtendAnimatedVisual::CaptureAndPositionToExtendedDisplayLegacy((CDisplayDuplicateToExtendAnimatedVisual *)this);
  }
  v3 = this[34];
  v4 = (__int64 *)*((_QWORD *)v3 + 8);
  if ( v4 )
  {
    v5 = *((_QWORD *)v3 + 7);
    if ( !v5 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        245LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\displayduplicatetoextendanimatedvisual.cpp",
        (const char *)0x8000FFFFLL);
      return 2147549183LL;
    }
    v12 = 0LL;
    GetDesktopID(1LL, (__int64)&v12);
    v6 = 0;
    v15 = *(struct tagRECT *)(v5 + 8);
    v7 = *v4;
    v8 = *(__m128i *)(v4 + 1);
    v14 = (struct tagRECT)v8;
    if ( v7 )
    {
      if ( *(_QWORD *)v5 )
      {
        v15 = *CDisplayAnimatedVisual::ClipIntersection(
                 &v14,
                 (const struct D2D_RECT_U *)(*(_QWORD *)v5 + 24LL),
                 (const struct D2D_RECT_U *)(*(_QWORD *)v5 + 24LL),
                 (const struct tagRECT *)(*(_QWORD *)v5 + 8LL),
                 (enum DXGI_MODE_ROTATION)*(_DWORD *)(*(_QWORD *)v5 + 40LL));
        v9 = CDisplayAnimatedVisual::ClipIntersection(
               &v14,
               (const struct D2D_RECT_U *)(v7 + 24),
               (const struct D2D_RECT_U *)(v4 + 3),
               (const struct tagRECT *)(v4 + 1),
               (enum DXGI_MODE_ROTATION)*((_DWORD *)v4 + 10));
        v6 = *((_DWORD *)v4 + 11) - *(_DWORD *)(v7 + 44);
        v8 = *(__m128i *)v9;
        v14 = *v9;
        if ( (v6 + 360) % 180 == 90 )
        {
          v8 = *(__m128i *)TransposeRectAroundCenter(&v13, &v14);
          *((_BYTE *)this + 496) = 1;
          v14 = (struct tagRECT)v8;
        }
      }
    }
    v10 = (char *)(this + 56);
    v11 = this[56];
    this[56] = 0LL;
    if ( v11 )
    {
      CBaseObject::Release((struct CAnimatedTransitionVisual *)((char *)v11 + 8));
    }
    CDisplayAnimatedVisual::CaptureAndAddVisual((CDisplayAnimatedVisual *)this, v12, &v15, &v14, this + 56);
    if ( v6 )
    {
      CVisual::SetRotation((CVisual *)(*(_QWORD *)v10 + 8LL), (double)v6);
      CVisual::SetCenter(
        (CVisual *)(*(_QWORD *)v10 + 8LL),
        (float)(_mm_cvtsi128_si32(v8) + _mm_cvtsi128_si32(_mm_srli_si128(v8, 8))) * 0.5,
        (float)(_mm_cvtsi128_si32(_mm_srli_si128(v8, 4)) + _mm_cvtsi128_si32(_mm_srli_si128(v8, 12))) * 0.5);
    }
  }
  return 0LL;
}
