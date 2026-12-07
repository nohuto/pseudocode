/*
 * XREFs of ??$DeserializeElementsChecked@UBuiltInProtocols@bond@@V?$vector@HV?$allocator@H@std@@@std@@HV?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@I@Z
 * Callers:
 *     ??$MatchingTypeContainer@UBuiltInProtocols@bond@@V?$vector@HV?$allocator@H@std@@@std@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@W4BondDataType@4_bond_enumerators@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@I@Z
 * Callees:
 *     ??$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z
 *     ??$resize_list@V?$vector@HV?$allocator@H@std@@@std@@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@I@Z
 *     ??1?$value_common@_JAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ
 *     ?OutOfBoundObjectSizeException@bond@@YAXXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall bond::detail::DeserializeElementsChecked<bond::BuiltInProtocols,std::vector<int>,int,bond::CompactBinaryReader<bond::InputBuffer>>(
        bond *a1,
        unsigned int *a2,
        unsigned int a3)
{
  unsigned int *v5; // rdi
  unsigned int *v6; // rsi
  unsigned int *v7; // r14
  unsigned int *v9; // [rsp+20h] [rbp-18h] BYREF
  char v10; // [rsp+28h] [rbp-10h]
  unsigned int v11; // [rsp+50h] [rbp+18h] BYREF

  if ( a3 > a2[4] - a2[6] )
  {
    bond::OutOfBoundObjectSizeException(a1);
  }
  v9 = a2;
  v10 = 0;
  bond::resize_list<std::vector<int>>((const void **)a1, a3);
  v5 = *(unsigned int **)a1;
  v6 = (unsigned int *)*((_QWORD *)a1 + 1);
  while ( 1 )
  {
    v7 = v5;
    if ( v5 == v6 )
    {
      break;
    }
    ++v5;
    v10 = 0;
    v11 = 0;
    bond::InputBuffer::ReadVariableUnsigned<unsigned int>(a2, (int *)&v11);
    *v7 = -(v11 & 1) ^ (v11 >> 1);
  }
  return bond::value_common<__int64,bond::CompactBinaryReader<bond::InputBuffer> &>::~value_common<__int64,bond::CompactBinaryReader<bond::InputBuffer> &>((__int64)&v9);
}
