/*
 * XREFs of ??_ETextInput_CustomTheme_CHSIME_ChoosePicture_Button@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18018A7A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1TextInput_CustomTheme_CHSIME_ChoosePicture_Button@Personalization@SystemSettings@@UEAA@XZ @ 0x180189A88 (--1TextInput_CustomTheme_CHSIME_ChoosePicture_Button@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::TextInput_CustomTheme_CHSIME_ChoosePicture_Button *__fastcall SystemSettings::Personalization::TextInput_CustomTheme_CHSIME_ChoosePicture_Button::`vector deleting destructor'(
        SystemSettings::Personalization::TextInput_CustomTheme_CHSIME_ChoosePicture_Button *this,
        char a2)
{
  SystemSettings::Personalization::TextInput_CustomTheme_CHSIME_ChoosePicture_Button::~TextInput_CustomTheme_CHSIME_ChoosePicture_Button(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
