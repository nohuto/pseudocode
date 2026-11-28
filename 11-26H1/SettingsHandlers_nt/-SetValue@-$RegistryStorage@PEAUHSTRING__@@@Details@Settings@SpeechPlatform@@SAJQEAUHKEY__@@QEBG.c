/*
 * XREFs of ?SetValue@?$RegistryStorage@PEAUHSTRING__@@@Details@Settings@SpeechPlatform@@SAJQEAUHKEY__@@QEBGAEBQEAUHSTRING__@@@Z @ 0x1800D5B00
 * Callers:
 *     ??$Set@URecognizedLanguage@SpeechRecognizer@Settings@SpeechPlatform@@@Settings@SpeechPlatform@@YAJAEBQEAUHSTRING__@@@Z @ 0x1800D3AE4 (--$Set@URecognizedLanguage@SpeechRecognizer@Settings@SpeechPlatform@@@Settings@SpeechPlatform@@Y.c)
 *     ??$Set@UVoice@TextToSpeech@Settings@SpeechPlatform@@@Settings@SpeechPlatform@@YAJAEBQEAUHSTRING__@@@Z @ 0x1800D3CBC (--$Set@UVoice@TextToSpeech@Settings@SpeechPlatform@@@Settings@SpeechPlatform@@YAJAEBQEAUHSTRING_.c)
 * Callees:
 *     <none>
 */

LSTATUS __fastcall SpeechPlatform::Settings::Details::RegistryStorage<HSTRING__ *>::SetValue(
        HKEY hKey,
        LPCWSTR lpValueName,
        HSTRING *a3)
{
  const BYTE *lpData; // r9
  LSTATUS result; // eax
  UINT32 length; // [rsp+58h] [rbp+20h] BYREF

  length = 0;
  lpData = (const BYTE *)WindowsGetStringRawBuffer(*a3, &length);
  result = -2147467259;
  if ( lpData )
  {
    result = RegSetValueExW(hKey, lpValueName, 0, 1u, lpData, 2 * length + 2);
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
