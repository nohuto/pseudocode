/*
 * XREFs of ?SetDriveWindowTitle@@YAXPEAUHWND__@@PEBGI@Z @ 0x1801C6734
 * Callers:
 *     ?FormatThreadProc@@YAKPEAX@Z @ 0x1801C62A0 (-FormatThreadProc@@YAKPEAX@Z.c)
 *     ?FormatDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180262830 (-FormatDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?InitializeFormatDlg@@YAJPEAVCFormatEngine@@H@Z @ 0x1802634B4 (-InitializeFormatDlg@@YAJPEAVCFormatEngine@@H@Z.c)
 *     SHFormatDrive @ 0x180266ED0 (SHFormatDrive.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180057880 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 */

void __fastcall SetDriveWindowTitle(HWND hWnd, LPCWSTR pszPath, UINT uID)
{
  SHFILEINFOW psfi; // [rsp+30h] [rbp-4E8h] BYREF
  WCHAR Buffer[128]; // [rsp+2F0h] [rbp-228h] BYREF
  WCHAR String[128]; // [rsp+3F0h] [rbp-128h] BYREF

  memset_0(&psfi, 0, sizeof(psfi));
  LoadStringW(g_hinst, uID, Buffer, 128);
  if ( SHGetFileInfoW(pszPath, 0x10u, &psfi, 0x2B8u, 0x210u) )
    StringCchPrintfW(String, 128LL, Buffer, psfi.szDisplayName);
  SetWindowTextW(hWnd, String);
}
