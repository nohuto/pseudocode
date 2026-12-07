/*
 * XREFs of _dynamic_initializer_for__CCommonRegistryData::EnableDwmMoveRectHintsOverlay__
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DWMMoveRectHintsOverlay@@@details@wil@@QEAA_NXZ
 */

__int64 dynamic_initializer_for__CCommonRegistryData::EnableDwmMoveRectHintsOverlay__()
{
  char IsEnabled; // al
  bool v1; // bl
  __int64 result; // rax
  int v3; // [rsp+50h] [rbp+8h] BYREF

  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_DWMMoveRectHintsOverlay>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DWMMoveRectHintsOverlay>::GetImpl'::`2'::impl);
  v3 = 0;
  v1 = IsEnabled;
  result = GetPersistedRegistryValueW(
             (__int64)L"DWMSwitches",
             (__int64)L"Software\\Microsoft\\Windows\\Dwm",
             (__int64)L"EnableDwmMoveRectHintsOverlay",
             16LL,
             0LL,
             (__int64)&v3,
             4,
             0LL);
  if ( !(_DWORD)result )
  {
    v1 = v3 != 0;
  }
  CCommonRegistryData::EnableDwmMoveRectHintsOverlay = v1;
  return result;
}
