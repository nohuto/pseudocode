/*
 * XREFs of ??$Set@UUseRelaxedRecognition@SpeechRecognizer@Settings@SpeechPlatform@@@Settings@SpeechPlatform@@YAJAEB_N@Z @ 0x180126524
 * Callers:
 *     ?SetValue@CSpeechRecognizerRelaxedModeSetting@Speech@SystemSettings@@MEAAJ_N@Z @ 0x18012C8B0 (-SetValue@CSpeechRecognizerRelaxedModeSetting@Speech@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     ?AddAllApplicationPackagesACL@Settings@SpeechPlatform@@YAJQEBG@Z @ 0x180129288 (-AddAllApplicationPackagesACL@Settings@SpeechPlatform@@YAJQEBG@Z.c)
 *     ?CreateOrOpenKey@Settings@SpeechPlatform@@YAJPEAUHKEY__@@PEBGPEAPEAU3@@Z @ 0x180129D64 (-CreateOrOpenKey@Settings@SpeechPlatform@@YAJPEAUHKEY__@@PEBGPEAPEAU3@@Z.c)
 *     ?SetValue@?$RegistryStorage@K@Details@Settings@SpeechPlatform@@SAJQEAUHKEY__@@QEBGK@Z @ 0x18012C774 (-SetValue@-$RegistryStorage@K@Details@Settings@SpeechPlatform@@SAJQEAUHKEY__@@QEBGK@Z.c)
 */

__int64 __fastcall SpeechPlatform::Settings::Set<SpeechPlatform::Settings::SpeechRecognizer::UseRelaxedRecognition>(
        _BYTE *a1)
{
  PWSTR v2; // rax
  unsigned int v3; // edi
  HKEY *v4; // r9
  const unsigned __int16 *v5; // rdx
  int v6; // ebx
  HKEY hKey; // [rsp+38h] [rbp+10h] BYREF

  v2 = StrChrW(L"CURRENT_USER\\SOFTWARE\\Microsoft\\Speech_OneCore\\Settings\\SpeechRecognizer", 92);
  v3 = 0;
  hKey = 0LL;
  v6 = SpeechPlatform::Settings::CreateOrOpenKey(
         (SpeechPlatform::Settings *)0xFFFFFFFF80000001LL,
         (HKEY)(v2 + 1),
         (const unsigned __int16 *)&hKey,
         v4);
  if ( v6 >= 0 )
  {
    v6 = SpeechPlatform::Settings::AddAllApplicationPackagesACL(
           (LPWSTR)L"CURRENT_USER\\SOFTWARE\\Microsoft\\Speech_OneCore\\Settings\\SpeechRecognizer",
           v5);
    if ( v6 >= 0 )
    {
      LOBYTE(v3) = *a1 != 0;
      v6 = SpeechPlatform::Settings::Details::RegistryStorage<unsigned long>::SetValue(
             hKey,
             L"UseRelaxedRecognition",
             v3);
    }
  }
  RegCloseKey(hKey);
  return (unsigned int)v6;
}
