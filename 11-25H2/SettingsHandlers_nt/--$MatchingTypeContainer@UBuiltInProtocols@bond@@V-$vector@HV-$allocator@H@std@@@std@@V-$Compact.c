/*
 * XREFs of ??$MatchingTypeContainer@UBuiltInProtocols@bond@@V?$vector@HV?$allocator@H@std@@@std@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@W4BondDataType@4_bond_enumerators@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@I@Z @ 0x18025F148
 * Callers:
 *     ??$DeserializeContainer@UBuiltInProtocols@bond@@V?$vector@HV?$allocator@H@std@@@std@@V?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@2@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@@Z @ 0x18025E1C0 (--$DeserializeContainer@UBuiltInProtocols@bond@@V-$vector@HV-$allocator@H@std@@@std@@V-$value@HA.c)
 * Callees:
 *     ??$Read@H@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAH@Z @ 0x1800A74D0 (--$Read@H@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAH@Z.c)
 *     ??$Skip@HV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@@Z @ 0x1800A8AFC (--$Skip@HV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$CompactBinaryReader@VI.c)
 *     ??1?$value_common@EAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x1800ADA1C (--1-$value_common@EAEAV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ.c)
 *     ??1?$value_common@_KAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x1800ADA3C (--1-$value_common@_KAEAV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ.c)
 *     ??1?$value_common@_JAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x1800ADA5C (--1-$value_common@_JAEAV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ.c)
 *     ??$Deserialize@UBuiltInProtocols@bond@@H@?$value@CAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAH@Z @ 0x18025DEA0 (--$Deserialize@UBuiltInProtocols@bond@@H@-$value@CAEAV-$CompactBinaryReader@VInputBuffer@bond@@@.c)
 *     ??$Deserialize@UBuiltInProtocols@bond@@H@?$value@FAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAH@Z @ 0x18025DEEC (--$Deserialize@UBuiltInProtocols@bond@@H@-$value@FAEAV-$CompactBinaryReader@VInputBuffer@bond@@@.c)
 *     ??$SkipElements@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@detail@bond@@YAXW4BondDataType@2_bond_enumerators@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@I@Z @ 0x180261C80 (--$SkipElements@V-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@detail@bond@@YAXW_ea_180261C80.c)
 *     ??$resize_list@V?$vector@HV?$allocator@H@std@@@std@@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@I@Z @ 0x180265EA0 (--$resize_list@V-$vector@HV-$allocator@H@std@@@std@@@bond@@YAXAEAV-$vector@HV-$allocator@H@std@@.c)
 *     ?OutOfBoundObjectSizeException@bond@@YAXXZ @ 0x18026AA04 (-OutOfBoundObjectSizeException@bond@@YAXXZ.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall bond::detail::MatchingTypeContainer<bond::BuiltInProtocols,std::vector<int>,bond::CompactBinaryReader<bond::InputBuffer>>(
        bond *a1,
        unsigned int a2,
        bond::InputBuffer *a3,
        unsigned int a4)
{
  unsigned int v4; // edi
  _DWORD *v7; // rdi
  _DWORD *v8; // rsi
  _DWORD *v9; // rdx
  _DWORD *v10; // rbx
  _DWORD *v11; // rdi
  _DWORD *v12; // rdx
  _DWORD *v13; // rbx
  _DWORD *v14; // rdi
  _DWORD *v15; // rdx
  bond::InputBuffer *v16; // [rsp+20h] [rbp-10h] BYREF
  int v17; // [rsp+28h] [rbp-8h]

  v4 = a4;
  if ( a2 == 14 )
  {
    if ( a4 > *((_DWORD *)a3 + 4) - *((_DWORD *)a3 + 6) )
      goto LABEL_21;
    LOBYTE(v17) = 0;
    bond::resize_list<std::vector<int>>(a1, a4, a2 - 14, a2, a3, v17);
    v13 = *(_DWORD **)a1;
    v14 = (_DWORD *)*((_QWORD *)a1 + 1);
    while ( 1 )
    {
      v15 = v13;
      if ( v13 == v14 )
        break;
      ++v13;
      bond::value<signed char,bond::CompactBinaryReader<bond::InputBuffer> &,void>::Deserialize<bond::BuiltInProtocols,int>(
        (__int64)&v16,
        v15);
    }
    bond::value_common<unsigned char,bond::CompactBinaryReader<bond::InputBuffer> &>::~value_common<unsigned char,bond::CompactBinaryReader<bond::InputBuffer> &>((__int64)&v16);
  }
  else
  {
    if ( a2 != 15 )
    {
      if ( a2 == 16 )
      {
        if ( a4 <= *((_DWORD *)a3 + 4) - *((_DWORD *)a3 + 6) )
        {
          LOBYTE(v17) = 0;
          bond::resize_list<std::vector<int>>(a1, a4, a2 - 16, a2, a3, v17);
          v7 = *(_DWORD **)a1;
          v8 = (_DWORD *)*((_QWORD *)a1 + 1);
          while ( 1 )
          {
            v9 = v7;
            if ( v7 == v8 )
              break;
            ++v7;
            LOBYTE(v17) = 0;
            bond::CompactBinaryReader<bond::InputBuffer>::Read<int>((__int64)a3, v9);
          }
LABEL_9:
          bond::value_common<__int64,bond::CompactBinaryReader<bond::InputBuffer> &>::~value_common<__int64,bond::CompactBinaryReader<bond::InputBuffer> &>((__int64)&v16);
          return;
        }
      }
      else
      {
        if ( a2 != 17 )
        {
          bond::detail::SkipElements<bond::CompactBinaryReader<bond::InputBuffer>>(a2, a3, a4);
          return;
        }
        if ( a4 <= *((_DWORD *)a3 + 4) - *((_DWORD *)a3 + 6) )
        {
          v16 = a3;
          LOBYTE(v17) = 0;
          if ( a4 )
          {
            do
            {
              LOBYTE(v17) = 0;
              bond::Skip<int,bond::CompactBinaryReader<bond::InputBuffer>>(a3);
              --v4;
            }
            while ( v4 );
          }
          goto LABEL_9;
        }
      }
LABEL_21:
      bond::OutOfBoundObjectSizeException(a1);
    }
    if ( a4 > *((_DWORD *)a3 + 4) - *((_DWORD *)a3 + 6) )
      goto LABEL_21;
    LOBYTE(v17) = 0;
    bond::resize_list<std::vector<int>>(a1, a4, a2 - 15, a2, a3, v17);
    v10 = *(_DWORD **)a1;
    v11 = (_DWORD *)*((_QWORD *)a1 + 1);
    while ( 1 )
    {
      v12 = v10;
      if ( v10 == v11 )
        break;
      ++v10;
      bond::value<short,bond::CompactBinaryReader<bond::InputBuffer> &,void>::Deserialize<bond::BuiltInProtocols,int>(
        (__int64)&v16,
        v12);
    }
    bond::value_common<unsigned __int64,bond::CompactBinaryReader<bond::InputBuffer> &>::~value_common<unsigned __int64,bond::CompactBinaryReader<bond::InputBuffer> &>((__int64)&v16);
  }
}
