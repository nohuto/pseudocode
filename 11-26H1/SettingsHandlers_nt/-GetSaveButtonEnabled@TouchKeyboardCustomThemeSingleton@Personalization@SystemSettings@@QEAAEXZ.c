/*
 * XREFs of ?GetSaveButtonEnabled@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAEXZ @ 0x1801AB0A0
 * Callers:
 *     ?get_IsEnabled@TouchKeyboardCustomThemeSaveButton@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180191900 (-get_IsEnabled@TouchKeyboardCustomThemeSaveButton@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int8 __fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::GetSaveButtonEnabled(
        SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *this)
{
  unsigned __int8 result; // al

  result = 0;
  if ( *((_BYTE *)qword_1803A9F18 + 152)
    || *((_BYTE *)qword_1803A9F18 + 153)
    || *((_BYTE *)qword_1803A9F18 + 154)
    || *((_BYTE *)qword_1803A9F18 + 155)
    || *((_BYTE *)qword_1803A9F18 + 157)
    || *((_BYTE *)qword_1803A9F18 + 161)
    || *((_BYTE *)qword_1803A9F18 + 156)
    || *((_BYTE *)qword_1803A9F18 + 158)
    || *((_BYTE *)qword_1803A9F18 + 159)
    || *((_BYTE *)qword_1803A9F18 + 160)
    || *((_BYTE *)qword_1803A9F18 + 208)
    || *((_BYTE *)qword_1803A9F18 + 209)
    || *((_BYTE *)qword_1803A9F18 + 210)
    || *((_BYTE *)qword_1803A9F18 + 211)
    || *((_BYTE *)qword_1803A9F18 + 212)
    || *((_BYTE *)qword_1803A9F18 + 213)
    || *((_BYTE *)qword_1803A9F18 + 214) )
  {
    return 1;
  }
  return result;
}
