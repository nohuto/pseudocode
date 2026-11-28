/*
 * XREFs of ?_DiscardKeyFocusTile@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x1804A0C90
 * Callers:
 *     ?OnKeyFocusMoved@IndividualConflictsDialogHWNDElement@@UEAAXPEAVElement@DirectUI@@0@Z @ 0x18049CAA0 (-OnKeyFocusMoved@IndividualConflictsDialogHWNDElement@@UEAAXPEAVElement@DirectUI@@0@Z.c)
 *     ?_EnsureConflictItemIsRealizedForKeyFocus@IndividualConflictsDialogHWNDElement@@AEAAXK_NPEAPEAVElement@DirectUI@@@Z @ 0x1804A0E84 (-_EnsureConflictItemIsRealizedForKeyFocus@IndividualConflictsDialogHWNDElement@@AEAAXK_NPEAPEAVE.c)
 * Callees:
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x18015E280 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?ResetTileContentToDiscovering@IndividualConflictTileElement@@QEAAJKK_N@Z @ 0x18049D700 (-ResetTileContentToDiscovering@IndividualConflictTileElement@@QEAAJKK_N@Z.c)
 *     ?_SetConflictTileVisibility@IndividualConflictsDialogHWNDElement@@AEAAJPEAVElement@DirectUI@@_N@Z @ 0x1804A3C04 (-_SetConflictTileVisibility@IndividualConflictsDialogHWNDElement@@AEAAJPEAVElement@DirectUI@@_N@.c)
 *     ?_UpdateSpacerHeights@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x1804A42D8 (-_UpdateSpacerHeights@IndividualConflictsDialogHWNDElement@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall IndividualConflictsDialogHWNDElement::_DiscardKeyFocusTile(struct DirectUI::Element **this)
{
  IndividualConflictsDialogHWNDElement *v2; // rcx
  struct DirectUI::Element *v3; // rdi
  IndividualConflictsDialogHWNDElement *v4; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v5; // [rsp+28h] [rbp-20h] BYREF

  if ( *((_DWORD *)this + 109) )
  {
    v4 = (IndividualConflictsDialogHWNDElement *)this;
    v5 = 0;
    DirectUI::Element::StartDefer((DirectUI::Element *)this, &v5);
    if ( *((_DWORD *)this + 109) == 1 )
      v3 = this[43];
    else
      v3 = this[45];
    IndividualConflictsDialogHWNDElement::_SetConflictTileVisibility(v2, v3, 0);
    IndividualConflictTileElement::ResetTileContentToDiscovering(v3, -1, 0, 0);
    *((_DWORD *)this + 109) = 0;
    IndividualConflictsDialogHWNDElement::_UpdateSpacerHeights((IndividualConflictsDialogHWNDElement *)this);
    DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v4);
  }
}
