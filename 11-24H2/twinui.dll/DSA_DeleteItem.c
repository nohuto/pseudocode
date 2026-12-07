/*
 * XREFs of DSA_DeleteItem
 * Callers:
 *     ?DeleteValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z
 *     ?RemoveBandDependency@CBandWorkArea@@UEAAJW4ZBID@@@Z
 * Callees:
 *     _DSA_MaybeShrink
 *     memmove_0
 */

BOOL __stdcall DSA_DeleteItem(HDSA hdsa, int i)
{
  int v3; // ecx

  if ( i < 0 )
  {
    return 0;
  }
  v3 = *(_DWORD *)hdsa;
  if ( i >= v3 )
  {
    return 0;
  }
  if ( i < v3 - 1 )
  {
    memmove_0(
      (void *)(*((_QWORD *)hdsa + 1) + (unsigned int)(i * *((_DWORD *)hdsa + 5))),
      (const void *)(*((_QWORD *)hdsa + 1) + (unsigned int)(*((_DWORD *)hdsa + 5) * (i + 1))),
      (unsigned int)(*((_DWORD *)hdsa + 5) * (v3 - i - 1)));
  }
  --*(_DWORD *)hdsa;
  DSA_MaybeShrink((__int64)hdsa);
  return 1;
}
