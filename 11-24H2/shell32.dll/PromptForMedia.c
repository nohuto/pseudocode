/*
 * XREFs of ?PromptForMedia@@YAHPEAUHWND__@@PEBG@Z
 * Callers:
 *     ?OKPushed@CRunDlg@@AEAAHXZ
 * Callees:
 *     __security_check_cookie
 *     _alloca_probe
 */

__int64 __fastcall PromptForMedia(__int64 a1, char *a2)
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
    {
      break;
    }
    v7 = *(WCHAR *)((char *)v4 + v3);
    if ( !v7 )
    {
      break;
    }
    *v4++ = v7;
    --v6;
  }
  while ( v6 );
  v8 = v4 - 1;
  if ( v6 )
  {
    v8 = v4;
  }
  *v8 = 0;
  PathRemoveArgsW(pszPath);
  PathUnquoteSpacesW(pszPath);
  if ( PathGetDriveNumberW(pszPath) != -1 && (int)STORAGE_SHPathPrepareForWriteW(a1, 0LL, (__int64)pszPath, 4LL) < 0 )
  {
    return 0;
  }
  return v5;
}
