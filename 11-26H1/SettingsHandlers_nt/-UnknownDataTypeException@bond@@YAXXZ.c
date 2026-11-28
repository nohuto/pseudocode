/*
 * XREFs of ?UnknownDataTypeException@bond@@YAXXZ @ 0x18005EC4C
 * Callers:
 *     ??$SkipType@$$V@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4BondDataType@2_bond_enumerators@1@@Z @ 0x180054B94 (--$SkipType@$$V@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4BondDataType@2_bond_enume.c)
 *     ??$SkipType@AEAI@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4BondDataType@2_bond_enumerators@1@AEAI@Z @ 0x1800550BC (--$SkipType@AEAI@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4BondDataType@2_bond_enum.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x18000DAB8 (_CxxThrowException_0.c)
 *     ??0?$basic_string_stream@$0EAA@V?$allocator@D@std@@@detail@bond@@QEAA@XZ @ 0x18005850C (--0-$basic_string_stream@$0EAA@V-$allocator@D@std@@@detail@bond@@QEAA@XZ.c)
 *     ??0CoreException@bond@@QEAA@PEBD@Z @ 0x180059254 (--0CoreException@bond@@QEAA@PEBD@Z.c)
 *     ??6?$basic_string_stream@$0EAA@V?$allocator@D@std@@@detail@bond@@QEAAAEAV012@PEBD@Z @ 0x18005B198 (--6-$basic_string_stream@$0EAA@V-$allocator@D@std@@@detail@bond@@QEAAAEAV012@PEBD@Z.c)
 *     ?content@?$basic_string_stream@$0EAA@V?$allocator@D@std@@@detail@bond@@QEBAPEBDXZ @ 0x180061860 (-content@-$basic_string_stream@$0EAA@V-$allocator@D@std@@@detail@bond@@QEBAPEBDXZ.c)
 */

void __fastcall __noreturn bond::UnknownDataTypeException(bond *this)
{
  __int64 v1; // rax
  __int64 v2; // rax
  const char *v3; // rax
  _BYTE v4[24]; // [rsp+20h] [rbp-58h] BYREF
  _BYTE pExceptionObject[64]; // [rsp+38h] [rbp-40h] BYREF

  v1 = bond::detail::basic_string_stream<1024,std::allocator<char>>::basic_string_stream<1024,std::allocator<char>>((__int64)v4);
  v2 = bond::detail::basic_string_stream<1024,std::allocator<char>>::operator<<(v1, "Unknown data type found");
  v3 = (const char *)bond::detail::basic_string_stream<1024,std::allocator<char>>::content(v2);
  bond::CoreException::CoreException((bond::CoreException *)pExceptionObject, v3);
  throw (bond::CoreException *)pExceptionObject;
}
