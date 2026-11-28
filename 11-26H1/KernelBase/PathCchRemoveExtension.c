/*
 * XREFs of PathCchRemoveExtension @ 0x1800C8A80
 * Callers:
 *     <none>
 * Callees:
 *     ?IsExtendedLengthDosDevicePath@@YA_NPEBG@Z @ 0x180030FF0 (-IsExtendedLengthDosDevicePath@@YA_NPEBG@Z.c)
 */

HRESULT __stdcall PathCchRemoveExtension(PWSTR pszPath, size_t cchPath)
{
  size_t v2; // rdi
  PWSTR v3; // rbx
  PWSTR v4; // rdx
  WCHAR *v5; // rcx
  WCHAR v6; // ax
  HRESULT result; // eax

  v2 = cchPath;
  v3 = pszPath;
  if ( !pszPath || cchPath - 1 > 0x7FFF )
    return -2147024809;
  if ( !IsExtendedLengthDosDevicePath(pszPath) && v2 > 0x104 )
    v2 = 260LL;
  v4 = 0LL;
  v5 = &v3[v2];
  if ( v3 >= v5 )
    return -2147024809;
  while ( 1 )
  {
    v6 = *v3;
    if ( !*v3 )
      break;
    switch ( v6 )
    {
      case ' ':
        goto LABEL_11;
      case '.':
        v4 = v3;
        break;
      case '\\':
LABEL_11:
        v4 = 0LL;
        break;
    }
    if ( ++v3 >= v5 )
      return -2147024809;
  }
  if ( !v4 )
    v4 = v3;
  if ( !*v4 )
    return 1;
  result = 0;
  *v4 = 0;
  return result;
}
