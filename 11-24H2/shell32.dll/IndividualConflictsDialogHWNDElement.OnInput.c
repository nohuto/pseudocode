/*
 * XREFs of ?OnInput@IndividualConflictsDialogHWNDElement@@UEAAXPEAUInputEvent@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnPageDown@IndividualConflictsDialogHWNDElement@@AEAAXXZ
 *     ?_OnPageUp@IndividualConflictsDialogHWNDElement@@AEAAXXZ
 */

void __fastcall IndividualConflictsDialogHWNDElement::OnInput(
        IndividualConflictsDialogHWNDElement *this,
        struct DirectUI::InputEvent *a2)
{
  __int64 v4; // r8

  if ( *(_QWORD *)((char *)a2 + 12) == 0x100000001LL
    && !*((_DWORD *)a2 + 5)
    && (unsigned __int8)DirectUI::Element::IsDescendent(*((_QWORD *)this + 44), *(_QWORD *)a2) )
  {
    if ( *((_WORD *)a2 + 16) == 33 )
    {
      IndividualConflictsDialogHWNDElement::_OnPageUp(this);
      goto LABEL_8;
    }
    if ( *((_WORD *)a2 + 16) == 34 )
    {
      IndividualConflictsDialogHWNDElement::_OnPageDown(this);
LABEL_8:
      LOBYTE(v4) = 1;
      DirectUI::HWNDElement::ShowUIState((__int64)this, 0LL, v4);
    }
  }
  DirectUI::HWNDElement::OnInput((__int64)this, (__int64)a2);
}
