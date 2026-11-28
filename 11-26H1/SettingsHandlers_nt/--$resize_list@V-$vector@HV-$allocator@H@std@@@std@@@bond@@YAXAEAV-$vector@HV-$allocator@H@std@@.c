/*
 * XREFs of ??$resize_list@V?$vector@HV?$allocator@H@std@@@std@@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@I@Z @ 0x18020E5A8
 * Callers:
 *     ??$DeserializeElementsChecked@UBuiltInProtocols@bond@@V?$vector@HV?$allocator@H@std@@@std@@CV?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@I@Z @ 0x180206770 (--$DeserializeElementsChecked@UBuiltInProtocols@bond@@V-$vector@HV-$allocator@H@std@@@std@@CV-$C.c)
 *     ??$DeserializeElementsChecked@UBuiltInProtocols@bond@@V?$vector@HV?$allocator@H@std@@@std@@FV?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@I@Z @ 0x1802067DC (--$DeserializeElementsChecked@UBuiltInProtocols@bond@@V-$vector@HV-$allocator@H@std@@@std@@FV-$C.c)
 *     ??$DeserializeElementsChecked@UBuiltInProtocols@bond@@V?$vector@HV?$allocator@H@std@@@std@@HV?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@I@Z @ 0x180206848 (--$DeserializeElementsChecked@UBuiltInProtocols@bond@@V-$vector@HV-$allocator@H@std@@@std@@HV-$C.c)
 * Callees:
 *     ??$_Resize_reallocate@I@?$vector@IV?$allocator@I@std@@@std@@AEAAX_KAEBI@Z @ 0x1800D9CC0 (--$_Resize_reallocate@I@-$vector@IV-$allocator@I@std@@@std@@AEAAX_KAEBI@Z.c)
 *     ??$_Uninitialized_fill_n@V?$allocator@I@std@@@std@@YAPEAIPEAI_KAEBIAEAV?$allocator@I@0@@Z @ 0x1800DA738 (--$_Uninitialized_fill_n@V-$allocator@I@std@@@std@@YAPEAIPEAI_KAEBIAEAV-$allocator@I@0@@Z.c)
 */

void __fastcall bond::resize_list<std::vector<int>>(void **a1, unsigned int a2)
{
  char *v2; // r8
  unsigned __int64 v4; // rcx
  char *v5; // rax
  int v6; // [rsp+38h] [rbp+10h] BYREF

  v2 = (char *)*a1;
  v4 = ((_BYTE *)a1[1] - (_BYTE *)*a1) >> 2;
  v6 = 0;
  if ( a2 >= v4 )
  {
    if ( a2 <= v4 )
      return;
    if ( a2 > (unsigned __int64)(((_BYTE *)a1[2] - v2) >> 2) )
    {
      std::vector<unsigned int>::_Resize_reallocate<unsigned int>(a1, a2, (__int64)&v6);
      return;
    }
    v5 = (char *)std::_Uninitialized_fill_n<std::allocator<unsigned int>>(a1[1], a2 - v4, &v6);
  }
  else
  {
    v5 = &v2[4 * a2];
  }
  a1[1] = v5;
}
