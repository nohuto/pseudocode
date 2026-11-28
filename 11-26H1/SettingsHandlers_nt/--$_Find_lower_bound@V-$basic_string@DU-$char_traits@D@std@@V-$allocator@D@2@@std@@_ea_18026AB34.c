/*
 * XREFs of ??$_Find_lower_bound@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeSource@3_bond_enumerators@BlueLightReduction@Data@Windows@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeSource@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeSource@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@PEAX@std@@@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z @ 0x18026AB34
 * Callers:
 *     ??$_Find_hint@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeSource@3_bond_enumerators@BlueLightReduction@Data@Windows@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeSource@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_hint_result@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeSource@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@PEAX@std@@@1@QEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeSource@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@PEAX@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z @ 0x18026A740 (--$_Find_hint@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@-$_Tre_ea_18026A740.c)
 * Callees:
 *     memcmp_0 @ 0x180011662 (memcmp_0.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBAPEBDXZ @ 0x180060D50 (-_Myptr@-$_String_val@U-$_Simple_types@D@std@@@std@@QEBAPEBDXZ.c)
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<std::string,enum Windows::Data::BlueLightReduction::_bond_enumerators::ChangeSource::ChangeSource,std::less<std::string>,std::allocator<std::pair<std::string const,enum Windows::Data::BlueLightReduction::_bond_enumerators::ChangeSource::ChangeSource>>,0>>::_Find_lower_bound<std::string>(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 *v5; // rcx
  __int64 *v6; // rbx
  unsigned __int64 v7; // rsi
  const void *v8; // rax
  size_t v9; // r8
  const void *v10; // r9
  int v11; // eax
  int v12; // eax

  v5 = *(__int64 **)(Windows::Data::BlueLightReduction::_bond_enumerators::ChangeSource::_name_to_value_ChangeSource + 8);
  *a2 = v5;
  v6 = v5;
  a2[1] = 0LL;
  for ( a2[2] = Windows::Data::BlueLightReduction::_bond_enumerators::ChangeSource::_name_to_value_ChangeSource;
        !*((_BYTE *)v6 + 25);
        v6 = (__int64 *)*v6 )
  {
    *a2 = v6;
    v7 = v6[6];
    std::_String_val<std::_Simple_types<char>>::_Myptr((__int64)(v6 + 4));
    v8 = (const void *)std::_String_val<std::_Simple_types<char>>::_Myptr(a3);
    v11 = memcmp_0(v10, v8, v9);
    if ( v11 )
    {
      if ( v11 < 0 )
        goto LABEL_8;
    }
    else if ( v7 < *(_QWORD *)(a3 + 16) )
    {
LABEL_8:
      v6 += 2;
      v12 = 0;
      goto LABEL_5;
    }
    a2[2] = v6;
    v12 = 1;
LABEL_5:
    *((_DWORD *)a2 + 2) = v12;
  }
  return a2;
}
