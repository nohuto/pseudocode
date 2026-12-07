/*
 * XREFs of ?IsHDRTarget@CDrawingContext@@QEBA_NXZ
 * Callers:
 *     ?Draw@CGenericInk@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?Draw@CShapeTree@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?GenerateDrawList@CBrushDrawListGenerator@@QEAAJAEBUGenerateDrawListProperties@1@PEAVCDrawListEntryBuilder@@@Z
 *     ?IsWarpFastPathEnabled@CDrawingContext@@QEBA_NXZ
 *     TryFillRenderState
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HDRSnapshot22Ext@@@details@wil@@QEAA_NXZ
 *     ?IsColorSpaceWideGamutOrHDR@@YA_NW4DXGI_COLOR_SPACE_TYPE@@@Z
 *     ?IsDXGIColorSpaceHDR@@YA_NW4DXGI_COLOR_SPACE_TYPE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall CDrawingContext::IsHDRTarget(CDrawingContext *this)
{
  enum DXGI_COLOR_SPACE_TYPE v1; // ebx
  _BYTE v3[16]; // [rsp+20h] [rbp-28h] BYREF

  v1 = *(_DWORD *)((*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)(*((_QWORD *)this + 4) + 8LL) + 24LL))(
                     *((_QWORD *)this + 4) + 8LL,
                     v3)
                 + 8);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HDRSnapshot22Ext>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HDRSnapshot22Ext>::GetImpl'::`2'::impl) )
  {
    return IsColorSpaceWideGamutOrHDR(v1);
  }
  else
  {
    return IsDXGIColorSpaceHDR(v1);
  }
}
