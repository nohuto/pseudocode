/*
 * XREFs of _dynamic_initializer_for__CCommonRegistryData::EnableDwmMoveRectHintsInDirtyRects__
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DWMMoveRectHintsInDirtyRects@@@details@wil@@QEAA_NXZ
 *     ?RegGetDwmDwordHelper@@YA_NPEBGPEAKW4DwmRegistrySubkey@@@Z
 */

bool dynamic_initializer_for__CCommonRegistryData::EnableDwmMoveRectHintsInDirtyRects__()
{
  char IsEnabled; // al
  bool v1; // bl
  bool result; // al
  int v3; // [rsp+30h] [rbp+8h] BYREF

  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_DWMMoveRectHintsInDirtyRects>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DWMMoveRectHintsInDirtyRects>::GetImpl'::`2'::impl);
  v3 = 0;
  v1 = IsEnabled;
  result = RegGetDwmDwordHelper((__int64)L"EnableDwmMoveRectHintsInDirtyRects", (__int64)&v3, 0);
  if ( result )
  {
    v1 = v3 != 0;
  }
  CCommonRegistryData::EnableDwmMoveRectHintsInDirtyRects = v1;
  return result;
}
