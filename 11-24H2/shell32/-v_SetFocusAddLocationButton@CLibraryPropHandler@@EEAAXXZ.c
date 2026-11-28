/*
 * XREFs of ?v_SetFocusAddLocationButton@CLibraryPropHandler@@EEAAXXZ @ 0x18051D4B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CLibraryPropHandler::v_SetFocusAddLocationButton(HWND *this)
{
  HWND DlgItem; // rax

  DlgItem = GetDlgItem(this[53], 34659);
  SetFocus(DlgItem);
}
