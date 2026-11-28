/*
 * XREFs of PathCchAppendEx @ 0x1800087E0
 * Callers:
 *     <none>
 * Callees:
 *     IsBackslash @ 0x180007B00 (IsBackslash.c)
 *     PathCchCombineEx @ 0x180008910 (PathCchCombineEx.c)
 *     ?PathIsVolumeGUIDWorker@@YA_NPEBG@Z @ 0x18000A220 (-PathIsVolumeGUIDWorker@@YA_NPEBG@Z.c)
 */

HRESULT __stdcall PathCchAppendEx(PWSTR pszPath, size_t cchPath, PCWSTR pszMore, ULONG dwFlags)
{
  PCWSTR v5; // rbx
  int v9; // r10d
  const wchar_t *v10; // r9
  unsigned __int16 *v11; // rdx
  int v12; // ecx
  int v13; // r8d

  v5 = pszMore;
  if ( !pszMore )
    return PathCchCombineEx(pszPath, cchPath, pszPath, v5, dwFlags);
  if ( !IsBackslash(*pszMore) || !IsBackslash(v5[1]) )
    goto LABEL_6;
  if ( v5[2] != 63 )
  {
    if ( !PathIsVolumeGUIDWorker(v5) )
      return PathCchCombineEx(pszPath, cchPath, pszPath, v5, dwFlags);
    goto LABEL_6;
  }
  v9 = 5;
  v10 = L"\\UNC\\";
  v11 = (unsigned __int16 *)(v5 + 3);
  do
  {
    v12 = *v11++;
    if ( (unsigned __int16)(v12 - 65) <= 0x19u )
      v12 += 32;
    v13 = *v10++;
    if ( (unsigned __int16)(v13 - 65) <= 0x19u )
      v13 += 32;
    --v9;
  }
  while ( v9 && v12 && v12 == v13 );
  if ( v12 != v13 )
  {
LABEL_6:
    if ( wcsncmp(v5, L"\\\\?\\", 4uLL) && *v5 == 92 )
    {
      do
        ++v5;
      while ( *v5 == 92 );
    }
  }
  return PathCchCombineEx(pszPath, cchPath, pszPath, v5, dwFlags);
}
