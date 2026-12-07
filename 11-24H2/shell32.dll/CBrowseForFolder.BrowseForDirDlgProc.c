/*
 * XREFs of ?BrowseForDirDlgProc@CBrowseForFolder@@CA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_DlgProc@CBrowseForFolder@@AEAA_JPEAUHWND__@@I_K_J@Z
 */

unsigned __int64 __fastcall CBrowseForFolder::BrowseForDirDlgProc(HWND hDlg, unsigned int a2, HWND a3, CHAR *a4)
{
  __int64 v5; // rbx
  struct BFSF **WindowLongPtrW; // rdi

  v5 = 0LL;
  WindowLongPtrW = (struct BFSF **)GetWindowLongPtrW(hDlg, -21);
  if ( a2 == 272 )
  {
    WindowLongPtrW = (struct BFSF **)a4;
    SetWindowLongPtrW(hDlg, -21, (LONG_PTR)a4);
    v5 = 1LL;
  }
  if ( WindowLongPtrW )
  {
    return CBrowseForFolder::_DlgProc(WindowLongPtrW, hDlg, a2, a3, a4);
  }
  return v5;
}
