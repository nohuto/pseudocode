/*
 * XREFs of ?ReadThemeDwordPair@TextUIThemeManager@KeyboardHosting@@CA?AV?$optional@UDwordPair@Snapshot@TextUIThemeManager@KeyboardHosting@@@std@@PEBGKK@Z
 * Callers:
 *     ?ReadSnapshotFromRegistry@TextUIThemeManager@KeyboardHosting@@CA?AUSnapshot@12@XZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?TryReadDword@KeyboardHosting@@YA?AV?$optional@K@std@@PEAUHKEY__@@PEBG1@Z
 */

__int64 __fastcall KeyboardHosting::TextUIThemeManager::ReadThemeDwordPair(__int64 a1, const WCHAR *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rdx
  unsigned int v7; // [rsp+20h] [rbp-18h] BYREF
  char v8; // [rsp+24h] [rbp-14h]
  unsigned __int64 v9; // [rsp+28h] [rbp-10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::GetImpl'::`2'::impl);
  KeyboardHosting::TryReadDword((__int64)&v7, v4, L"SOFTWARE\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark", a2);
  KeyboardHosting::TryReadDword((__int64)&v9, v5, L"SOFTWARE\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight", a2);
  if ( v8 && BYTE4(v9) && v7 <= 0x64 && (unsigned int)v9 <= 0x64 )
  {
    v9 = __PAIR64__(v9, v7);
    *(_QWORD *)a1 = v9;
    *(_BYTE *)(a1 + 8) = 1;
  }
  else
  {
    *(_BYTE *)(a1 + 8) = 0;
  }
  return a1;
}
