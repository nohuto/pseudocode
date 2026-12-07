/*
 * XREFs of ?SetValue@CSpeechRecognizerRelaxedModeSetting@Speech@SystemSettings@@MEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z
 *     ??$Set@UUseRelaxedRecognition@SpeechRecognizer@Settings@SpeechPlatform@@@Settings@SpeechPlatform@@YAJAEB_N@Z
 *     ??$SpeechRecognizerUseRelaxedRecognition@AEA_NAEAJ@SpeechPlatformSettingsTelemetry@@SAXAEA_NAEAJ@Z
 */

__int64 __fastcall SystemSettings::Speech::CSpeechRecognizerRelaxedModeSetting::SetValue(
        SystemSettings::Speech::CSpeechRecognizerRelaxedModeSetting *this,
        char a2)
{
  unsigned int v2; // ebx
  unsigned int *v4; // [rsp+20h] [rbp-18h] BYREF
  char v5; // [rsp+48h] [rbp+10h] BYREF
  int v6; // [rsp+50h] [rbp+18h] BYREF
  unsigned int v7; // [rsp+58h] [rbp+20h] BYREF

  v5 = a2;
  v2 = SpeechPlatform::Settings::Set<SpeechPlatform::Settings::SpeechRecognizer::UseRelaxedRecognition>(&v5);
  v7 = v2;
  v6 = 1;
  v4 = (unsigned int *)&v6;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
    (__int64)&SystemSettings::Speech::CSpeechSettingsSingleton::s_speechSettingsSingleton,
    &v4);
  SpeechPlatformSettingsTelemetry::SpeechRecognizerUseRelaxedRecognition<bool &,long &>(&v5, (int *)&v7);
  return v2;
}
