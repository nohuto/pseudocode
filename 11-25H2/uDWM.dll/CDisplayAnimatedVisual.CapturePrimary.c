/*
 * XREFs of ?CapturePrimary@CDisplayAnimatedVisual@@IEAAJ_KPEAPEAVCAnimatedTransitionVisual@@@Z
 * Callers:
 *     ?CapturePrimaryAndExistingExtended@CDisplayAnimatedVisual@@IEAAJPEAPEAVCAnimatedTransitionVisual@@PEBVCDisplay@@AEAV?$vector@V?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DisplayModeChangeTargetRef@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?CaptureAndAddVisual@CDisplayAnimatedVisual@@IEAAJ_KAEBUtagRECT@@1PEAPEAVCAnimatedTransitionVisual@@@Z
 *     ?ClipIntersection@CDisplayAnimatedVisual@@KA?AUtagRECT@@AEBUD2D_RECT_U@@0AEBU2@W4DXGI_MODE_ROTATION@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall CDisplayAnimatedVisual::CapturePrimary(
        CDisplayAnimatedVisual *this,
        __int64 a2,
        struct CAnimatedTransitionVisual **a3)
{
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rsi
  const struct D2D_RECT_U *v9; // rdi
  int v10; // ebx
  __int64 v11; // rdx
  struct tagRECT v13; // [rsp+30h] [rbp-58h] BYREF
  struct tagRECT v14; // [rsp+40h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DisplayModeChangeTargetRef>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DisplayModeChangeTargetRef>::GetImpl'::`2'::impl);
  *a3 = 0LL;
  v6 = *((_QWORD *)this + 34);
  v7 = *(_QWORD *)(v6 + 48);
  v8 = *(_QWORD *)(v6 + 56);
  if ( v7 && v8 )
  {
    v9 = (const struct D2D_RECT_U *)(v7 + 24);
    v14 = *CDisplayAnimatedVisual::ClipIntersection(
             &v13,
             (const struct D2D_RECT_U *)(v8 + 24),
             (const struct D2D_RECT_U *)(v7 + 24),
             (const struct tagRECT *)(v7 + 8),
             (enum DXGI_MODE_ROTATION)*(_DWORD *)(v7 + 40));
    v13 = *CDisplayAnimatedVisual::ClipIntersection(
             &v13,
             v9,
             (const struct D2D_RECT_U *)(v8 + 24),
             (const struct tagRECT *)(v8 + 8),
             (enum DXGI_MODE_ROTATION)*(_DWORD *)(v8 + 40));
    v10 = CDisplayAnimatedVisual::CaptureAndAddVisual(this, a2, &v14, &v13, a3);
    if ( v10 >= 0 )
    {
      return 0LL;
    }
    v11 = 919LL;
  }
  else
  {
    v10 = -2147418113;
    v11 = 901LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v11,
    (__int64)"clientcore\\windows\\dwm\\udwm\\displayanimatedvisual.cpp",
    (const char *)(unsigned int)v10);
  return (unsigned int)v10;
}
