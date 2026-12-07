/*
 * XREFs of ?v_EnableDefaultSaveButton@CLibraryPropHandler@@EEAAXH@Z
 * Callers:
 *     ?_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?_OnInit@CLibraryPropHandler@@AEAAJXZ
 * Callees:
 *     <none>
 */

void __fastcall CLibraryPropHandler::v_EnableDefaultSaveButton(HWND *this, BOOL a2)
{
  HWND DlgItem; // rax

  DlgItem = GetDlgItem(this[53], 34658);
  EnableWindow(DlgItem, a2);
}
