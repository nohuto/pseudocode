/*
 * XREFs of ?get_IsApplicable@TextInput_CustomTheme_CHSIME_ChoosePicture_Browse@Personalization@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 *     ?IsCHSIMEImageBackgroundExisting@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAA_NXZ
 *     wcscmp_0
 */

__int64 __fastcall SystemSettings::Personalization::TextInput_CustomTheme_CHSIME_ChoosePicture_Browse::get_IsApplicable(
        SystemSettings::Personalization::TextInput_CustomTheme_CHSIME_ChoosePicture_Browse *this,
        unsigned __int8 *a2)
{
  unsigned __int8 IsCHSIMEImageBackgroundExisting; // di
  const wchar_t *v5; // rax
  __int64 result; // rax

  IsCHSIMEImageBackgroundExisting = SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::IsCHSIMEImageBackgroundExisting(this);
  v5 = (const wchar_t *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)this + 256);
  if ( wcscmp_0(v5, L"SystemSettings_Personalize_TouchKeyboard_CustomTheme_CHSIMEImagePickerChangeButton") )
  {
    IsCHSIMEImageBackgroundExisting ^= 1u;
  }
  result = 0LL;
  *a2 = IsCHSIMEImageBackgroundExisting;
  return result;
}
