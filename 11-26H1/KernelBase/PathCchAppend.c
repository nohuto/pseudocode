/*
 * XREFs of PathCchAppend @ 0x1800E4F20
 * Callers:
 *     <none>
 * Callees:
 *     ?PathIsVolumeGUIDWorker@@YA_NPEBG@Z @ 0x18002EBE0 (-PathIsVolumeGUIDWorker@@YA_NPEBG@Z.c)
 *     IsBackslash @ 0x18002FA50 (IsBackslash.c)
 *     PathCchCombineEx @ 0x18002FA60 (PathCchCombineEx.c)
 *     ?IsExtendedLengthDosDevicePath@@YA_NPEBG@Z @ 0x180030FF0 (-IsExtendedLengthDosDevicePath@@YA_NPEBG@Z.c)
 */

HRESULT __stdcall PathCchAppend(PWSTR pszPath, size_t cchPath, PCWSTR pszMore)
{
  PCWSTR v3; // rbx
  int v7; // r10d
  const wchar_t *v8; // r9
  unsigned __int16 *v9; // r8
  int v10; // ecx
  int v11; // edx

  v3 = pszMore;
  if ( !pszMore )
    return PathCchCombineEx(pszPath, cchPath, pszPath, v3, 0);
  if ( !IsBackslash(*pszMore) || !IsBackslash(v3[1]) )
    goto LABEL_3;
  if ( v3[2] != 63 )
  {
    if ( !PathIsVolumeGUIDWorker(v3) )
      return PathCchCombineEx(pszPath, cchPath, pszPath, v3, 0);
    goto LABEL_3;
  }
  v7 = 5;
  v8 = L"\\UNC\\";
  v9 = (unsigned __int16 *)(v3 + 3);
  do
  {
    v10 = *v9;
    if ( (unsigned __int16)(v10 - 65) <= 0x19u )
      v10 += 32;
    v11 = *v8;
    if ( (unsigned __int16)(v11 - 65) <= 0x19u )
      v11 += 32;
    if ( !--v7 )
      break;
    if ( !v10 )
      break;
    ++v9;
    ++v8;
  }
  while ( v10 == v11 );
  if ( v10 != v11 )
  {
LABEL_3:
    if ( !IsExtendedLengthDosDevicePath(v3) )
    {
      while ( *v3 == 92 )
        ++v3;
    }
  }
  return PathCchCombineEx(pszPath, cchPath, pszPath, v3, 0);
}
