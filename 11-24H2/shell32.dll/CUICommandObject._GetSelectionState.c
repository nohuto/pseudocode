/*
 * XREFs of ?_GetSelectionState@CUICommandObject@@AEAA?AW4SELECTED_STATE@@PEAUIShellItemArray@@@Z
 * Callers:
 *     ?get_Name@CUICommandObject@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z
 *     ?get_State@CUICommandObject@@UEAAJPEAUIShellItemArray@@HPEAH@Z
 * Callees:
 *     ?_GetTitleResIDs@CUICommandObject@@AEAAJPEAUIShellItemArray@@@Z
 */

__int64 __fastcall CUICommandObject::_GetSelectionState(CUICommandObject *a1, struct IShellItemArray *a2)
{
  unsigned int SelectionStateFromItemArray; // edi

  SelectionStateFromItemArray = GetSelectionStateFromItemArray((__int64)a2);
  if ( (int)CUICommandObject::_GetTitleResIDs(a1, a2) >= 0
    && (SelectionStateFromItemArray == 2 && !*((_DWORD *)a1 + 9)
     || SelectionStateFromItemArray == 3 && !*((_DWORD *)a1 + 10)
     || SelectionStateFromItemArray == 4 && !*((_DWORD *)a1 + 11)
     || SelectionStateFromItemArray == 5 && !*((_DWORD *)a1 + 12)) )
  {
    return 1;
  }
  return SelectionStateFromItemArray;
}
