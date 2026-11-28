/*
 * XREFs of ??$MatchingTypeContainer@UBuiltInProtocols@bond@@V?$vector@HV?$allocator@H@std@@@std@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@W4BondDataType@4_bond_enumerators@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@I@Z @ 0x18023B278
 * Callers:
 *     ??$DeserializeContainer@UBuiltInProtocols@bond@@V?$vector@HV?$allocator@H@std@@@std@@V?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@2@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@@Z @ 0x18023A820 (--$DeserializeContainer@UBuiltInProtocols@bond@@V-$vector@HV-$allocator@H@std@@@std@@V-$value@HA.c)
 * Callees:
 *     ??$Deserialize@UBuiltInProtocols@bond@@H@?$value@CAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAH@Z @ 0x18023A650 (--$Deserialize@UBuiltInProtocols@bond@@H@-$value@CAEAV-$CompactBinaryReader@VInputBuffer@bond@@@.c)
 *     ??$Deserialize@UBuiltInProtocols@bond@@H@?$value@FAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAH@Z @ 0x18023A69C (--$Deserialize@UBuiltInProtocols@bond@@H@-$value@FAEAV-$CompactBinaryReader@VInputBuffer@bond@@@.c)
 *     ??$DeserializeElementsChecked@UBuiltInProtocols@bond@@V?$vector@HV?$allocator@H@std@@@std@@HV?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@I@Z @ 0x18023AA18 (--$DeserializeElementsChecked@UBuiltInProtocols@bond@@V-$vector@HV-$allocator@H@std@@@std@@HV-$C.c)
 *     ??$Skip@HV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@@Z @ 0x18023C600 (--$Skip@HV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$CompactBinaryReader@VI.c)
 *     ??$SkipElements@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@detail@bond@@YAXW4BondDataType@2_bond_enumerators@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@I@Z @ 0x18023C7D0 (--$SkipElements@V-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@detail@bond@@YAXW4BondDataType.c)
 *     ??$resize_list@V?$vector@HV?$allocator@H@std@@@std@@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@I@Z @ 0x18023E92C (--$resize_list@V-$vector@HV-$allocator@H@std@@@std@@@bond@@YAXAEAV-$vector@HV-$allocator@H@std@@.c)
 *     ??1?$value_common@EAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x18023FC94 (--1-$value_common@EAEAV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ.c)
 *     ??1?$value_common@_KAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x18023FCB4 (--1-$value_common@_KAEAV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ.c)
 *     ??1?$value_common@_JAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x18023FCD4 (--1-$value_common@_JAEAV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ.c)
 *     ?OutOfBoundObjectSizeException@bond@@YAXXZ @ 0x180241C1C (-OutOfBoundObjectSizeException@bond@@YAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall bond::detail::MatchingTypeContainer<bond::BuiltInProtocols,std::vector<int>,bond::CompactBinaryReader<bond::InputBuffer>>(
        bond *a1,
        unsigned int a2,
        bond::InputBuffer *a3,
        unsigned int a4)
{
  unsigned int v4; // edi
  _DWORD *v8; // rbx
  _DWORD *v9; // rdi
  _DWORD *v10; // rdx
  _DWORD *v11; // rbx
  _DWORD *v12; // rdi
  _DWORD *v13; // rdx
  bond::InputBuffer *v14; // [rsp+20h] [rbp-10h] BYREF
  char v15; // [rsp+28h] [rbp-8h]

  v4 = a4;
  switch ( a2 )
  {
    case 0xEu:
      if ( a4 <= *((_DWORD *)a3 + 4) - *((_DWORD *)a3 + 6) )
      {
        v14 = a3;
        v15 = 0;
        bond::resize_list<std::vector<int>>(a1, a4);
        v11 = *(_DWORD **)a1;
        v12 = (_DWORD *)*((_QWORD *)a1 + 1);
        while ( 1 )
        {
          v13 = v11;
          if ( v11 == v12 )
            break;
          ++v11;
          bond::value<signed char,bond::CompactBinaryReader<bond::InputBuffer> &,void>::Deserialize<bond::BuiltInProtocols,int>(
            (__int64)&v14,
            v13);
        }
        return bond::value_common<unsigned char,bond::CompactBinaryReader<bond::InputBuffer> &>::~value_common<unsigned char,bond::CompactBinaryReader<bond::InputBuffer> &>(&v14);
      }
LABEL_17:
      bond::OutOfBoundObjectSizeException(a1);
    case 0xFu:
      if ( a4 <= *((_DWORD *)a3 + 4) - *((_DWORD *)a3 + 6) )
      {
        v14 = a3;
        v15 = 0;
        bond::resize_list<std::vector<int>>(a1, a4);
        v8 = *(_DWORD **)a1;
        v9 = (_DWORD *)*((_QWORD *)a1 + 1);
        while ( 1 )
        {
          v10 = v8;
          if ( v8 == v9 )
            break;
          ++v8;
          bond::value<short,bond::CompactBinaryReader<bond::InputBuffer> &,void>::Deserialize<bond::BuiltInProtocols,int>(
            (__int64 *)&v14,
            v10);
        }
        return bond::value_common<unsigned __int64,bond::CompactBinaryReader<bond::InputBuffer> &>::~value_common<unsigned __int64,bond::CompactBinaryReader<bond::InputBuffer> &>(&v14);
      }
      goto LABEL_17;
    case 0x10u:
      return bond::detail::DeserializeElementsChecked<bond::BuiltInProtocols,std::vector<int>,int,bond::CompactBinaryReader<bond::InputBuffer>>(
               a1,
               (__int64)a3,
               a4);
  }
  if ( a2 != 17 )
    return bond::detail::SkipElements<bond::CompactBinaryReader<bond::InputBuffer>>(a2, a3, a4);
  if ( a4 > *((_DWORD *)a3 + 4) - *((_DWORD *)a3 + 6) )
    goto LABEL_17;
  v14 = a3;
  v15 = 0;
  if ( a4 )
  {
    do
    {
      v15 = 0;
      bond::Skip<int,bond::CompactBinaryReader<bond::InputBuffer>>(a3);
      --v4;
    }
    while ( v4 );
  }
  return bond::value_common<__int64,bond::CompactBinaryReader<bond::InputBuffer> &>::~value_common<__int64,bond::CompactBinaryReader<bond::InputBuffer> &>(&v14);
}
