/*
 * XREFs of ??$CreateRegistryKeySetAclAndSetValue@UAcceptedPrivacyPolicy@Personalization@Settings@SpeechPlatform@@@Settings@SpeechPlatform@@YAJPEAUHKEY__@@PEBG1AEB_N@Z
 * Callers:
 *     ??$Set@UAcceptedPrivacyPolicy@Personalization@Settings@SpeechPlatform@@@Settings@SpeechPlatform@@YAJAEB_N@Z
 * Callees:
 *     ?AddAllApplicationPackagesACL@Settings@SpeechPlatform@@YAJQEBG@Z
 *     ?CreateOrOpenKey@Settings@SpeechPlatform@@YAJPEAUHKEY__@@PEBGPEAPEAU3@@Z
 *     ?SetValue@?$RegistryStorage@K@Details@Settings@SpeechPlatform@@SAJQEAUHKEY__@@QEBGK@Z
 */

__int64 __fastcall SpeechPlatform::Settings::CreateRegistryKeySetAclAndSetValue<SpeechPlatform::Settings::Personalization::AcceptedPrivacyPolicy>(
        SpeechPlatform::Settings *a1,
        const WCHAR *a2,
        WCHAR *a3,
        HKEY *a4)
{
  int v5; // ebx
  const unsigned __int16 *v7; // rdx
  LSTATUS v8; // edi
  HKEY hKey; // [rsp+20h] [rbp-18h] BYREF

  v5 = 0;
  hKey = 0LL;
  v8 = SpeechPlatform::Settings::CreateOrOpenKey(a1, a2, &hKey, a4);
  if ( v8 >= 0 )
  {
    if ( !a3 || (v8 = SpeechPlatform::Settings::AddAllApplicationPackagesACL(a3, v7), v8 >= 0) )
    {
      LOBYTE(v5) = *(_BYTE *)a4 != 0;
      v8 = SpeechPlatform::Settings::Details::RegistryStorage<unsigned long>::SetValue(
             hKey,
             L"AcceptedPrivacyPolicy",
             v5);
    }
  }
  RegCloseKey(hKey);
  return (unsigned int)v8;
}
