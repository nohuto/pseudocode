/*
 * XREFs of PathIsUNCServerShareW @ 0x1800060B0
 * Callers:
 *     <none>
 * Callees:
 *     StrChrW @ 0x180005940 (StrChrW.c)
 *     IsBackslash @ 0x180007B00 (IsBackslash.c)
 *     ?PathIsVolumeGUIDWorker@@YA_NPEBG@Z @ 0x18000A220 (-PathIsVolumeGUIDWorker@@YA_NPEBG@Z.c)
 */

BOOL __stdcall PathIsUNCServerShareW(LPCWSTR pszPath)
{
  BOOL v1; // ebx
  _BOOL8 v4; // rsi
  __int64 v5; // rbp
  BOOL v6; // r14d
  PWSTR v7; // rax
  int v8; // r10d
  const wchar_t *v9; // r9
  LPCWSTR v10; // r8
  int v11; // ecx
  int v12; // edx

  v1 = 0;
  if ( !pszPath )
    return v1;
  LODWORD(v4) = 0;
  v5 = 0LL;
  if ( !(unsigned __int8)IsBackslash(*pszPath) || !(unsigned __int8)IsBackslash(pszPath[1]) )
    goto LABEL_4;
  if ( pszPath[2] != 63 )
  {
    v4 = !PathIsVolumeGUIDWorker(pszPath);
    v5 = 2 * v4;
    goto LABEL_4;
  }
  v8 = 5;
  v9 = L"\\UNC\\";
  v10 = pszPath + 3;
  v6 = 1;
  do
  {
    v11 = *v10++;
    if ( (unsigned __int16)(v11 - 65) <= 0x19u )
      v11 += 32;
    v12 = *v9++;
    if ( (unsigned __int16)(v12 - 65) <= 0x19u )
      v12 += 32;
    --v8;
  }
  while ( v8 && v11 && v11 == v12 );
  if ( v11 != v12 )
  {
LABEL_4:
    v6 = v4;
    if ( !v4 )
      return 0;
    goto LABEL_11;
  }
  v5 = 8LL;
LABEL_11:
  v7 = StrChrW(&pszPath[v5], 0x5Cu);
  if ( v7 && !StrChrW(v7 + 1, 0x5Cu) )
    return v6;
  return v1;
}
