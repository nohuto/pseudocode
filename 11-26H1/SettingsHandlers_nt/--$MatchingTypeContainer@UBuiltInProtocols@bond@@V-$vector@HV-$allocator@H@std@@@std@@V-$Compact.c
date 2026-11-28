/*
 * XREFs of ??$MatchingTypeContainer@UBuiltInProtocols@bond@@V?$vector@HV?$allocator@H@std@@@std@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@W4BondDataType@4_bond_enumerators@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@I@Z @ 0x180207AA0
 * Callers:
 *     ??$DeserializeContainer@UBuiltInProtocols@bond@@V?$vector@HV?$allocator@H@std@@@std@@V?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@2@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@@Z @ 0x180206568 (--$DeserializeContainer@UBuiltInProtocols@bond@@V-$vector@HV-$allocator@H@std@@@std@@V-$value@HA.c)
 * Callees:
 *     ??1?$value_common@_KAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x18005A5B0 (--1-$value_common@_KAEAV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ.c)
 *     ??$SkipElements@V?$value@_JAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@detail@bond@@YAXAEBV?$value@_JAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@1@I@Z @ 0x180209F08 (--$SkipElements@V-$value@_JAEAV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@detail@b.c)
 *     ?OutOfBoundObjectSizeException@bond@@YAXXZ @ 0x18021353C (-OutOfBoundObjectSizeException@bond@@YAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall bond::detail::MatchingTypeContainer<bond::BuiltInProtocols,std::vector<int>,bond::CompactBinaryReader<bond::InputBuffer>>(
        bond *a1,
        unsigned int a2,
        bond::InputBuffer *a3,
        unsigned int a4)
{
  bond::InputBuffer *v5; // [rsp+20h] [rbp-18h] BYREF
  char v6; // [rsp+28h] [rbp-10h]

  switch ( a2 )
  {
    case 0xEu:
      return bond::detail::DeserializeElementsChecked<bond::BuiltInProtocols,std::vector<int>,signed char,bond::CompactBinaryReader<bond::InputBuffer>>(
               a1,
               (__int64)a3,
               a4);
    case 0xFu:
      return bond::detail::DeserializeElementsChecked<bond::BuiltInProtocols,std::vector<int>,short,bond::CompactBinaryReader<bond::InputBuffer>>(
               a1,
               (__int64)a3,
               a4);
    case 0x10u:
      return bond::detail::DeserializeElementsChecked<bond::BuiltInProtocols,std::vector<int>,int,bond::CompactBinaryReader<bond::InputBuffer>>(
               a1,
               a3,
               a4);
  }
  if ( a2 != 17 )
    return bond::detail::SkipElements<bond::CompactBinaryReader<bond::InputBuffer>>(a2, a3, a4);
  if ( a4 > *((_DWORD *)a3 + 4) - *((_DWORD *)a3 + 6) )
    bond::OutOfBoundObjectSizeException(a1);
  v5 = a3;
  v6 = 0;
  bond::detail::SkipElements<bond::value<__int64,bond::CompactBinaryReader<bond::InputBuffer> &,void>>(&v5, a4);
  return bond::value_common<unsigned __int64,bond::CompactBinaryReader<bond::InputBuffer> &>::~value_common<unsigned __int64,bond::CompactBinaryReader<bond::InputBuffer> &>((__int64)&v5);
}
