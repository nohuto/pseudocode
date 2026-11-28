/*
 * XREFs of ??$DeserializeElementsChecked@UBuiltInProtocols@bond@@V?$vector@HV?$allocator@H@std@@@std@@CV?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@I@Z @ 0x180206770
 * Callers:
 *     ??$MatchingTypeContainer@UBuiltInProtocols@bond@@V?$vector@HV?$allocator@H@std@@@std@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@W4BondDataType@4_bond_enumerators@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@I@Z @ 0x180207AA0 (--$MatchingTypeContainer@UBuiltInProtocols@bond@@V-$vector@HV-$allocator@H@std@@@std@@V-$Compact.c)
 * Callees:
 *     ??1?$value_common@EAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x18005A590 (--1-$value_common@EAEAV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ.c)
 *     ??$Deserialize@UBuiltInProtocols@bond@@H@?$value@CAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAH@Z @ 0x1802063B0 (--$Deserialize@UBuiltInProtocols@bond@@H@-$value@CAEAV-$CompactBinaryReader@VInputBuffer@bond@@@.c)
 *     ??$resize_list@V?$vector@HV?$allocator@H@std@@@std@@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@I@Z @ 0x18020E5A8 (--$resize_list@V-$vector@HV-$allocator@H@std@@@std@@@bond@@YAXAEAV-$vector@HV-$allocator@H@std@@.c)
 *     ?OutOfBoundObjectSizeException@bond@@YAXXZ @ 0x18021353C (-OutOfBoundObjectSizeException@bond@@YAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall bond::detail::DeserializeElementsChecked<bond::BuiltInProtocols,std::vector<int>,signed char,bond::CompactBinaryReader<bond::InputBuffer>>(
        bond *a1,
        __int64 a2,
        unsigned int a3)
{
  _DWORD *v4; // rbx
  _DWORD *v5; // rdi
  _DWORD *v6; // rdx
  __int64 v8; // [rsp+20h] [rbp-18h] BYREF
  char v9; // [rsp+28h] [rbp-10h]

  if ( a3 > *(_DWORD *)(a2 + 16) - *(_DWORD *)(a2 + 24) )
    bond::OutOfBoundObjectSizeException(a1);
  v8 = a2;
  v9 = 0;
  bond::resize_list<std::vector<int>>(a1, a3);
  v4 = *(_DWORD **)a1;
  v5 = (_DWORD *)*((_QWORD *)a1 + 1);
  while ( v4 != v5 )
  {
    v6 = v4++;
    bond::value<signed char,bond::CompactBinaryReader<bond::InputBuffer> &,void>::Deserialize<bond::BuiltInProtocols,int>(
      (__int64)&v8,
      v6);
  }
  return bond::value_common<unsigned char,bond::CompactBinaryReader<bond::InputBuffer> &>::~value_common<unsigned char,bond::CompactBinaryReader<bond::InputBuffer> &>((__int64)&v8);
}
