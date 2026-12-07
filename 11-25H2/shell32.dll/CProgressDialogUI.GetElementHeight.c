/*
 * XREFs of ?GetElementHeight@CProgressDialogUI@@AEAAHPEAVElement@DirectUI@@@Z
 * Callers:
 *     ?_Setup@CProgressDialogUI@@AEAAJPEAUHWND__@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CProgressDialogUI::GetElementHeight(CProgressDialogUI *this, struct DirectUI::Element *a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( a2 )
  {
    return *(unsigned int *)(DirectUI::Element::GetDesiredSize((__int64)a2) + 4);
  }
  return result;
}
