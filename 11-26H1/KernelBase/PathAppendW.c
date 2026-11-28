/*
 * XREFs of PathAppendW @ 0x1800E99C0
 * Callers:
 *     <none>
 * Callees:
 *     ?PathIsVolumeGUIDWorker@@YA_NPEBG@Z @ 0x18002EBE0 (-PathIsVolumeGUIDWorker@@YA_NPEBG@Z.c)
 *     IsBackslash @ 0x18002FA50 (IsBackslash.c)
 *     PathCchCombineEx @ 0x18002FA60 (PathCchCombineEx.c)
 *     ?IsExtendedLengthDosDevicePath@@YA_NPEBG@Z @ 0x180030FF0 (-IsExtendedLengthDosDevicePath@@YA_NPEBG@Z.c)
 */

BOOL __stdcall PathAppendW(LPWSTR pszPath, LPCWSTR pszMore)
{
  LPCWSTR v2; // rbx
  int v5; // r10d
  const wchar_t *v6; // r9
  unsigned __int16 *v7; // r8
  int v8; // ecx
  int v9; // edx

  v2 = pszMore;
  if ( pszPath && pszMore )
  {
    if ( IsBackslash(*pszMore) && IsBackslash(v2[1]) )
    {
      if ( v2[2] == 63 )
      {
        v5 = 5;
        v6 = L"\\UNC\\";
        v7 = (unsigned __int16 *)(v2 + 3);
        do
        {
          v8 = *v7;
          if ( (unsigned __int16)(v8 - 65) <= 0x19u )
            v8 += 32;
          v9 = *v6;
          if ( (unsigned __int16)(v9 - 65) <= 0x19u )
            v9 += 32;
          if ( !--v5 )
            break;
          if ( !v8 )
            break;
          ++v7;
          ++v6;
        }
        while ( v8 == v9 );
        if ( v8 == v9 )
          return PathCchCombineEx(pszPath, 0x104uLL, pszPath, v2, 0) >= 0;
      }
      else if ( !PathIsVolumeGUIDWorker(v2) )
      {
        return PathCchCombineEx(pszPath, 0x104uLL, pszPath, v2, 0) >= 0;
      }
    }
    if ( !IsExtendedLengthDosDevicePath(v2) )
    {
      while ( *v2 == 92 )
        ++v2;
    }
    return PathCchCombineEx(pszPath, 0x104uLL, pszPath, v2, 0) >= 0;
  }
  return 0;
}
