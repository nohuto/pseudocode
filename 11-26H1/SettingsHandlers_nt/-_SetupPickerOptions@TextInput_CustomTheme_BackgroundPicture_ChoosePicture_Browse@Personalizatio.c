/*
 * XREFs of ?_SetupPickerOptions@TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse@Personalization@SystemSettings@@EEAAXPEAUIFileOpenPicker@Pickers@Storage@Windows@@@Z @ 0x180191430
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse::_SetupPickerOptions(
        SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse *this,
        struct Windows::Storage::Pickers::IFileOpenPicker *a2)
{
  void (__fastcall *v3)(struct Windows::Storage::Pickers::IFileOpenPicker *, HSTRING); // rdi
  HSTRING string; // [rsp+20h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-30h] BYREF

  v3 = *(void (__fastcall **)(struct Windows::Storage::Pickers::IFileOpenPicker *, HSTRING))(*(_QWORD *)a2 + 72LL);
  if ( WindowsCreateStringReference(L"TouchKeyboardCustomBackgroundPage", 0x21u, &hstringHeader, &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  v3(a2, string);
}
