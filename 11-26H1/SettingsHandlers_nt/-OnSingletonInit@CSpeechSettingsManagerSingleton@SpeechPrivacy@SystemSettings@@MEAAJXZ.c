/*
 * XREFs of ?OnSingletonInit@CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@MEAAJXZ @ 0x1800CDE20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::SpeechPrivacy::CSpeechSettingsManagerSingleton::OnSingletonInit(
        SystemSettings::SpeechPrivacy::CSpeechSettingsManagerSingleton *this,
        bool *a2,
        bool *a3)
{
  return SpeechPlatform::Settings::GetUserAcceptedPrivacyPolicy(
           (SystemSettings::SpeechPrivacy::CSpeechSettingsManagerSingleton *)((char *)this + 232),
           a2,
           a3);
}
