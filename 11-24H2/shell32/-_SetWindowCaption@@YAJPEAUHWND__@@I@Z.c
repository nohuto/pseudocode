/*
 * XREFs of ?_SetWindowCaption@@YAJPEAUHWND__@@I@Z @ 0x18037C440
 * Callers:
 *     ?_InitFileConflictUI@CConflictResolutionDlg@@AEAAJXZ @ 0x18037B278 (-_InitFileConflictUI@CConflictResolutionDlg@@AEAAJXZ.c)
 *     ?_InitSyncConflictUI@CConflictResolutionDlg@@AEAAJXZ @ 0x18037C134 (-_InitSyncConflictUI@CConflictResolutionDlg@@AEAAJXZ.c)
 * Callees:
 *     SHFormatResMessageArgAlloc @ 0x1800D6880 (SHFormatResMessageArgAlloc.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall _SetWindowCaption(HWND hWnd, unsigned int a2)
{
  int v3; // ebx
  LPCWSTR lpString; // [rsp+20h] [rbp-18h] BYREF

  lpString = 0LL;
  v3 = SHFormatResMessageArgAlloc(g_hinst, a2, (WCHAR *)&lpString);
  if ( v3 >= 0 )
  {
    SetWindowTextW(hWnd, lpString);
    LocalFree((HLOCAL)lpString);
  }
  return (unsigned int)v3;
}
