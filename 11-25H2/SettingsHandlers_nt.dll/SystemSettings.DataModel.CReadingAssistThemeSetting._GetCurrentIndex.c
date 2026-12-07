/*
 * XREFs of ?_GetCurrentIndex@CReadingAssistThemeSetting@DataModel@SystemSettings@@AEAAIXZ
 * Callers:
 *     ?GetPossibleValues@CReadingAssistThemeSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z
 *     ?GetValue@CReadingAssistThemeSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ReadingAssist@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 */

__int64 __fastcall SystemSettings::DataModel::CReadingAssistThemeSetting::_GetCurrentIndex(
        SystemSettings::DataModel::CReadingAssistThemeSetting *this)
{
  unsigned int v1; // ebx
  __int64 i; // rax
  SystemSettings::DataModel::CReadingAssistThemeSetting *v4; // [rsp+30h] [rbp+8h] BYREF
  unsigned int v5; // [rsp+38h] [rbp+10h] BYREF

  v4 = this;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ReadingAssist>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ReadingAssist>::GetImpl'::`2'::impl);
  v1 = 0;
  v5 = 0xFFFFFF;
  LODWORD(v4) = 0;
  SHRegGetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\ReadingAssist", L"BackgroundColor", (unsigned int *)&v4);
  SHRegGetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\ReadingAssist", L"FontColor", &v5);
  for ( i = 0LL; (_DWORD)v4 != dword_180373000[i] || v5 != dword_180373010[i]; ++i )
  {
    if ( ++v1 >= 3 )
    {
      return 3LL;
    }
  }
  return v1;
}
