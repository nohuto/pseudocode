/*
 * XREFs of ?OnInput@IndividualConflictsDialogHWNDElement@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x18049CA00
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnPageDown@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x1804A3028 (-_OnPageDown@IndividualConflictsDialogHWNDElement@@AEAAXXZ.c)
 *     ?_OnPageUp@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x1804A3148 (-_OnPageUp@IndividualConflictsDialogHWNDElement@@AEAAXXZ.c)
 */

void __fastcall IndividualConflictsDialogHWNDElement::OnInput(
        DirectUI::Element **this,
        struct DirectUI::InputEvent *a2)
{
  if ( *(_QWORD *)((char *)a2 + 12) == 0x100000001LL
    && !*((_DWORD *)a2 + 5)
    && DirectUI::Element::IsDescendent(this[44], *(struct DirectUI::Element **)a2) )
  {
    if ( *((_WORD *)a2 + 16) == 33 )
    {
      IndividualConflictsDialogHWNDElement::_OnPageUp((IndividualConflictsDialogHWNDElement *)this);
      goto LABEL_8;
    }
    if ( *((_WORD *)a2 + 16) == 34 )
    {
      IndividualConflictsDialogHWNDElement::_OnPageDown((IndividualConflictsDialogHWNDElement *)this);
LABEL_8:
      DirectUI::HWNDElement::ShowUIState((DirectUI::HWNDElement *)this, 0, 1);
    }
  }
  DirectUI::HWNDElement::OnInput((DirectUI::HWNDElement *)this, a2);
}
