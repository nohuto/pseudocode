/*
 * XREFs of ??$DeserializeElementsChecked@UBuiltInProtocols@bond@@V?$vector@HV?$allocator@H@std@@@std@@HV?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@I@Z @ 0x180206848
 * Callers:
 *     ??$MatchingTypeContainer@UBuiltInProtocols@bond@@V?$vector@HV?$allocator@H@std@@@std@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@W4BondDataType@4_bond_enumerators@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@I@Z @ 0x180207AA0 (--$MatchingTypeContainer@UBuiltInProtocols@bond@@V-$vector@HV-$allocator@H@std@@@std@@V-$Compact.c)
 * Callees:
 *     ??$Read@H@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAH@Z @ 0x180053670 (--$Read@H@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAH@Z.c)
 *     ??1?$value_common@_KAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x18005A5B0 (--1-$value_common@_KAEAV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ.c)
 *     ??$resize_list@V?$vector@HV?$allocator@H@std@@@std@@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@I@Z @ 0x18020E5A8 (--$resize_list@V-$vector@HV-$allocator@H@std@@@std@@@bond@@YAXAEAV-$vector@HV-$allocator@H@std@@.c)
 *     ?OutOfBoundObjectSizeException@bond@@YAXXZ @ 0x18021353C (-OutOfBoundObjectSizeException@bond@@YAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall bond::detail::DeserializeElementsChecked<bond::BuiltInProtocols,std::vector<int>,int,bond::CompactBinaryReader<bond::InputBuffer>>(
        bond *a1,
        bond::InputBuffer *a2,
        unsigned int a3)
{
  _DWORD *v5; // rbx
  _DWORD *v6; // rsi
  _DWORD *v7; // rdx
  bond::InputBuffer *v9; // [rsp+20h] [rbp-18h] BYREF
  char v10; // [rsp+28h] [rbp-10h]

  if ( a3 > *((_DWORD *)a2 + 4) - *((_DWORD *)a2 + 6) )
    bond::OutOfBoundObjectSizeException(a1);
  v9 = a2;
  v10 = 0;
  bond::resize_list<std::vector<int>>(a1, a3);
  v5 = *(_DWORD **)a1;
  v6 = (_DWORD *)*((_QWORD *)a1 + 1);
  while ( v5 != v6 )
  {
    v7 = v5++;
    v10 = 0;
    bond::CompactBinaryReader<bond::InputBuffer>::Read<int>(a2, v7);
  }
  return bond::value_common<unsigned __int64,bond::CompactBinaryReader<bond::InputBuffer> &>::~value_common<unsigned __int64,bond::CompactBinaryReader<bond::InputBuffer> &>((__int64)&v9);
}
