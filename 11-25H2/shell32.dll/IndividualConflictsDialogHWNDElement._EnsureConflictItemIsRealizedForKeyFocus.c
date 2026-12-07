/*
 * XREFs of ?_EnsureConflictItemIsRealizedForKeyFocus@IndividualConflictsDialogHWNDElement@@AEAAXK_NPEAPEAVElement@DirectUI@@@Z
 * Callers:
 *     ?_OnKeyboardNavigate@IndividualConflictsDialogHWNDElement@@AEAAXPEAUKeyboardNavigateEvent@DirectUI@@@Z
 *     ?_OnPageDown@IndividualConflictsDialogHWNDElement@@AEAAXXZ
 *     ?_OnPageUp@IndividualConflictsDialogHWNDElement@@AEAAXXZ
 * Callees:
 *     ?_DiscardKeyFocusTile@IndividualConflictsDialogHWNDElement@@AEAAXXZ
 *     ?_GetConflictTileElement@IndividualConflictsDialogHWNDElement@@AEAAPEAVIndividualConflictTileElement@@K@Z
 *     ?_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AEAAJK@Z
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ
 *     ?s_IndexInRange@IndividualConflictsDialogHWNDElement@@CA_NKKK@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
void __fastcall IndividualConflictsDialogHWNDElement::_EnsureConflictItemIsRealizedForKeyFocus(
        IndividualConflictsDialogHWNDElement *this,
        unsigned int a2,
        char a3,
        struct DirectUI::Element **a4)
{
  int updated; // edi
  struct IndividualConflictTileElement *ConflictTileElement; // rax
  struct DirectUI::Element *v10; // rax
  IndividualConflictsDialogHWNDElement *v11; // [rsp+20h] [rbp-48h] BYREF
  int v12; // [rsp+28h] [rbp-40h] BYREF

  *a4 = 0LL;
  if ( IndividualConflictsDialogHWNDElement::s_IndexInRange(a2, *((_DWORD *)this + 105), *((_DWORD *)this + 104)) )
  {
    goto LABEL_5;
  }
  v11 = this;
  v12 = 0;
  DirectUI::Element::StartDefer((__int64)this, (__int64)&v12);
  updated = IndividualConflictsDialogHWNDElement::_UpdateRealizedTileRange(this, a2);
  if ( updated >= 0 )
  {
    IndividualConflictsDialogHWNDElement::_DiscardKeyFocusTile((struct DirectUI::Element **)this);
  }
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v11);
  if ( updated >= 0 )
  {
LABEL_5:
    ConflictTileElement = IndividualConflictsDialogHWNDElement::_GetConflictTileElement(this, a2);
    if ( a3 )
    {
      v10 = (struct DirectUI::Element *)*((_QWORD *)ConflictTileElement + 26);
    }
    else
    {
      v10 = (struct DirectUI::Element *)*((_QWORD *)ConflictTileElement + 27);
    }
    *a4 = v10;
  }
}
