/*
 * XREFs of ?TextSizeChanged@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@EEAAXXZ @ 0x18059C1D0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetTextScaleFactorFromRegistry@AccessibilityHelpers@@YAHXZ @ 0x1801D5E2C (-GetTextScaleFactorFromRegistry@AccessibilityHelpers@@YAHXZ.c)
 *     ?ResetFontSize@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ @ 0x18059BFC8 (-ResetFontSize@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Windows::FileExplorer::Banners::BannerKFM::TextSizeChanged(
        Microsoft::Windows::FileExplorer::Banners::BannerKFM *this)
{
  float ElementScaleFactor; // xmm6_4
  AccessibilityHelpers *v3; // rcx
  __m128i v4; // xmm2
  float *v5; // rax
  float v6; // xmm2_4

  ElementScaleFactor = DirectUI::Element::GetElementScaleFactor(this);
  v4 = _mm_cvtsi32_si128(AccessibilityHelpers::GetTextScaleFactorFromRegistry(v3));
  v5 = (float *)((char *)this + 256);
  v6 = _mm_cvtepi32_ps(v4).m128_f32[0] / 100.0;
  if ( *((float *)this + 65) != ElementScaleFactor || *v5 != v6 )
  {
    *((float *)this + 65) = ElementScaleFactor;
    *v5 = v6;
    Microsoft::Windows::FileExplorer::Banners::BannerKFM::ResetFontSize(this);
  }
}
