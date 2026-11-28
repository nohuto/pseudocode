/*
 * XREFs of ?ScaleTextSizeAndBarHeight@CStatusBarModuleInner@@AEAAXXZ @ 0x180230240
 * Callers:
 *     ?LayoutInitialized@CStatusBarModuleInner@@UEAAJXZ @ 0x18014FA50 (-LayoutInitialized@CStatusBarModuleInner@@UEAAJXZ.c)
 *     ?OnEvent@CStatusBarModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180151A30 (-OnEvent@CStatusBarModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x1800316F4 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     ?GetTextScaleFactorFromRegistry@AccessibilityHelpers@@YAHXZ @ 0x1801D5E2C (-GetTextScaleFactorFromRegistry@AccessibilityHelpers@@YAHXZ.c)
 *     ?GetDefaultThemeFont@AccessibilityHelpers@@YA?AUtagLOGFONTW@@PEAUHWND__@@@Z @ 0x1801EF43C (-GetDefaultThemeFont@AccessibilityHelpers@@YA-AUtagLOGFONTW@@PEAUHWND__@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55007339@@@details@wil@@QEAA_NXZ @ 0x1802036EC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_55007339@@@details@wil@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18024936C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?ScaleBarHeight@CStatusBarModuleInner@@AEAAXPEAUHWND__@@AEBUtagLOGFONTW@@@Z @ 0x1803750E8 (-ScaleBarHeight@CStatusBarModuleInner@@AEAAXPEAUHWND__@@AEBUtagLOGFONTW@@@Z.c)
 */

void __fastcall CStatusBarModuleInner::ScaleTextSizeAndBarHeight(CStatusBarModuleInner *this)
{
  float ElementScaleFactor; // xmm7_4
  AccessibilityHelpers *v3; // rcx
  __m128i v4; // xmm6
  float *v5; // rax
  float v6; // xmm6_4
  HWND v7; // r8
  int v8; // eax
  unsigned __int16 v9; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v11; // ax
  DirectUI::Element *v12; // rdi
  unsigned __int16 v13; // ax
  struct DirectUI::Element *v14; // rax
  const char *v15; // r9
  DirectUI::Element *v16; // rbx
  HWND v17; // [rsp+28h] [rbp-E0h] BYREF
  _BYTE v18[104]; // [rsp+30h] [rbp-D8h] BYREF
  struct tagLOGFONTW v19; // [rsp+98h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+28h]

  ElementScaleFactor = DirectUI::Element::GetElementScaleFactor(this);
  v4 = _mm_cvtsi32_si128(AccessibilityHelpers::GetTextScaleFactorFromRegistry(v3));
  v5 = (float *)((char *)this + 344);
  v6 = _mm_cvtepi32_ps(v4).m128_f32[0] / 100.0;
  if ( *((float *)this + 87) != ElementScaleFactor || *v5 != v6 )
  {
    v17 = 0LL;
    *((float *)this + 87) = ElementScaleFactor;
    *v5 = v6;
    if ( (int)DUI_GetElementRootHWND(this, &v17) >= 0 )
    {
      v19 = *AccessibilityHelpers::GetDefaultThemeFont((AccessibilityHelpers *)v18, (struct tagLOGFONTW *)v17, v7);
      v8 = _mm_cvtsi128_si32(*(__m128i *)&v19.lfHeight);
      if ( v8 )
      {
        v19.lfHeight = (int)(float)((float)v8 * v6);
        CStatusBarModuleInner::ScaleBarHeight(this, v17, &v19);
        v9 = StrToID(L"PropertyFieldList");
        Descendent = DirectUI::Element::FindDescendent(this, v9);
        if ( Descendent )
          DirectUI::Element::SetFontSize(Descendent, v19.lfHeight);
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_55007339>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_55007339>::GetImpl'::`2'::impl) )
        {
          v11 = StrToID(L"StatusBarText");
          v12 = DirectUI::Element::FindDescendent(this, v11);
          v13 = StrToID(L"StatusBarLink");
          v14 = DirectUI::Element::FindDescendent(this, v13);
          v16 = v14;
          if ( !v12 )
            wil::details::in1diag3::_FailFast_Unexpected(
              retaddr,
              (void *)0xFC,
              (unsigned int)"shell\\shell32\\statusbarmodule.cpp",
              v15);
          if ( !v14 )
            wil::details::in1diag3::_FailFast_Unexpected(
              retaddr,
              (void *)0xFD,
              (unsigned int)"shell\\shell32\\statusbarmodule.cpp",
              v15);
          DirectUI::Element::SetFontSize(v12, v19.lfHeight);
          DirectUI::Element::SetFontSize(v16, v19.lfHeight);
        }
      }
    }
  }
}
