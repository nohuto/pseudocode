/*
 * XREFs of ?v_EnableRemoveLocationButton@CManageLibraryDialog@@MEAAXH@Z @ 0x18038D4D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CManageLibraryDialog::v_EnableRemoveLocationButton(DirectUI::Element **this, int a2)
{
  DirectUI::Element::SetEnabled(this[52], a2 != 0);
}
