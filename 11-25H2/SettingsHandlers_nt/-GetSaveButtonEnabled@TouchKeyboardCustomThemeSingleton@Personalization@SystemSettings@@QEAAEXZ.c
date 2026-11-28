/*
 * XREFs of ?GetSaveButtonEnabled@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAEXZ @ 0x1802074A4
 * Callers:
 *     ?get_IsEnabled@TouchKeyboardCustomThemeSaveButton@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x1801ECA50 (-get_IsEnabled@TouchKeyboardCustomThemeSaveButton@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int8 __fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::GetSaveButtonEnabled(
        SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *this)
{
  unsigned __int8 result; // al

  result = 0;
  if ( *((_BYTE *)qword_180420308 + 152)
    || *((_BYTE *)qword_180420308 + 153)
    || *((_BYTE *)qword_180420308 + 154)
    || *((_BYTE *)qword_180420308 + 155)
    || *((_BYTE *)qword_180420308 + 157)
    || *((_BYTE *)qword_180420308 + 161)
    || *((_BYTE *)qword_180420308 + 156)
    || *((_BYTE *)qword_180420308 + 158)
    || *((_BYTE *)qword_180420308 + 159)
    || *((_BYTE *)qword_180420308 + 160)
    || *((_BYTE *)qword_180420308 + 208)
    || *((_BYTE *)qword_180420308 + 209)
    || *((_BYTE *)qword_180420308 + 210)
    || *((_BYTE *)qword_180420308 + 211)
    || *((_BYTE *)qword_180420308 + 212)
    || *((_BYTE *)qword_180420308 + 213)
    || *((_BYTE *)qword_180420308 + 214) )
  {
    return 1;
  }
  return result;
}
