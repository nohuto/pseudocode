/*
 * XREFs of ?_GetSelectionState@CUICommandObject@@AEAA?AW4SELECTED_STATE@@PEAUIShellItemArray@@@Z @ 0x1802AC17C
 * Callers:
 *     ?get_Name@CUICommandObject@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1802AF030 (-get_Name@CUICommandObject@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ?get_State@CUICommandObject@@UEAAJPEAUIShellItemArray@@HPEAH@Z @ 0x1802AF100 (-get_State@CUICommandObject@@UEAAJPEAUIShellItemArray@@HPEAH@Z.c)
 * Callees:
 *     ?_GetTitleResIDs@CUICommandObject@@AEAAJPEAUIShellItemArray@@@Z @ 0x1802AC540 (-_GetTitleResIDs@CUICommandObject@@AEAAJPEAUIShellItemArray@@@Z.c)
 */

__int64 __fastcall CUICommandObject::_GetSelectionState(CUICommandObject *a1, struct IShellItemArray *a2)
{
  unsigned int SelectionStateFromItemArray; // edi

  SelectionStateFromItemArray = GetSelectionStateFromItemArray(a2);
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
