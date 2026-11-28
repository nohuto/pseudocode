/*
 * XREFs of ?SetValue@CReadingAssistCharacterSpacingSetting@DataModel@SystemSettings@@MEAAJK@Z @ 0x1800A1EE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DA6C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800A0AA4 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ReadingAssist@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800A4E84 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ReadingAssist@@@details@wil@@QEAA.c)
 */

__int64 __fastcall SystemSettings::DataModel::CReadingAssistCharacterSpacingSetting::SetValue(
        SystemSettings::DataModel::CReadingAssistCharacterSpacingSetting *this,
        int a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ReadingAssist>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ReadingAssist>::GetImpl'::`2'::impl);
  v3 = SHRegSetDWORD(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"Software\\Microsoft\\ReadingAssist",
         (const WCHAR *)L"CharacterSpacing",
         a2);
  v4 = v3;
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      4178LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
      (const char *)(unsigned int)v3);
  else
    SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0LL, (LPARAM)L"CharacterSpacing");
  return v4;
}
