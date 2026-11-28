/*
 * XREFs of PathIsUNCServerShareW @ 0x1800B6D90
 * Callers:
 *     <none>
 * Callees:
 *     ?PathIsVolumeGUIDWorker@@YA_NPEBG@Z @ 0x18002EBE0 (-PathIsVolumeGUIDWorker@@YA_NPEBG@Z.c)
 *     IsBackslash @ 0x18002FA50 (IsBackslash.c)
 *     StrChrW @ 0x1800B6E80 (StrChrW.c)
 */

BOOL __stdcall PathIsUNCServerShareW(LPCWSTR pszPath)
{
  BOOL v2; // ebx
  __int64 v4; // rcx
  PWSTR v5; // rax
  int v6; // r11d
  const wchar_t *v7; // r10
  LPCWSTR v8; // r9
  int v9; // edx
  int v10; // r8d

  if ( !pszPath || !IsBackslash(*pszPath) || !IsBackslash(pszPath[1]) )
    return 0;
  if ( pszPath[2] == 63 )
  {
    v6 = 5;
    v7 = L"\\UNC\\";
    v8 = pszPath + 3;
    v2 = 1;
    do
    {
      v9 = *v8;
      if ( (unsigned __int16)(v9 - 65) <= 0x19u )
        v9 += 32;
      v10 = *v7;
      if ( (unsigned __int16)(v10 - 65) <= 0x19u )
        v10 += 32;
      if ( !--v6 )
        break;
      if ( !v9 )
        break;
      ++v8;
      ++v7;
    }
    while ( v9 == v10 );
    if ( v9 != v10 )
      return 0;
    v4 = 8LL;
  }
  else
  {
    if ( PathIsVolumeGUIDWorker(pszPath) )
      return 0;
    v2 = 1;
    v4 = 2LL;
  }
  v5 = StrChrW(&pszPath[v4], 0x5Cu);
  if ( !v5 )
    return 0;
  if ( StrChrW(v5 + 1, 0x5Cu) )
    return 0;
  return v2;
}
