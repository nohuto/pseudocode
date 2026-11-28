/*
 * XREFs of ?GetValue@CSpeechRecognizerRelaxedModeSetting@Speech@SystemSettings@@MEAA_NXZ @ 0x1800D53D0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetValue@?$RegistryStorage@K@Details@Settings@SpeechPlatform@@SAJQEAUHKEY__@@QEBG1AEAK@Z @ 0x1800CDB30 (-GetValue@-$RegistryStorage@K@Details@Settings@SpeechPlatform@@SAJQEAUHKEY__@@QEBG1AEAK@Z.c)
 */

char __fastcall SystemSettings::Speech::CSpeechRecognizerRelaxedModeSetting::GetValue(
        SystemSettings::Speech::CSpeechRecognizerRelaxedModeSetting *this)
{
  PWSTR v1; // rax
  char v2; // bl
  int v4; // [rsp+38h] [rbp+10h] BYREF

  v1 = StrChrW(L"CURRENT_USER\\SOFTWARE\\Microsoft\\Speech_OneCore\\Settings\\SpeechRecognizer", 92);
  v2 = 0;
  v4 = 0;
  if ( SpeechPlatform::Settings::Details::RegistryStorage<unsigned long>::GetValue(
         HKEY_CURRENT_USER,
         v1 + 1,
         (const WCHAR *)L"UseRelaxedRecognition",
         &v4) >= 0 )
    return v4 != 0;
  return v2;
}
