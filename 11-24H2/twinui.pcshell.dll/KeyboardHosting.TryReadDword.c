/*
 * XREFs of ?TryReadDword@KeyboardHosting@@YA?AV?$optional@K@std@@PEAUHKEY__@@PEBG1@Z
 * Callers:
 *     ?ReadSnapshotFromRegistry@TextUIThemeManager@KeyboardHosting@@CA?AUSnapshot@12@XZ
 *     ?ReadThemeDwordPair@TextUIThemeManager@KeyboardHosting@@CA?AV?$optional@UDwordPair@Snapshot@TextUIThemeManager@KeyboardHosting@@@std@@PEBGKK@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 */

__int64 __fastcall KeyboardHosting::TryReadDword(__int64 a1, __int64 a2, const WCHAR *a3, const WCHAR *a4)
{
  DWORD pcbData[6]; // [rsp+40h] [rbp-18h] BYREF
  __int64 pvData; // [rsp+68h] [rbp+10h] BYREF

  pvData = a2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::GetImpl'::`2'::impl);
  LODWORD(pvData) = 0;
  pcbData[0] = 4;
  if ( RegGetValueW(HKEY_CURRENT_USER, a3, a4, 0x10u, 0LL, &pvData, pcbData) )
  {
    *(_BYTE *)(a1 + 4) = 0;
  }
  else
  {
    *(_DWORD *)a1 = pvData;
    *(_BYTE *)(a1 + 4) = 1;
  }
  return a1;
}
