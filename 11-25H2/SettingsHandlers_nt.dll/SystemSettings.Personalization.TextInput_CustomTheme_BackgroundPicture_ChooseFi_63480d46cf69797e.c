/*
 * XREFs of ??_ETextInput_CustomTheme_BackgroundPicture_ChooseFit@Personalization@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1TextInput_CustomTheme_BackgroundPicture_ChooseFit@Personalization@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

_RTL_CRITICAL_SECTION *__fastcall SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChooseFit::`vector deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChooseFit::~TextInput_CustomTheme_BackgroundPicture_ChooseFit(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
