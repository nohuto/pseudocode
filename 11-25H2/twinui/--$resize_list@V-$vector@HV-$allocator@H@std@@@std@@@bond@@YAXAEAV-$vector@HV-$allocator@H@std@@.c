/*
 * XREFs of ??$resize_list@V?$vector@HV?$allocator@H@std@@@std@@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@I@Z @ 0x18023E92C
 * Callers:
 *     ??$DeserializeElementsChecked@UBuiltInProtocols@bond@@V?$vector@HV?$allocator@H@std@@@std@@HV?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@I@Z @ 0x18023AA18 (--$DeserializeElementsChecked@UBuiltInProtocols@bond@@V-$vector@HV-$allocator@H@std@@@std@@HV-$C.c)
 *     ??$MatchingTypeContainer@UBuiltInProtocols@bond@@V?$vector@HV?$allocator@H@std@@@std@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@W4BondDataType@4_bond_enumerators@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@I@Z @ 0x18023B278 (--$MatchingTypeContainer@UBuiltInProtocols@bond@@V-$vector@HV-$allocator@H@std@@@std@@V-$Compact.c)
 * Callees:
 *     ??$_Resize_reallocate@H@?$vector@HV?$allocator@H@std@@@std@@AEAAX_KAEBH@Z @ 0x18023DDFC (--$_Resize_reallocate@H@-$vector@HV-$allocator@H@std@@@std@@AEAAX_KAEBH@Z.c)
 *     ??$_Uninitialized_fill_n@V?$allocator@H@std@@@std@@YAPEAHPEAH_KAEBHAEAV?$allocator@H@0@@Z @ 0x18023E3EC (--$_Uninitialized_fill_n@V-$allocator@H@std@@@std@@YAPEAHPEAH_KAEBHAEAV-$allocator@H@0@@Z.c)
 */

void __fastcall bond::resize_list<std::vector<int>>(__int64 *a1, unsigned int a2)
{
  __int64 v2; // r8
  __int64 v4; // rcx
  unsigned __int64 v5; // rcx
  _DWORD *v6; // rax
  int v7; // [rsp+38h] [rbp+10h] BYREF

  v2 = *a1;
  v4 = a1[1];
  v7 = 0;
  v5 = (v4 - v2) >> 2;
  if ( a2 >= v5 )
  {
    if ( a2 <= v5 )
      return;
    if ( a2 > (unsigned __int64)((a1[2] - v2) >> 2) )
    {
      std::vector<int>::_Resize_reallocate<int>((__int64)a1, a2, (__int64)&v7);
      return;
    }
    v6 = std::_Uninitialized_fill_n<std::allocator<int>>((_DWORD *)a1[1], a2 - v5, &v7);
  }
  else
  {
    v6 = (_DWORD *)(v2 + 4LL * a2);
  }
  a1[1] = (__int64)v6;
}
