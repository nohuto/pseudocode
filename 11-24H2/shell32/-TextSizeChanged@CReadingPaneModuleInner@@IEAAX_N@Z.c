/*
 * XREFs of ?TextSizeChanged@CReadingPaneModuleInner@@IEAAX_N@Z @ 0x1801EF22C
 * Callers:
 *     ?ModuleHostWndProc@CReadingPaneModuleHost@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1801A70A0 (-ModuleHostWndProc@CReadingPaneModuleHost@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?LayoutInitialized@CReadingPaneModuleInner@@UEAAJXZ @ 0x1801C2C70 (-LayoutInitialized@CReadingPaneModuleInner@@UEAAJXZ.c)
 *     ?OnEvent@CReadingPaneModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180356140 (-OnEvent@CReadingPaneModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x1800316F4 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     ?GetTextScaleFactorFromRegistry@AccessibilityHelpers@@YAHXZ @ 0x1801D5E2C (-GetTextScaleFactorFromRegistry@AccessibilityHelpers@@YAHXZ.c)
 *     PositionTrustButtonRelativeToCoverSheet @ 0x1801EEE2C (PositionTrustButtonRelativeToCoverSheet.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801EF3D8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSaf.c)
 *     ?GetDefaultThemeFont@AccessibilityHelpers@@YA?AUtagLOGFONTW@@PEAUHWND__@@@Z @ 0x1801EF43C (-GetDefaultThemeFont@AccessibilityHelpers@@YA-AUtagLOGFONTW@@PEAUHWND__@@@Z.c)
 *     ?CalculateTextHeightFromFont@AccessibilityHelpers@@YAJPEAUHWND__@@AEBUtagLOGFONTW@@@Z @ 0x1801EF554 (-CalculateTextHeightFromFont@AccessibilityHelpers@@YAJPEAUHWND__@@AEBUtagLOGFONTW@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     UpdateTrustButtonMinWidthAndPadding @ 0x1803569F4 (UpdateTrustButtonMinWidthAndPadding.c)
 */

void __fastcall CReadingPaneModuleInner::TextSizeChanged(DirectUI::Element **this, char a2)
{
  float ElementScaleFactor; // xmm0_4
  AccessibilityHelpers *v5; // rcx
  int TextScaleFactorFromRegistry; // eax
  int v7; // esi
  HWND v8; // r8
  struct tagLOGFONTW *DefaultThemeFont; // rax
  int v10; // ecx
  const struct tagLOGFONTW *v11; // r8
  int v12; // eax
  int v13; // ebx
  DirectUI::Element *v14; // rcx
  DirectUI::Element *v15; // rcx
  HWND hWnd; // [rsp+28h] [rbp-E0h] BYREF
  _BYTE v17[104]; // [rsp+30h] [rbp-D8h] BYREF
  struct HWND__ lf[4]; // [rsp+98h] [rbp-70h] BYREF
  __int128 v19; // [rsp+A8h] [rbp-60h]
  __int128 v20; // [rsp+B8h] [rbp-50h]
  __int128 v21; // [rsp+C8h] [rbp-40h]
  __int128 v22; // [rsp+D8h] [rbp-30h]
  __int64 v23; // [rsp+E8h] [rbp-20h]
  int v24; // [rsp+F0h] [rbp-18h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers>::GetImpl'::`2'::impl);
  ElementScaleFactor = DirectUI::Element::GetElementScaleFactor((DirectUI::Element *)this);
  TextScaleFactorFromRegistry = AccessibilityHelpers::GetTextScaleFactorFromRegistry(v5);
  v7 = TextScaleFactorFromRegistry;
  if ( a2 || (float)*((int *)this + 94) != ElementScaleFactor || *((_DWORD *)this + 95) != TextScaleFactorFromRegistry )
  {
    hWnd = 0LL;
    *((_DWORD *)this + 95) = TextScaleFactorFromRegistry;
    *((_DWORD *)this + 94) = (int)ElementScaleFactor;
    if ( (int)DUI_GetElementRootHWND((struct DirectUI::Element *)this, &hWnd) >= 0 )
    {
      DefaultThemeFont = AccessibilityHelpers::GetDefaultThemeFont(
                           (AccessibilityHelpers *)v17,
                           (struct tagLOGFONTW *)hWnd,
                           v8);
      *(_OWORD *)&lf[0].unused = *(_OWORD *)&DefaultThemeFont->lfHeight;
      v10 = _mm_cvtsi128_si32(*(__m128i *)&lf[0].unused);
      v19 = *(_OWORD *)&DefaultThemeFont->lfWeight;
      v20 = *(_OWORD *)&DefaultThemeFont->lfFaceName[2];
      v21 = *(_OWORD *)&DefaultThemeFont->lfFaceName[10];
      v22 = *(_OWORD *)&DefaultThemeFont->lfFaceName[18];
      v23 = *(_QWORD *)&DefaultThemeFont->lfFaceName[26];
      v24 = *(_DWORD *)&DefaultThemeFont->lfFaceName[30];
      if ( v10 )
      {
        lf[0].unused = MulDiv(v10, v7, 100);
        v12 = AccessibilityHelpers::CalculateTextHeightFromFont(hWnd, lf, v11);
        v13 = v12;
        if ( v12 > 0 )
        {
          v14 = this[34];
          if ( v14 )
            DirectUI::Element::SetFontSize(v14, v12);
          v15 = this[36];
          if ( v15 )
          {
            DirectUI::Element::SetFontSize(v15, v13);
            UpdateTrustButtonMinWidthAndPadding(this[36]);
            PositionTrustButtonRelativeToCoverSheet(this[35], this[34], this[36]);
          }
        }
      }
    }
  }
}
