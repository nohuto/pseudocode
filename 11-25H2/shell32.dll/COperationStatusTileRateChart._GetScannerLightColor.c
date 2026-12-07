/*
 * XREFs of ?_GetScannerLightColor@COperationStatusTileRateChart@@AEAAKXZ
 * Callers:
 *     ?_UpdateColors@COperationStatusTileRateChart@@AEAAXHK@Z
 *     ?EnterIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall COperationStatusTileRateChart::_GetScannerLightColor(COperationStatusTileRateChart *this)
{
  void *v2; // rcx
  HRESULT ThemeColor; // eax
  HRESULT v4; // eax
  COLORREF v5; // ecx
  unsigned int ForegroundStdColor; // eax
  COLORREF v8; // [rsp+30h] [rbp-18h] BYREF
  COLORREF pColor; // [rsp+34h] [rbp-14h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v8 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::GetImpl'::`2'::impl) )
  {
    v2 = (void *)*((_QWORD *)this + 185);
    pColor = 0;
    ThemeColor = GetThemeColor(v2, 1, 0, 3803, &pColor);
    if ( ThemeColor < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        6629LL,
        (__int64)"shell\\shell32\\operationstatusmgr.cpp",
        (const char *)(unsigned int)ThemeColor);
    }
    v4 = GetThemeColor(*((HTHEME *)this + 183), 32, *((_DWORD *)this + 515), 3802, &v8);
    v5 = pColor;
    if ( v4 >= 0 )
    {
      return v8;
    }
    return v5;
  }
  else if ( GetThemeColor(*((HTHEME *)this + 183), 32, *((_DWORD *)this + 515), 3802, &v8) < 0 )
  {
    ForegroundStdColor = DirectUI::Element::GetForegroundStdColor(*((_QWORD *)this + 1));
    return ColorFromEnumI(ForegroundStdColor);
  }
  else
  {
    return v8;
  }
}
