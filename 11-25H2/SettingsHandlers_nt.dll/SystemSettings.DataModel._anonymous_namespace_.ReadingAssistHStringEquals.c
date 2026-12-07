/*
 * XREFs of SystemSettings::DataModel::_anonymous_namespace_::ReadingAssistHStringEquals
 * Callers:
 *     ?GetProperty@CReadingAssistColorPickerBase@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?SetProperty@CReadingAssistColorPickerBase@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ReadingAssist@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 */

bool __fastcall SystemSettings::DataModel::_anonymous_namespace_::ReadingAssistHStringEquals(
        HSTRING string,
        LPCWCH lpString2)
{
  char v4; // di
  const WCHAR *StringRawBuffer; // rax
  UINT32 length; // [rsp+50h] [rbp+18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ReadingAssist>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ReadingAssist>::GetImpl'::`2'::impl);
  v4 = 0;
  length = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(string, &length);
  if ( StringRawBuffer )
  {
    return CompareStringOrdinal(StringRawBuffer, -1, lpString2, -1, 0) == 2;
  }
  return v4;
}
