/*
 * XREFs of ?s_InsertDiscDlgWorkerWndProc@CInsertDiscDialog@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180390750
 * Callers:
 *     <none>
 * Callees:
 *     ?_HandleChangeNotify@CInsertDiscDialog@@AEAAI_K_J@Z @ 0x180390158 (-_HandleChangeNotify@CInsertDiscDialog@@AEAAI_K_J@Z.c)
 */

LRESULT __fastcall CInsertDiscDialog::s_InsertDiscDlgWorkerWndProc(HWND a1, UINT a2, WPARAM a3, LPARAM a4)
{
  CInsertDiscDialog *WindowLongPtrW; // rax

  if ( a2 != 1025 )
    return DefWindowProcW(a1, a2, a3, a4);
  WindowLongPtrW = (CInsertDiscDialog *)GetWindowLongPtrW(a1, 0);
  return (unsigned int)CInsertDiscDialog::_HandleChangeNotify(WindowLongPtrW);
}
