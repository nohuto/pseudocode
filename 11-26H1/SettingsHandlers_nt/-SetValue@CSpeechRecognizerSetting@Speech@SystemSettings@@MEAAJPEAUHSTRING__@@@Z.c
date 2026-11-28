/*
 * XREFs of ?SetValue@CSpeechRecognizerSetting@Speech@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1800D5BF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Notify@?$CSingletonHelper@W4SpeechSettingNotificationType@Speech@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEBW4SpeechSettingNotificationType@Speech@3@@Z @ 0x18005DC88 (-Notify@-$CSingletonHelper@W4SpeechSettingNotificationType@Speech@SystemSettings@@@DataModel@Sys.c)
 *     ??$SpeechRecognizerRecognizedLanguage@PEBGAEBJ@SpeechPlatformSettingsTelemetry@@SAX$$QEAPEBGAEBJ@Z @ 0x1800D3D54 (--$SpeechRecognizerRecognizedLanguage@PEBGAEBJ@SpeechPlatformSettingsTelemetry@@SAX$$QEAPEBGAEBJ.c)
 *     ?SetValue@?$CHStringTaggedSpeechPlatformListSetting@URecognizedLanguage@SpeechRecognizer@Settings@SpeechPlatform@@@Speech@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1800D59BC (-SetValue@-$CHStringTaggedSpeechPlatformListSetting@URecognizedLanguage@SpeechRecognizer@Setting.c)
 */

__int64 __fastcall SystemSettings::Speech::CSpeechRecognizerSetting::SetValue(
        SystemSettings::Speech::CSpeechRecognizerSetting *this,
        HSTRING a2)
{
  unsigned int v3; // edi
  __int64 v4; // r8
  unsigned int v6; // [rsp+40h] [rbp+18h] BYREF
  PCWSTR StringRawBuffer; // [rsp+48h] [rbp+20h] BYREF

  v6 = SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::SpeechRecognizer::RecognizedLanguage>::SetValue(
         (__int64)this,
         a2);
  v3 = v6;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  SpeechPlatformSettingsTelemetry::SpeechRecognizerRecognizedLanguage<unsigned short const *,long const &>(
    &StringRawBuffer,
    (int *)&v6);
  v6 = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Speech::SpeechSettingNotificationType>::Notify(
    (__int64)&SystemSettings::Speech::CSpeechSettingsSingleton::s_speechSettingsSingleton,
    &v6,
    v4);
  return v3;
}
