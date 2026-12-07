/*
 * XREFs of ?DialogProc@CProgressDialogUI@@CA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z
 *     ?_OnInitDlg@CProgressDialogUI@@AEAAHPEAUHWND__@@_K@Z
 */

INT_PTR __fastcall CProgressDialogUI::DialogProc(HWND a1, unsigned int a2, __int64 a3, HWND *a4)
{
  int v4; // ebx
  CProgressDialogUI *WindowLongPtrW; // rax

  v4 = 0;
  if ( a2 == 272 )
  {
    SetWindowLongPtrW(a1, 16, (LONG_PTR)a4);
    return (int)CProgressDialogUI::_OnInitDlg(a4, a1);
  }
  WindowLongPtrW = (CProgressDialogUI *)GetWindowLongPtrW(a1, 16);
  if ( WindowLongPtrW )
  {
    return (int)CProgressDialogUI::_DialogProc(WindowLongPtrW, a1, a2, a3, (LPSTREAM)a4);
  }
  return v4;
}
