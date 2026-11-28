/*
 * XREFs of EnableOKButtonFromID @ 0x180536438
 * Callers:
 *     ?RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1801E2840 (-RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?BrowsePushed@CRunDlg@@AEAAXXZ @ 0x1802B3970 (-BrowsePushed@CRunDlg@@AEAAXXZ.c)
 *     ?Drop@CRunDlg@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802B4890 (-Drop@CRunDlg@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x1802B6808 (-InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_DlgProc@CRenameDialog@@AEAA_JI_K_J@Z @ 0x180573000 (-_DlgProc@CRenameDialog@@AEAA_JI_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     EnableOKButtonFromString @ 0x1805364A8 (EnableOKButtonFromString.c)
 */

__int64 __fastcall EnableOKButtonFromID(HWND hWnd, int a2)
{
  WCHAR String[264]; // [rsp+20h] [rbp-228h] BYREF

  if ( !GetDlgItemTextW(hWnd, a2, String, 260) )
    String[0] = 0;
  return EnableOKButtonFromString(hWnd, String);
}
