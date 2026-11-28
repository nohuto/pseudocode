/*
 * XREFs of PathRemoveExtensionW @ 0x1800CCEA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall PathRemoveExtensionW(LPWSTR pszPath)
{
  LPWSTR v1; // rbx
  LPWSTR v2; // rdi
  WCHAR *v3; // rcx

  if ( pszPath )
  {
    v1 = pszPath;
    v2 = 0LL;
    v3 = (LPWSTR)((char *)pszPath
                + (-(__int64)(wcsncmp(pszPath, L"\\\\?\\", 4uLL) != 0) & 0xFFFFFFFFFFFF0208uLL)
                + 0x10000);
    while ( 1 )
    {
      if ( v1 >= v3 )
        return;
      if ( !*v1 )
      {
        if ( !v2 )
          v2 = v1;
        if ( *v2 )
          *v2 = 0;
        return;
      }
      if ( *v1 == 32 )
        goto LABEL_9;
      if ( *v1 != 46 )
        break;
      v2 = v1;
LABEL_8:
      ++v1;
    }
    if ( *v1 != 92 )
      goto LABEL_8;
LABEL_9:
    v2 = 0LL;
    goto LABEL_8;
  }
}
