/*
 * XREFs of ?s_DialogProc@CConflictResolutionDlg@@KA_JPEAUHWND__@@I_K_J@Z @ 0x180383D00
 * Callers:
 *     <none>
 * Callees:
 *     ?DialogProc@CConflictResolutionDlg@@IEAA_JI_K_J@Z @ 0x18037FEB0 (-DialogProc@CConflictResolutionDlg@@IEAA_JI_K_J@Z.c)
 */

__int64 __fastcall CConflictResolutionDlg::s_DialogProc(HWND hWnd, int a2, unsigned __int64 a3, LONG_PTR a4)
{
  __int64 v5; // rbx
  CConflictResolutionDlg *WindowLongPtrW; // rsi

  v5 = 0LL;
  WindowLongPtrW = (CConflictResolutionDlg *)GetWindowLongPtrW(hWnd, 16);
  if ( a2 == 272 )
  {
    *(_QWORD *)(a4 + 264) = hWnd;
    WindowLongPtrW = (CConflictResolutionDlg *)a4;
    SetWindowLongPtrW(hWnd, 16, a4);
  }
  if ( WindowLongPtrW )
    return CConflictResolutionDlg::DialogProc(WindowLongPtrW, a2, a3, a4);
  return v5;
}
