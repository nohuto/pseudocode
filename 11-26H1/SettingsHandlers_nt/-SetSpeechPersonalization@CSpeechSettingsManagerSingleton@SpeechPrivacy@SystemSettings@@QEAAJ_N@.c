/*
 * XREFs of ?SetSpeechPersonalization@CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@QEAAJ_N@Z @ 0x1800CE290
 * Callers:
 *     ?Invoke@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800CDCF0 (-Invoke@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?SetValue@CInkTypePersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJ_N@Z @ 0x1800CE330 (-SetValue@CInkTypePersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     ??$Set@UAcceptedPrivacyPolicy@Personalization@Settings@SpeechPlatform@@@Settings@SpeechPlatform@@YAJAEB_N@Z @ 0x1800CCA6C (--$Set@UAcceptedPrivacyPolicy@Personalization@Settings@SpeechPlatform@@@Settings@SpeechPlatform@.c)
 *     ?SetContactHarvesterEnabled@ContactHarvesterDs@@YAJ_N@Z @ 0x1800CE12C (-SetContactHarvesterEnabled@ContactHarvesterDs@@YAJ_N@Z.c)
 *     ?SetEnabled@CTypingAutoLearningHelper@SpeechPrivacy@SystemSettings@@SAJ_N@Z @ 0x1800CE1C4 (-SetEnabled@CTypingAutoLearningHelper@SpeechPrivacy@SystemSettings@@SAJ_N@Z.c)
 */

__int64 __fastcall SystemSettings::SpeechPrivacy::CSpeechSettingsManagerSingleton::SetSpeechPersonalization(
        SystemSettings::SpeechPrivacy::CSpeechSettingsManagerSingleton *this,
        char a2)
{
  __int64 result; // rax
  HKEY *v4; // rdx
  ContactHarvesterDs *v5; // rcx
  __int64 v6; // r8
  bool *v7; // r9
  HKEY v8; // [rsp+38h] [rbp+10h] BYREF

  LOBYTE(v8) = a2;
  result = SpeechPlatform::Settings::Set<SpeechPlatform::Settings::Personalization::AcceptedPrivacyPolicy>(&v8);
  if ( (int)result >= 0 )
  {
    byte_1803A6E68 = a2;
    if ( IsOS(0x1Du)
      || (result = SystemSettings::SpeechPrivacy::CTypingAutoLearningHelper::SetEnabled(a2), (int)result >= 0) )
    {
      LOBYTE(v5) = a2;
      return ContactHarvesterDs::SetContactHarvesterEnabled(v5, v4, v6, v7);
    }
  }
  return result;
}
