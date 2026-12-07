/*
 * XREFs of ?AddAllApplicationPackagesACL@Settings@SpeechPlatform@@YAJQEBG@Z
 * Callers:
 *     ??$Set@UAcceptedPrivacyPolicy@Personalization@Settings@SpeechPlatform@@@Settings@SpeechPlatform@@YAJAEB_N@Z
 *     ??$Set@URecognizedLanguage@SpeechRecognizer@Settings@SpeechPlatform@@@Settings@SpeechPlatform@@YAJAEBQEAUHSTRING__@@@Z
 *     ??$Set@USpeed@TextToSpeech@Settings@SpeechPlatform@@@Settings@SpeechPlatform@@YAJAEBK@Z
 *     ??$Set@UUseRelaxedRecognition@SpeechRecognizer@Settings@SpeechPlatform@@@Settings@SpeechPlatform@@YAJAEB_N@Z
 *     ??$Set@UVoice@TextToSpeech@Settings@SpeechPlatform@@@Settings@SpeechPlatform@@YAJAEBQEAUHSTRING__@@@Z
 * Callees:
 *     ?RegKeyAddToDacl@Details@Settings@SpeechPlatform@@YAJPEBGAEAU_EXPLICIT_ACCESS_W@@@Z
 *     __security_check_cookie
 */

signed int __fastcall SpeechPlatform::Settings::AddAllApplicationPackagesACL(
        LPWSTR pObjectName,
        const unsigned __int16 *const a2)
{
  struct _EXPLICIT_ACCESS_W *v3; // r8
  signed int result; // eax
  bool v5; // sf
  DWORD cbSid; // [rsp+20h] [rbp-49h] BYREF
  _EXPLICIT_ACCESS_W pListOfExplicitEntries; // [rsp+28h] [rbp-41h] BYREF
  _BYTE pSid[80]; // [rsp+60h] [rbp-9h] BYREF

  cbSid = 68;
  if ( CreateWellKnownSid(WinBuiltinAnyPackageSid, 0LL, pSid, &cbSid) )
  {
    goto LABEL_5;
  }
  result = GetLastError();
  v5 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v5 = result < 0;
  }
  if ( !v5 )
  {
LABEL_5:
    *((_DWORD *)&pListOfExplicitEntries.Trustee.TrusteeType + 1) = 0;
    pListOfExplicitEntries.grfAccessMode = SET_ACCESS;
    pListOfExplicitEntries.grfInheritance = 2;
    pListOfExplicitEntries.grfAccessPermissions = 0x80000000;
    pListOfExplicitEntries.Trustee.ptstrName = (LPWCH)pSid;
    memset(&pListOfExplicitEntries.grfInheritance + 1, 0, 20);
    pListOfExplicitEntries.Trustee.TrusteeType = TRUSTEE_IS_WELL_KNOWN_GROUP;
    return SpeechPlatform::Settings::Details::RegKeyAddToDacl(pObjectName, &pListOfExplicitEntries, v3);
  }
  return result;
}
