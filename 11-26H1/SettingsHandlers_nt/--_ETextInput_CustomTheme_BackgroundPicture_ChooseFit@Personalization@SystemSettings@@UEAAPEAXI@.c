/*
 * XREFs of ??_ETextInput_CustomTheme_BackgroundPicture_ChooseFit@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18018A5E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1TextInput_CustomTheme_BackgroundPicture_ChooseFit@Personalization@SystemSettings@@UEAA@XZ @ 0x180189698 (--1TextInput_CustomTheme_BackgroundPicture_ChooseFit@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChooseFit *__fastcall SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChooseFit::`vector deleting destructor'(
        SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChooseFit *this,
        char a2)
{
  SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChooseFit::~TextInput_CustomTheme_BackgroundPicture_ChooseFit(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
