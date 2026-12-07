/*
 * XREFs of ??$Write@G@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXAEBG@Z
 * Callers:
 *     ?WriteFieldBegin@?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@G@Z
 *     ?WriteVersion@?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@QEAAXXZ
 * Callees:
 *     ?Write@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXPEBXI@Z
 */

_UNKNOWN **__fastcall bond::OutputMemoryStream<std::allocator<char>>::Write<unsigned short>(__int64 a1, char *a2)
{
  __int64 v2; // r9
  _UNKNOWN **result; // rax

  v2 = *(unsigned int *)(a1 + 28);
  if ( v2 + (unsigned __int64)*(unsigned int *)(a1 + 32) + 2 > *(unsigned int *)(a1 + 24) )
  {
    return bond::OutputMemoryStream<std::allocator<char>>::Write(a1, a2, 2u);
  }
  result = (_UNKNOWN **)*(unsigned __int16 *)a2;
  *(_WORD *)(v2 + *(_QWORD *)(a1 + 48)) = (_WORD)result;
  *(_DWORD *)(a1 + 28) += 2;
  return result;
}
