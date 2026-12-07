/*
 * XREFs of ?GetValue@CNarratorMathReadingPauseFactorSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Narrator_MathReadingSystemSettings@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 */

__int64 __fastcall SystemSettings::DataModel::CNarratorMathReadingPauseFactorSetting::GetValue(
        SystemSettings::DataModel::CNarratorMathReadingPauseFactorSetting *this,
        struct IInspectable **a2)
{
  unsigned int v3; // ebx
  wchar_t *i; // rax
  unsigned int v6; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Narrator_MathReadingSystemSettings>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Narrator_MathReadingSystemSettings>::GetImpl'::`2'::impl);
  *a2 = 0LL;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Narrator_MathReadingSystemSettings>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Narrator_MathReadingSystemSettings>::GetImpl'::`2'::impl);
  v6 = 0;
  v3 = 50;
  if ( SHRegGetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\Narrator", L"MathReadingPauseFactor", &v6) >= 0 )
  {
    for ( i = (wchar_t *)&unk_180373098; i != L"id"; i += 2 )
    {
      if ( *(_DWORD *)i == v6 )
      {
        v3 = v6;
        return SystemSettings::DataModel::PropValueHelper::CreateUInt32(v3, a2);
      }
    }
  }
  return SystemSettings::DataModel::PropValueHelper::CreateUInt32(v3, a2);
}
