/*
 * XREFs of ??$MatchingTypeContainer@UBuiltInProtocols@bond@@V?$vector@HV?$allocator@H@std@@@std@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@W4BondDataType@4_bond_enumerators@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@I@Z
 * Callers:
 *     ??$DeserializeContainer@UBuiltInProtocols@bond@@V?$vector@HV?$allocator@H@std@@@std@@V?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@2@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@@Z
 * Callees:
 *     ??$Deserialize@UBuiltInProtocols@bond@@H@?$value@CAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAH@Z
 *     ??$Deserialize@UBuiltInProtocols@bond@@H@?$value@FAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAH@Z
 *     ??$DeserializeElementsChecked@UBuiltInProtocols@bond@@V?$vector@HV?$allocator@H@std@@@std@@HV?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@I@Z
 *     ??$resize_list@V?$vector@HV?$allocator@H@std@@@std@@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@I@Z
 *     ??$Skip@HV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@@Z
 *     ??$SkipElements@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@detail@bond@@YAXW4BondDataType@2_bond_enumerators@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@I@Z
 *     ??1?$value_common@_JAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ
 *     ??1?$value_common@_KAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ
 *     ??1?$value_common@EAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ
 *     ?OutOfBoundObjectSizeException@bond@@YAXXZ
 */

// Hidden C++ exception states: #wind=3
void __fastcall bond::detail::MatchingTypeContainer<bond::BuiltInProtocols,std::vector<int>,bond::CompactBinaryReader<bond::InputBuffer>>(
        __int64 a1,
        unsigned int a2,
        unsigned int *a3,
        unsigned int a4)
{
  unsigned int v4; // edi
  _DWORD *v7; // rbx
  _DWORD *v8; // rdi
  _DWORD *v9; // rdx
  _DWORD *v10; // rbx
  _DWORD *v11; // rdi
  _DWORD *v12; // rdx
  unsigned int *v13; // [rsp+20h] [rbp-10h] BYREF
  char v14; // [rsp+28h] [rbp-8h]

  v4 = a4;
  switch ( a2 )
  {
    case 0xEu:
      if ( a4 <= a3[4] - a3[6] )
      {
        v13 = a3;
        v14 = 0;
        bond::resize_list<std::vector<int>>((const void **)a1, a4);
        v10 = *(_DWORD **)a1;
        v11 = *(_DWORD **)(a1 + 8);
        while ( 1 )
        {
          v12 = v10;
          if ( v10 == v11 )
          {
            break;
          }
          ++v10;
          bond::value<signed char,bond::CompactBinaryReader<bond::InputBuffer> &,void>::Deserialize<bond::BuiltInProtocols,int>(
            (__int64)&v13,
            v12);
        }
        bond::value_common<unsigned char,bond::CompactBinaryReader<bond::InputBuffer> &>::~value_common<unsigned char,bond::CompactBinaryReader<bond::InputBuffer> &>((__int64)&v13);
        return;
      }
LABEL_17:
      bond::OutOfBoundObjectSizeException((bond *)a1);
    case 0xFu:
      if ( a4 <= a3[4] - a3[6] )
      {
        v13 = a3;
        v14 = 0;
        bond::resize_list<std::vector<int>>((const void **)a1, a4);
        v7 = *(_DWORD **)a1;
        v8 = *(_DWORD **)(a1 + 8);
        while ( 1 )
        {
          v9 = v7;
          if ( v7 == v8 )
          {
            break;
          }
          ++v7;
          bond::value<short,bond::CompactBinaryReader<bond::InputBuffer> &,void>::Deserialize<bond::BuiltInProtocols,int>(
            (__int64)&v13,
            v9);
        }
        bond::value_common<unsigned __int64,bond::CompactBinaryReader<bond::InputBuffer> &>::~value_common<unsigned __int64,bond::CompactBinaryReader<bond::InputBuffer> &>((__int64)&v13);
        return;
      }
      goto LABEL_17;
    case 0x10u:
      bond::detail::DeserializeElementsChecked<bond::BuiltInProtocols,std::vector<int>,int,bond::CompactBinaryReader<bond::InputBuffer>>(
        (bond *)a1,
        a3,
        a4);
      return;
  }
  if ( a2 != 17 )
  {
    bond::detail::SkipElements<bond::CompactBinaryReader<bond::InputBuffer>>(a2, (bond::InputBuffer *)a3, a4, a2);
    return;
  }
  if ( a4 > a3[4] - a3[6] )
  {
    goto LABEL_17;
  }
  v13 = a3;
  v14 = 0;
  if ( a4 )
  {
    do
    {
      v14 = 0;
      bond::Skip<int,bond::CompactBinaryReader<bond::InputBuffer>>((bond::InputBuffer *)a3);
      --v4;
    }
    while ( v4 );
  }
  bond::value_common<__int64,bond::CompactBinaryReader<bond::InputBuffer> &>::~value_common<__int64,bond::CompactBinaryReader<bond::InputBuffer> &>((__int64)&v13);
}
