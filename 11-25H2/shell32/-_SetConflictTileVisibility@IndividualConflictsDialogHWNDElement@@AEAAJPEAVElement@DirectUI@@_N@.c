/*
 * XREFs of ?_SetConflictTileVisibility@IndividualConflictsDialogHWNDElement@@AEAAJPEAVElement@DirectUI@@_N@Z @ 0x1804AF040
 * Callers:
 *     ?_DiscardKeyFocusTile@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x1804AC130 (-_DiscardKeyFocusTile@IndividualConflictsDialogHWNDElement@@AEAAXXZ.c)
 *     ?_InitializeRealizedTiles@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z @ 0x1804AD340 (-_InitializeRealizedTiles@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z.c)
 *     ?_SwapConflictTilesAndSetVisibility@IndividualConflictsDialogHWNDElement@@AEAAJPEAVElement@DirectUI@@_N01@Z @ 0x1804AF320 (-_SwapConflictTilesAndSetVisibility@IndividualConflictsDialogHWNDElement@@AEAAJPEAVElement@Direc.c)
 * Callees:
 *     <none>
 */

int __fastcall IndividualConflictsDialogHWNDElement::_SetConflictTileVisibility(
        IndividualConflictsDialogHWNDElement *this,
        struct DirectUI::Element *a2,
        bool a3)
{
  BOOL v4; // ebx
  int result; // eax

  v4 = a3;
  result = DirectUI::Element::SetVisible(a2, a3);
  if ( result >= 0 )
    return DirectUI::Element::SetLayoutPos(a2, 4 * v4 - 3);
  return result;
}
