/*
 * XREFs of ??_ETextInput_CustomTheme_BackgroundPicture_ChoosePicture_Button@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801E5530
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Button@Personalization@SystemSettings@@UEAA@XZ @ 0x1801E467C (--1TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Button@Personalization@SystemSettings@@.c)
 */

SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Button *__fastcall SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Button::`vector deleting destructor'(
        SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Button *this,
        char a2)
{
  SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Button::~TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Button(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
