/*
 * XREFs of PathRemoveExtensionW @ 0x1800CE980
 * Callers:
 *     <none>
 * Callees:
 *     ?IsExtendedLengthDosDevicePath@@YA_NPEBG@Z @ 0x180030FF0 (-IsExtendedLengthDosDevicePath@@YA_NPEBG@Z.c)
 */

void __stdcall PathRemoveExtensionW(LPWSTR pszPath)
{
  LPWSTR v1; // rbx
  __int64 v2; // rdi
  WCHAR *v3; // rcx
  LPWSTR i; // rdx
  WCHAR v5; // ax

  if ( pszPath )
  {
    v1 = pszPath;
    v2 = 0x8000LL;
    if ( !IsExtendedLengthDosDevicePath(pszPath) )
      v2 = 260LL;
    v3 = &v1[v2];
    for ( i = 0LL; v1 < v3; ++v1 )
    {
      v5 = *v1;
      if ( !*v1 )
      {
        if ( !i )
          i = v1;
        if ( *i )
          *i = 0;
        return;
      }
      switch ( v5 )
      {
        case ' ':
          goto LABEL_11;
        case '.':
          i = v1;
          continue;
        case '\\':
LABEL_11:
          i = 0LL;
          break;
      }
    }
  }
}
