/*
 * XREFs of ??_ETextInput_CustomTheme_BackgroundPicture_ImageBrightness@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18018A6E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1TextInput_CustomTheme_BackgroundPicture_ImageBrightness@Personalization@SystemSettings@@UEAA@XZ @ 0x1801898A4 (--1TextInput_CustomTheme_BackgroundPicture_ImageBrightness@Personalization@SystemSettings@@UEAA@.c)
 */

SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ImageBrightness *__fastcall SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ImageBrightness::`vector deleting destructor'(
        SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ImageBrightness *this,
        char a2)
{
  SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ImageBrightness::~TextInput_CustomTheme_BackgroundPicture_ImageBrightness(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
