/*
 * XREFs of ?ComputeTotalScale@CResampleLayer@@SA?AUD2D_SIZE_F@@AEBU2@AEBV?$optional@M@std@@@Z
 * Callers:
 *     ?Create@CResampleLayer@@SAJPEAVIDeviceTarget@@W4Enum@CompositionResampleMode@@AEBUD2D_POINTANDSIZE_L@@AEBUD2D_SIZE_F@@AEBV?$optional@M@std@@PEAPEAV1@@Z
 *     ?RenderLanczos@CResampleLayer@@AEAAJPEAVCSurfaceShaderComposer@@PEAUID3D11RenderTargetView@@_NAEBUD3D11_VIEWPORT@@@Z
 *     ?RenderXBR@CResampleLayer@@AEAAJPEAVCSurfaceShaderComposer@@PEAUID3D11RenderTargetView@@_NAEBUD3D11_VIEWPORT@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CompositionMagnifier_Iter2@@@details@wil@@QEAA_NXZ
 */

unsigned __int64 __fastcall CResampleLayer::ComputeTotalScale(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // xmm6_8
  __m128 v5; // xmm6
  __m128 v6; // xmm1
  __int64 v8; // [rsp+40h] [rbp+8h]

  v4 = *a1;
  v8 = *a1;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_CompositionMagnifier_Iter2>::__private_IsEnabled(
         (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CompositionMagnifier_Iter2>::GetImpl'::`2'::impl,
         a2,
         a3)
    && *(_BYTE *)(a2 + 4) )
  {
    v5 = (__m128)(unsigned int)v8;
    v6 = (__m128)HIDWORD(v8);
    v5.m128_f32[0] = *(float *)&v8 * *(float *)a2;
    v6.m128_f32[0] = *((float *)&v8 + 1) * *(float *)a2;
    return _mm_unpacklo_ps(v5, v6).m128_u64[0];
  }
  return v4;
}
