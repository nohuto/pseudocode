/*
 * XREFs of ?OnKeyFocusMoved@IndividualConflictsDialogHWNDElement@@UEAAXPEAVElement@DirectUI@@0@Z @ 0x18049CAA0
 * Callers:
 *     <none>
 * Callees:
 *     ??$FindAncestorElement@VIndividualConflictTileElement@@@@YAPEAVIndividualConflictTileElement@@PEAVElement@DirectUI@@@Z @ 0x1804988C4 (--$FindAncestorElement@VIndividualConflictTileElement@@@@YAPEAVIndividualConflictTileElement@@PE.c)
 *     ?_DiscardKeyFocusTile@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x1804A0C90 (-_DiscardKeyFocusTile@IndividualConflictsDialogHWNDElement@@AEAAXXZ.c)
 */

void __fastcall IndividualConflictsDialogHWNDElement::OnKeyFocusMoved(
        IndividualConflictsDialogHWNDElement *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3)
{
  struct DirectUI::Element *Ancestor; // rax
  struct DirectUI::Element *v6; // rsi
  int v7; // ebp

  if ( a3 )
  {
    Ancestor = FindAncestorElement<IndividualConflictTileElement>(a3);
    v6 = Ancestor;
    if ( Ancestor )
    {
      v7 = *((_DWORD *)Ancestor + 74);
      if ( *((_DWORD *)this + 107) != v7 )
      {
        if ( *((_DWORD *)this + 109) )
          IndividualConflictsDialogHWNDElement::_DiscardKeyFocusTile(this);
      }
      *((_DWORD *)this + 107) = v7;
      *((_BYTE *)this + 432) = DirectUI::Element::IsDescendent(*((DirectUI::Element **)v6 + 26), a3);
    }
  }
}
