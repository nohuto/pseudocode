/*
 * XREFs of ?GetValue@CReadingAssistCharacterSpacingSetting@DataModel@SystemSettings@@MEAAKXZ @ 0x18009F010
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800A0A14 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ReadingAssist@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800A4E84 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ReadingAssist@@@details@wil@@QEAA.c)
 */

__int64 __fastcall SystemSettings::DataModel::CReadingAssistCharacterSpacingSetting::GetValue(
        SystemSettings::DataModel::CReadingAssistCharacterSpacingSetting *this)
{
  unsigned int v3; // [rsp+30h] [rbp+8h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ReadingAssist>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ReadingAssist>::GetImpl'::`2'::impl);
  v3 = *(_DWORD *)(*((_QWORD *)this + 11) + 32LL);
  SHRegGetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\ReadingAssist", L"CharacterSpacing", &v3);
  return v3;
}
