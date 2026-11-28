/*
 * XREFs of ??$Set@USpeed@TextToSpeech@Settings@SpeechPlatform@@@Settings@SpeechPlatform@@YAJAEBK@Z @ 0x180126490
 * Callers:
 *     ?SetValue@CTextToSpeechSpeedSetting@Speech@SystemSettings@@MEAAJK@Z @ 0x18012C9B0 (-SetValue@CTextToSpeechSpeedSetting@Speech@SystemSettings@@MEAAJK@Z.c)
 * Callees:
 *     ?AddAllApplicationPackagesACL@Settings@SpeechPlatform@@YAJQEBG@Z @ 0x180129288 (-AddAllApplicationPackagesACL@Settings@SpeechPlatform@@YAJQEBG@Z.c)
 *     ?CreateOrOpenKey@Settings@SpeechPlatform@@YAJPEAUHKEY__@@PEBGPEAPEAU3@@Z @ 0x180129D64 (-CreateOrOpenKey@Settings@SpeechPlatform@@YAJPEAUHKEY__@@PEBGPEAPEAU3@@Z.c)
 *     ?SetValue@?$RegistryStorage@K@Details@Settings@SpeechPlatform@@SAJQEAUHKEY__@@QEBGK@Z @ 0x18012C774 (-SetValue@-$RegistryStorage@K@Details@Settings@SpeechPlatform@@SAJQEAUHKEY__@@QEBGK@Z.c)
 */

__int64 __fastcall SpeechPlatform::Settings::Set<SpeechPlatform::Settings::TextToSpeech::Speed>(unsigned int *a1)
{
  PWSTR v2; // rax
  HKEY *v3; // r9
  const unsigned __int16 *v4; // rdx
  int v5; // ebx
  HKEY hKey; // [rsp+38h] [rbp+10h] BYREF

  v2 = StrChrW(L"CURRENT_USER\\SOFTWARE\\Microsoft\\Speech_OneCore\\Settings\\TextToSpeech", 92);
  hKey = 0LL;
  v5 = SpeechPlatform::Settings::CreateOrOpenKey(
         (SpeechPlatform::Settings *)0xFFFFFFFF80000001LL,
         (HKEY)(v2 + 1),
         (const unsigned __int16 *)&hKey,
         v3);
  if ( v5 >= 0 )
  {
    v5 = SpeechPlatform::Settings::AddAllApplicationPackagesACL(
           (LPWSTR)L"CURRENT_USER\\SOFTWARE\\Microsoft\\Speech_OneCore\\Settings\\TextToSpeech",
           v4);
    if ( v5 >= 0 )
      v5 = SpeechPlatform::Settings::Details::RegistryStorage<unsigned long>::SetValue(hKey, L"Speed", *a1);
  }
  RegCloseKey(hKey);
  return (unsigned int)v5;
}
