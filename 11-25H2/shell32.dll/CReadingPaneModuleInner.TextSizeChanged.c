/*
 * XREFs of ?TextSizeChanged@CReadingPaneModuleInner@@IEAAX_N@Z
 * Callers:
 *     ?LayoutInitialized@CReadingPaneModuleInner@@UEAAJXZ
 *     ?ModuleHostWndProc@CReadingPaneModuleHost@@CA_JPEAUHWND__@@I_K_J@Z
 *     ?OnEvent@CReadingPaneModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?CalculateTextHeightFromFont@AccessibilityHelpers@@YAJPEAUHWND__@@AEBUtagLOGFONTW@@@Z
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z
 *     ?GetDefaultThemeFont@AccessibilityHelpers@@YA?AUtagLOGFONTW@@PEAUHWND__@@@Z
 *     ?GetTextScaleFactorFromRegistry@AccessibilityHelpers@@YAHXZ
 *     __security_check_cookie
 *     PositionTrustButtonRelativeToCoverSheet
 *     UpdateTrustButtonMinWidthAndPadding
 */

void __fastcall CReadingPaneModuleInner::TextSizeChanged(CReadingPaneModuleInner *this, char a2)
{
  float ElementScaleFactor; // xmm6_4
  AccessibilityHelpers *v5; // rcx
  int TextScaleFactorFromRegistry; // eax
  int v7; // esi
  HWND v8; // r8
  int v9; // ecx
  const struct tagLOGFONTW *v10; // r8
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v13; // rcx
  __int64 v14; // rcx
  HWND hWnd; // [rsp+28h] [rbp-E0h] BYREF
  _BYTE v16[104]; // [rsp+30h] [rbp-D8h] BYREF
  LOGFONTW lf; // [rsp+98h] [rbp-70h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers>::__private_IsEnabled((wil::details *)`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers>::GetImpl'::`2'::impl);
  ElementScaleFactor = DirectUI::Element::GetElementScaleFactor(this);
  TextScaleFactorFromRegistry = AccessibilityHelpers::GetTextScaleFactorFromRegistry(v5);
  v7 = TextScaleFactorFromRegistry;
  if ( a2 || (float)*((int *)this + 94) != ElementScaleFactor || *((_DWORD *)this + 95) != TextScaleFactorFromRegistry )
  {
    hWnd = 0LL;
    *((_DWORD *)this + 95) = TextScaleFactorFromRegistry;
    *((_DWORD *)this + 94) = (int)ElementScaleFactor;
    if ( (int)DUI_GetElementRootHWND(this, &hWnd) >= 0 )
    {
      lf = *AccessibilityHelpers::GetDefaultThemeFont((AccessibilityHelpers *)v16, (struct tagLOGFONTW *)hWnd, v8);
      v9 = _mm_cvtsi128_si32(*(__m128i *)&lf.lfHeight);
      if ( v9 )
      {
        lf.lfHeight = MulDiv(v9, v7, 100);
        v11 = AccessibilityHelpers::CalculateTextHeightFromFont(hWnd, &lf, v10);
        v12 = v11;
        if ( v11 > 0 )
        {
          v13 = *((_QWORD *)this + 34);
          if ( v13 )
          {
            DirectUI::Element::SetFontSize(v13, (unsigned int)v11);
          }
          v14 = *((_QWORD *)this + 36);
          if ( v14 )
          {
            DirectUI::Element::SetFontSize(v14, v12);
            UpdateTrustButtonMinWidthAndPadding(*((_QWORD *)this + 36));
            PositionTrustButtonRelativeToCoverSheet(
              *((_QWORD *)this + 35),
              *((_QWORD *)this + 34),
              *((_QWORD *)this + 36));
          }
        }
      }
    }
  }
}
