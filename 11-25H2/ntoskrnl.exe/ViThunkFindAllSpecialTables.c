/*
 * XREFs of ViThunkFindAllSpecialTables
 * Callers:
 *     VfThunkApplyDriverAddedThunks
 *     ViThunkReplaceAllThunkedImports
 * Callees:
 *     ExAllocatePool2
 *     ViThunkFindNextSpecialTable
 */

_QWORD *__fastcall ViThunkFindAllSpecialTables(__int64 a1, unsigned int a2)
{
  PVOID **NextSpecialTable; // rbx
  _QWORD *Pool2; // r11
  __int64 v6; // rdi

  NextSpecialTable = (PVOID **)ViThunkFindNextSpecialTable(a1, a2, 0LL);
  if ( !NextSpecialTable )
  {
    return 0LL;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8LL * (unsigned int)(ViVerifierSpecialThunkTables + 1), 'tVmM');
  if ( !Pool2 )
  {
    return 0LL;
  }
  v6 = 0LL;
  do
  {
    Pool2[v6] = NextSpecialTable;
    v6 = (unsigned int)(v6 + 1);
    NextSpecialTable = (PVOID **)ViThunkFindNextSpecialTable(a1, a2, *NextSpecialTable);
  }
  while ( NextSpecialTable );
  return Pool2;
}
