/*
 * XREFs of ?v_EnableRemoveLocationButton@CManageLibraryDialog@@MEAAXH@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CManageLibraryDialog::v_EnableRemoveLocationButton(CManageLibraryDialog *this, __int64 a2)
{
  LOBYTE(a2) = (_DWORD)a2 != 0;
  DirectUI::Element::SetEnabled(*((_QWORD *)this + 52), a2);
}
