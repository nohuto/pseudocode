/*
 * XREFs of SystemSettings::DataModel::_anonymous_namespace_::ReadingAssistHStringEquals @ 0x18009FF8C
 * Callers:
 *     ?GetProperty@CReadingAssistColorPickerBase@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18009E190 (-GetProperty@CReadingAssistColorPickerBase@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAU.c)
 *     ?SetProperty@CReadingAssistColorPickerBase@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800A0B60 (-SetProperty@CReadingAssistColorPickerBase@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAUIIn.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ReadingAssist@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800A4E84 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ReadingAssist@@@details@wil@@QEAA.c)
 */

bool __fastcall SystemSettings::DataModel::_anonymous_namespace_::ReadingAssistHStringEquals(
        HSTRING string,
        LPCWCH lpString2)
{
  char v4; // di
  const WCHAR *StringRawBuffer; // rax
  UINT32 length; // [rsp+50h] [rbp+18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ReadingAssist>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ReadingAssist>::GetImpl'::`2'::impl);
  v4 = 0;
  length = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(string, &length);
  if ( StringRawBuffer )
    return CompareStringOrdinal(StringRawBuffer, -1, lpString2, -1, 0) == 2;
  return v4;
}
