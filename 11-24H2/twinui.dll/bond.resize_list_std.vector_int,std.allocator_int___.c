/*
 * XREFs of ??$resize_list@V?$vector@HV?$allocator@H@std@@@std@@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@I@Z
 * Callers:
 *     ??$DeserializeElementsChecked@UBuiltInProtocols@bond@@V?$vector@HV?$allocator@H@std@@@std@@HV?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@I@Z
 *     ??$MatchingTypeContainer@UBuiltInProtocols@bond@@V?$vector@HV?$allocator@H@std@@@std@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@W4BondDataType@4_bond_enumerators@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@I@Z
 * Callees:
 *     ??$_Resize_reallocate@H@?$vector@HV?$allocator@H@std@@@std@@AEAAX_KAEBH@Z
 *     ??$_Uninitialized_fill_n@V?$allocator@H@std@@@std@@YAPEAHPEAH_KAEBHAEAV?$allocator@H@0@@Z
 */

void __fastcall bond::resize_list<std::vector<int>>(const void **a1, unsigned int a2)
{
  char *v2; // r8
  char *v4; // rcx
  unsigned __int64 v5; // rcx
  char *v6; // rax
  int v7; // [rsp+38h] [rbp+10h] BYREF

  v2 = (char *)*a1;
  v4 = (char *)a1[1];
  v7 = 0;
  v5 = (v4 - v2) >> 2;
  if ( a2 >= v5 )
  {
    if ( a2 <= v5 )
    {
      return;
    }
    if ( a2 > (unsigned __int64)(((_BYTE *)a1[2] - v2) >> 2) )
    {
      std::vector<int>::_Resize_reallocate<int>(a1, a2, &v7);
      return;
    }
    v6 = (char *)std::_Uninitialized_fill_n<std::allocator<int>>(a1[1], a2 - v5, &v7);
  }
  else
  {
    v6 = &v2[4 * a2];
  }
  a1[1] = v6;
}
