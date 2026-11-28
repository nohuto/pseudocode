/*
 * XREFs of ?SetEnabled@CTypingAutoLearningHelper@SpeechPrivacy@SystemSettings@@SAJ_N@Z @ 0x1800CE1C4
 * Callers:
 *     ?SetSpeechPersonalization@CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@QEAAJ_N@Z @ 0x1800CE290 (-SetSpeechPersonalization@CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@QEAAJ_N@.c)
 * Callees:
 *     ?_WriteHandwritingRegistry@CTypingAutoLearningHelper@SpeechPrivacy@SystemSettings@@CAJQEAUHKEY__@@PEBG_N@Z @ 0x1800CE774 (-_WriteHandwritingRegistry@CTypingAutoLearningHelper@SpeechPrivacy@SystemSettings@@CAJQEAUHKEY__.c)
 */

__int64 __fastcall SystemSettings::SpeechPrivacy::CTypingAutoLearningHelper::SetEnabled(char a1)
{
  LSTATUS v2; // eax
  int v3; // ebx
  char v4; // di
  HKEY hKey; // [rsp+68h] [rbp+10h] BYREF

  hKey = 0LL;
  v2 = RegCreateKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\InputPersonalization",
         0,
         0LL,
         0,
         0x20106u,
         0LL,
         &hKey,
         0LL);
  v3 = v2;
  if ( v2 )
  {
    if ( v2 > 0 )
      return (unsigned __int16)v2 | 0x80070000;
  }
  else
  {
    v4 = a1 ^ 1;
    v3 = SystemSettings::SpeechPrivacy::CTypingAutoLearningHelper::_WriteHandwritingRegistry(
           hKey,
           L"RestrictImplicitTextCollection",
           v4);
    if ( v3 >= 0 )
      v3 = SystemSettings::SpeechPrivacy::CTypingAutoLearningHelper::_WriteHandwritingRegistry(
             hKey,
             L"RestrictImplicitInkCollection",
             v4);
    RegCloseKey(hKey);
  }
  return (unsigned int)v3;
}
