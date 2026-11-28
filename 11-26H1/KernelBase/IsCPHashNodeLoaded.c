/*
 * XREFs of IsCPHashNodeLoaded @ 0x18007F8F8
 * Callers:
 *     CompareStringA @ 0x18000DE80 (CompareStringA.c)
 *     IsValidCodePage @ 0x18007F6D0 (IsValidCodePage.c)
 *     NlsGetCodePageFromLocale @ 0x180084F70 (NlsGetCodePageFromLocale.c)
 * Callees:
 *     AllocCodePageHashTable @ 0x1800110B0 (AllocCodePageHashTable.c)
 */

PVOID __fastcall IsCPHashNodeLoaded(unsigned int a1)
{
  _QWORD *v1; // r8
  __int64 i; // rcx
  PVOID result; // rax

  v1 = TblPtrs;
  if ( !TblPtrs )
  {
    result = AllocCodePageHashTable();
    if ( !result )
      return result;
    v1 = TblPtrs;
  }
  for ( i = v1[a1 % 0xC5]; i && *(_DWORD *)i != a1; i = *(_QWORD *)(i + 72) )
    ;
  return (PVOID)(i != 0);
}
