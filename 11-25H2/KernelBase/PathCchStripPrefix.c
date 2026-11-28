/*
 * XREFs of PathCchStripPrefix @ 0x180005840
 * Callers:
 *     <none>
 * Callees:
 *     ?IsExtendedLengthDosDevicePath@@YA_NPEBG@Z @ 0x180007540 (-IsExtendedLengthDosDevicePath@@YA_NPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180031EA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

HRESULT __stdcall PathCchStripPrefix(PWSTR pszPath, size_t cchPath)
{
  HRESULT v4; // esi
  int v6; // r8d
  PWSTR v7; // r9
  const wchar_t *v8; // r10
  int v9; // ecx
  int v10; // edx
  const unsigned __int16 *v11; // r8
  size_t v12; // rdx
  unsigned __int16 *v13; // rcx

  v4 = 1;
  if ( !pszPath || cchPath - 1 > 0x7FFF )
    return -2147024809;
  if ( IsExtendedLengthDosDevicePath(pszPath) )
  {
    v6 = 4;
    if ( cchPath >= 4 )
    {
      v7 = pszPath + 4;
      v8 = L"UNC\\";
      do
      {
        v9 = *v7++;
        if ( (unsigned __int16)(v9 - 65) <= 0x19u )
          v9 += 32;
        v10 = *v8++;
        if ( (unsigned __int16)(v10 - 65) <= 0x19u )
          v10 += 32;
        --v6;
      }
      while ( v6 && v9 && v9 == v10 );
      if ( v9 != v10 )
      {
        if ( !iswalpha(pszPath[4]) || pszPath[5] != 58 )
          return v4;
        v11 = pszPath + 4;
        v12 = cchPath;
        v13 = pszPath;
        return StringCchCopyW(v13, v12, v11);
      }
      if ( cchPath >= 8 )
      {
        v11 = pszPath + 8;
        v12 = cchPath - 2;
        v13 = pszPath + 2;
        return StringCchCopyW(v13, v12, v11);
      }
    }
    return -2147024809;
  }
  return v4;
}
