/*
 * XREFs of PathIsUNCServerW @ 0x1800B6CB0
 * Callers:
 *     <none>
 * Callees:
 *     ?PathIsVolumeGUIDWorker@@YA_NPEBG@Z @ 0x18002EBE0 (-PathIsVolumeGUIDWorker@@YA_NPEBG@Z.c)
 *     IsBackslash @ 0x18002FA50 (IsBackslash.c)
 *     StrChrW @ 0x1800B6E80 (StrChrW.c)
 */

BOOL __stdcall PathIsUNCServerW(LPCWSTR pszPath)
{
  BOOL v1; // ebx
  __int64 v4; // rdx
  int v5; // r11d
  const wchar_t *v6; // r10
  LPCWSTR v7; // r9
  int v8; // ecx
  int v9; // r8d

  v1 = 0;
  if ( pszPath && IsBackslash(*pszPath) && IsBackslash(pszPath[1]) )
  {
    if ( pszPath[2] == 63 )
    {
      v5 = 5;
      v6 = L"\\UNC\\";
      v7 = pszPath + 3;
      v1 = 1;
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
      if ( v8 != v9 )
        return 0;
      v4 = 8LL;
    }
    else
    {
      if ( PathIsVolumeGUIDWorker(pszPath) )
        return v1;
      v1 = 1;
      v4 = 2LL;
    }
    if ( StrChrW(&pszPath[v4], 0x5Cu) )
      return 0;
  }
  return v1;
}
