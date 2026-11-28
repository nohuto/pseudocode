/*
 * XREFs of PathCchAppendEx @ 0x18002F950
 * Callers:
 *     <none>
 * Callees:
 *     ?PathIsVolumeGUIDWorker@@YA_NPEBG@Z @ 0x18002EBE0 (-PathIsVolumeGUIDWorker@@YA_NPEBG@Z.c)
 *     IsBackslash @ 0x18002FA50 (IsBackslash.c)
 *     PathCchCombineEx @ 0x18002FA60 (PathCchCombineEx.c)
 *     ?IsExtendedLengthDosDevicePath@@YA_NPEBG@Z @ 0x180030FF0 (-IsExtendedLengthDosDevicePath@@YA_NPEBG@Z.c)
 */

HRESULT __stdcall PathCchAppendEx(PWSTR pszPath, size_t cchPath, PCWSTR pszMore, ULONG dwFlags)
{
  PCWSTR v5; // rbx
  int v9; // r10d
  const wchar_t *v10; // r8
  unsigned __int16 *v11; // rdx
  int v12; // ecx
  int v13; // r9d

  v5 = pszMore;
  if ( !pszMore )
    return PathCchCombineEx(pszPath, cchPath, pszPath, v5, dwFlags);
  if ( !(unsigned __int8)IsBackslash(*pszMore) || !(unsigned __int8)IsBackslash(v5[1]) )
    goto LABEL_3;
  if ( v5[2] != 63 )
  {
    if ( !PathIsVolumeGUIDWorker(v5) )
      return PathCchCombineEx(pszPath, cchPath, pszPath, v5, dwFlags);
    goto LABEL_3;
  }
  v9 = 5;
  v10 = L"\\UNC\\";
  v11 = (unsigned __int16 *)(v5 + 3);
  while ( 1 )
  {
    v12 = *v11;
    if ( (unsigned __int16)(v12 - 65) <= 0x19u )
      v12 += 32;
    v13 = *v10;
    if ( (unsigned __int16)(v13 - 65) <= 0x19u )
      v13 += 32;
    if ( !--v9 || !v12 )
      break;
    ++v11;
    ++v10;
    if ( v12 != v13 )
      goto LABEL_3;
  }
  if ( v12 != v13 )
  {
LABEL_3:
    if ( !IsExtendedLengthDosDevicePath(v5) && *v5 == 92 )
    {
      do
        ++v5;
      while ( *v5 == 92 );
    }
  }
  return PathCchCombineEx(pszPath, cchPath, pszPath, v5, dwFlags);
}
