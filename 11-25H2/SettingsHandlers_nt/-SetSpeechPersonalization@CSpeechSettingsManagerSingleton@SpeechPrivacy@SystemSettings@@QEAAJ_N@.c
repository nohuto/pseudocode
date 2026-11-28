/*
 * XREFs of ?SetSpeechPersonalization@CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@QEAAJ_N@Z @ 0x180130878
 * Callers:
 *     ?Invoke@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180130370 (-Invoke@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?SetValue@CInkTypePersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJ_N@Z @ 0x1801308D0 (-SetValue@CInkTypePersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     ??$Set@UAcceptedPrivacyPolicy@Personalization@Settings@SpeechPlatform@@@Settings@SpeechPlatform@@YAJAEB_N@Z @ 0x18012F194 (--$Set@UAcceptedPrivacyPolicy@Personalization@Settings@SpeechPlatform@@@Settings@SpeechPlatform@.c)
 *     ?SetContactHarvesterEnabled@ContactHarvesterDs@@YAJ_N@Z @ 0x180130724 (-SetContactHarvesterEnabled@ContactHarvesterDs@@YAJ_N@Z.c)
 *     ?SetEnabled@CTypingAutoLearningHelper@SpeechPrivacy@SystemSettings@@SAJ_N@Z @ 0x1801307B8 (-SetEnabled@CTypingAutoLearningHelper@SpeechPrivacy@SystemSettings@@SAJ_N@Z.c)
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
  char v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = a2;
  result = SpeechPlatform::Settings::Set<SpeechPlatform::Settings::Personalization::AcceptedPrivacyPolicy>(&v8);
  if ( (int)result >= 0 )
  {
    byte_18041DD18 = a2;
    if ( IsOS(0x1Du)
      || (result = SystemSettings::SpeechPrivacy::CTypingAutoLearningHelper::SetEnabled(a2), (int)result >= 0) )
    {
      LOBYTE(v5) = a2;
      return ContactHarvesterDs::SetContactHarvesterEnabled(v5, v4, v6, v7);
    }
  }
  return result;
}
