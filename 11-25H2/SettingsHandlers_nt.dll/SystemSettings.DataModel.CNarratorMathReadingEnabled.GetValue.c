/*
 * XREFs of ?GetValue@CNarratorMathReadingEnabled@DataModel@SystemSettings@@MEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Narrator_MathReadingSystemSettings@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 */

bool __fastcall SystemSettings::DataModel::CNarratorMathReadingEnabled::GetValue(
        SystemSettings::DataModel::CNarratorMathReadingEnabled *this)
{
  unsigned int v1; // r9d
  int BOOLWithREGSAM; // eax
  int v3; // ecx
  int v5; // [rsp+48h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Narrator_MathReadingSystemSettings>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Narrator_MathReadingSystemSettings>::GetImpl'::`2'::impl);
  v5 = 1;
  BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(
                     HKEY_CURRENT_USER,
                     L"Software\\Microsoft\\Narrator",
                     L"MathReadingEnabled",
                     v1,
                     &v5);
  v3 = v5;
  if ( BOOLWithREGSAM < 0 )
  {
    v3 = 1;
  }
  return v3 != 0;
}
