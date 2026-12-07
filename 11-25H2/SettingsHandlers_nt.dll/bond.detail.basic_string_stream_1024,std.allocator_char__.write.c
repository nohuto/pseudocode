/*
 * XREFs of ?write@?$basic_string_stream@$0EAA@V?$allocator@D@std@@@detail@bond@@AEAAXD@Z
 * Callers:
 *     ??$?6I@?$basic_string_stream@$0EAA@V?$allocator@D@std@@@detail@bond@@QEAAAEAV012@AEBI@Z
 *     ??6?$basic_string_stream@$0EAA@V?$allocator@D@std@@@detail@bond@@QEAAAEAV012@PEBD@Z
 * Callees:
 *     ??$_Emplace_reallocate@D@?$vector@DV?$allocator@D@std@@@std@@AEAAPEADQEAD$$QEAD@Z
 */

_BYTE *__fastcall bond::detail::basic_string_stream<1024,std::allocator<char>>::write(__int64 a1, char a2)
{
  _BYTE *result; // rax
  _BYTE *v3; // rdx
  char v4; // [rsp+38h] [rbp+10h] BYREF

  result = *(_BYTE **)(a1 + 8);
  v4 = 0;
  *(result - 1) = a2;
  v3 = *(_BYTE **)(a1 + 8);
  if ( v3 == *(_BYTE **)(a1 + 16) )
  {
    return std::vector<char>::_Emplace_reallocate<char>((const void **)a1, v3, &v4);
  }
  *v3 = 0;
  ++*(_QWORD *)(a1 + 8);
  return result;
}
