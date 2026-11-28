/*
 * XREFs of ?PromptForMedia@@YAHPEAUHWND__@@PEBG@Z @ 0x1802172D8
 * Callers:
 *     ?OKPushed@CRunDlg@@AEAAHXZ @ 0x1801A94E0 (-OKPushed@CRunDlg@@AEAAHXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1805FD950 (_alloca_probe.c)
 */

__int64 __fastcall PromptForMedia(HWND a1, char *a2)
{
  signed __int64 v3; // rdx
  WCHAR *v4; // rcx
  unsigned int v5; // ebx
  __int64 v6; // r8
  WCHAR v7; // ax
  WCHAR *v8; // rax
  WCHAR pszPath[2088]; // [rsp+20h] [rbp-1068h] BYREF

  v3 = a2 - (char *)pszPath;
  v4 = pszPath;
  v5 = 1;
  v6 = 2084LL;
  do
  {
    if ( v6 == -2147481562 )
      break;
    v7 = *(WCHAR *)((char *)v4 + v3);
    if ( !v7 )
      break;
    *v4++ = v7;
    --v6;
  }
  while ( v6 );
  v8 = v4 - 1;
  if ( v6 )
    v8 = v4;
  *v8 = 0;
  PathRemoveArgsW(pszPath);
  PathUnquoteSpacesW(pszPath);
  if ( PathGetDriveNumberW(pszPath) != -1 && (int)STORAGE_SHPathPrepareForWriteW(a1, 0LL, pszPath, 4LL) < 0 )
    return 0;
  return v5;
}
