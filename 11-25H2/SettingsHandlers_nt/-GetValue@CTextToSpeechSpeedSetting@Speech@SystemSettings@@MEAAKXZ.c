/*
 * XREFs of ?GetValue@CTextToSpeechSpeedSetting@Speech@SystemSettings@@MEAAKXZ @ 0x18012AAD0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetValue@?$RegistryStorage@K@Details@Settings@SpeechPlatform@@SAJQEAUHKEY__@@QEBG1AEAK@Z @ 0x18012A9A8 (-GetValue@-$RegistryStorage@K@Details@Settings@SpeechPlatform@@SAJQEAUHKEY__@@QEBG1AEAK@Z.c)
 */

__int64 __fastcall SystemSettings::Speech::CTextToSpeechSpeedSetting::GetValue(
        SystemSettings::Speech::CTextToSpeechSpeedSetting *this)
{
  PWSTR v1; // rax
  int Value; // eax
  int v3; // ecx
  int v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = 0;
  v1 = StrChrW(L"CURRENT_USER\\SOFTWARE\\Microsoft\\Speech_OneCore\\Settings\\TextToSpeech", 92);
  Value = SpeechPlatform::Settings::Details::RegistryStorage<unsigned long>::GetValue(
            HKEY_CURRENT_USER,
            v1 + 1,
            (const WCHAR *)L"Speed",
            &v5);
  v3 = v5;
  if ( Value < 0 )
    v3 = 0;
  return (unsigned int)(v3 + 10);
}
