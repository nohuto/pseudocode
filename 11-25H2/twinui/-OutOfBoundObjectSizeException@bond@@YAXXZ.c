/*
 * XREFs of ?OutOfBoundObjectSizeException@bond@@YAXXZ @ 0x180241C1C
 * Callers:
 *     ??$DeserializeElementsChecked@UBuiltInProtocols@bond@@V?$vector@HV?$allocator@H@std@@@std@@HV?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@I@Z @ 0x18023AA18 (--$DeserializeElementsChecked@UBuiltInProtocols@bond@@V-$vector@HV-$allocator@H@std@@@std@@HV-$C.c)
 *     ??$MatchingTypeContainer@UBuiltInProtocols@bond@@V?$vector@HV?$allocator@H@std@@@std@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@W4BondDataType@4_bond_enumerators@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@I@Z @ 0x18023B278 (--$MatchingTypeContainer@UBuiltInProtocols@bond@@V-$vector@HV-$allocator@H@std@@@std@@V-$Compact.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x180111CC8 (_CxxThrowException_0.c)
 *     ??0?$basic_string_stream@$0EAA@V?$allocator@D@std@@@detail@bond@@QEAA@XZ @ 0x18023F02C (--0-$basic_string_stream@$0EAA@V-$allocator@D@std@@@detail@bond@@QEAA@XZ.c)
 *     ??0CoreException@bond@@QEAA@PEBD@Z @ 0x18023F1D8 (--0CoreException@bond@@QEAA@PEBD@Z.c)
 *     ??6?$basic_string_stream@$0EAA@V?$allocator@D@std@@@detail@bond@@QEAAAEAV012@PEBD@Z @ 0x18024044C (--6-$basic_string_stream@$0EAA@V-$allocator@D@std@@@detail@bond@@QEAAAEAV012@PEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall __noreturn bond::OutOfBoundObjectSizeException(bond *this)
{
  __int64 v1; // rax
  const char **v2; // rax
  _BYTE v3[24]; // [rsp+20h] [rbp-58h] BYREF
  _BYTE pExceptionObject[64]; // [rsp+38h] [rbp-40h] BYREF

  v1 = bond::detail::basic_string_stream<1024,std::allocator<char>>::basic_string_stream<1024,std::allocator<char>>((__int64)v3);
  v2 = (const char **)bond::detail::basic_string_stream<1024,std::allocator<char>>::operator<<(
                        v1,
                        "Payload had an element size larger than the input buffer");
  bond::CoreException::CoreException((bond::CoreException *)pExceptionObject, *v2);
  throw (bond::CoreException *)pExceptionObject;
}
