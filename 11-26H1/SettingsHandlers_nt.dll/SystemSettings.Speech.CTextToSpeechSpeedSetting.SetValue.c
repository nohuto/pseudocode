/*
 * XREFs of ?SetValue@CTextToSpeechSpeedSetting@Speech@SystemSettings@@MEAAJK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z
 *     ??$Set@USpeed@TextToSpeech@Settings@SpeechPlatform@@@Settings@SpeechPlatform@@YAJAEBK@Z
 *     ??$TextToSpeechSpeed@AEAKAEBJ@SpeechPlatformSettingsTelemetry@@SAXAEAKAEBJ@Z
 */

__int64 __fastcall SystemSettings::Speech::CTextToSpeechSpeedSetting::SetValue(
        SystemSettings::Speech::CTextToSpeechSpeedSetting *this,
        int a2)
{
  unsigned int v2; // ebx
  unsigned int *v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+48h] [rbp+10h] BYREF
  int v6; // [rsp+50h] [rbp+18h] BYREF
  unsigned int v7; // [rsp+58h] [rbp+20h] BYREF

  v5 = a2 - 10;
  v2 = SpeechPlatform::Settings::Set<SpeechPlatform::Settings::TextToSpeech::Speed>(&v5);
  v7 = v2;
  v6 = 2;
  v4 = (unsigned int *)&v6;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
    (__int64)&SystemSettings::Speech::CSpeechSettingsSingleton::s_speechSettingsSingleton,
    &v4);
  SpeechPlatformSettingsTelemetry::TextToSpeechSpeed<unsigned long &,long const &>(&v5, (int *)&v7);
  return v2;
}
