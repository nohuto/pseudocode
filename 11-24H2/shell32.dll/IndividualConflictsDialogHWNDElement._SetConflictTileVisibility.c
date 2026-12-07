/*
 * XREFs of ?_SetConflictTileVisibility@IndividualConflictsDialogHWNDElement@@AEAAJPEAVElement@DirectUI@@_N@Z
 * Callers:
 *     ?_DiscardKeyFocusTile@IndividualConflictsDialogHWNDElement@@AEAAXXZ
 *     ?_InitializeRealizedTiles@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z
 *     ?_SwapConflictTilesAndSetVisibility@IndividualConflictsDialogHWNDElement@@AEAAJPEAVElement@DirectUI@@_N01@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall IndividualConflictsDialogHWNDElement::_SetConflictTileVisibility(
        IndividualConflictsDialogHWNDElement *this,
        struct DirectUI::Element *a2,
        unsigned __int8 a3)
{
  struct DirectUI::Element *v3; // rdi
  int v4; // ebx
  __int64 result; // rax

  v3 = a2;
  v4 = a3;
  LOBYTE(a2) = a3;
  result = DirectUI::Element::SetVisible((__int64)v3, (__int64)a2);
  if ( (int)result >= 0 )
  {
    return DirectUI::Element::SetLayoutPos((__int64)v3, (unsigned int)(4 * v4 - 3));
  }
  return result;
}
