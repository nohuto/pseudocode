/*
 * XREFs of ?GetElementHeight@CProgressDialogUI@@AEAAHPEAVElement@DirectUI@@@Z @ 0x180233688
 * Callers:
 *     ?_Setup@CProgressDialogUI@@AEAAJPEAUHWND__@@@Z @ 0x180380B6C (-_Setup@CProgressDialogUI@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CProgressDialogUI::GetElementHeight(CProgressDialogUI *this, struct DirectUI::Element *a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( a2 )
    return (unsigned int)DirectUI::Element::GetDesiredSize(a2)->cy;
  return result;
}
