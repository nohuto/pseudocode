/*
 * XREFs of ?v_GetDrawTextFlags@CPropertyControlBase@@MEAAIHHPEAUHDC__@@@Z
 * Callers:
 *     ?v_DrawContent@CIconListControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z
 *     ?v_DrawContent@CPathPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z
 * Callees:
 *     ?PropCtrlToDrawTextFlags@@YAIHPEAUHDC__@@@Z
 */

unsigned int __fastcall CPropertyControlBase::v_GetDrawTextFlags(CPropertyControlBase *this, char a2, int a3, HDC a4)
{
  unsigned int result; // eax

  if ( (a2 & 0x10) != 0 )
  {
    result = 43536;
  }
  else
  {
    result = PropCtrlToDrawTextFlags(*((_DWORD *)this + 36), a4) | 0x8800;
  }
  if ( a3 )
  {
    return result & 0xFFFB7BFF | 0x400;
  }
  return result;
}
