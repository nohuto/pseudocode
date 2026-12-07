/*
 * XREFs of EnableOKButtonFromID
 * Callers:
 *     ?_DlgProc@CRenameDialog@@AEAA_JI_K_J@Z
 *     ?BrowsePushed@CRunDlg@@AEAAXXZ
 *     ?Drop@CRunDlg@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 *     ?InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z
 *     ?RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     __security_check_cookie
 *     EnableOKButtonFromString
 */

int __fastcall EnableOKButtonFromID(HWND hWnd, int a2)
{
  WCHAR String[264]; // [rsp+20h] [rbp-228h] BYREF

  if ( !GetDlgItemTextW(hWnd, a2, String, 260) )
  {
    String[0] = 0;
  }
  return EnableOKButtonFromString(hWnd, String);
}
