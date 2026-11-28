/*
 * XREFs of ?GetCurrentProcessDefaultSettingsIdentifier@TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse@Personalization@SystemSettings@@AEAAJPEBGPEAPEAG@Z @ 0x18018B8A0
 * Callers:
 *     ?_SetupPrePickerLogic@TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse@Personalization@SystemSettings@@EEAAXXZ @ 0x180191540 (-_SetupPrePickerLogic@TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse@Personalizati.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     memset_0 @ 0x18000DAAC (memset_0.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001B05C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x18004B21C (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18004F970 (-ResultFromKnownLastError@@YAJXZ.c)
 */

HRESULT __fastcall SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse::GetCurrentProcessDefaultSettingsIdentifier(
        SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse *this,
        const unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  HANDLE CurrentProcess; // rax
  HRESULT result; // eax
  __int64 v5; // rdx
  __int64 v6; // rcx
  DWORD dwSize[4]; // [rsp+30h] [rbp-448h] BYREF
  WCHAR ExeName[264]; // [rsp+40h] [rbp-438h] BYREF
  unsigned __int16 v9[264]; // [rsp+250h] [rbp-228h] BYREF

  *a3 = 0LL;
  memset_0(ExeName, 0, 0x208uLL);
  dwSize[0] = 260;
  CurrentProcess = GetCurrentProcess();
  if ( QueryFullProcessImageNameW(CurrentProcess, 0, ExeName, dwSize)
    || (result = ResultFromKnownLastError(), result >= 0) )
  {
    memset_0(v9, 0, 0x208uLL);
    result = StringCchPrintfW(v9, 0x104uLL, (size_t *)L"%sApp%s", ExeName, L"TouchKeyboardCustomBackgroundPage");
    if ( result >= 0 )
      return _AllocString<CTCoAllocPolicy>(v6, v5, (__int64)v9);
  }
  return result;
}
