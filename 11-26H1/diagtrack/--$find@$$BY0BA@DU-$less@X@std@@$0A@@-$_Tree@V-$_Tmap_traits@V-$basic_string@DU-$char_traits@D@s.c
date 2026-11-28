/*
 * XREFs of ??$find@$$BY0BA@DU?$less@X@std@@$0A@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@std@@@std@@@std@@@1@AEAY0BA@$$CBD@Z @ 0x1801E2F84
 * Callers:
 *     ?PopulateRules@FileRulesManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18012EC84 (-PopulateRules@FileRulesManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??$at@AEAY0BA@$$CBD$0A@@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@QEAAAEAV012@AEAY0BA@$$CBD@Z @ 0x1801E2E98 (--$at@AEAY0BA@$$CBD$0A@@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@.c)
 * Callees:
 *     ?compare@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBAHQEBD@Z @ 0x18016E3AC (-compare@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBAHQEBD@Z.c)
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<std::string,nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>,std::less<void>,std::allocator<std::pair<std::string const,nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>>>,0>>::find<char [16],std::less<void>,0>(
        __int64 *a1,
        _QWORD *a2)
{
  __int64 *v2; // rdi
  __int64 *v4; // rbx
  __int64 *v5; // rbp
  int v6; // eax
  __int64 *v7; // rcx
  _QWORD *result; // rax

  v2 = (__int64 *)*a1;
  v4 = (__int64 *)*a1;
  v5 = *(__int64 **)(*a1 + 8);
  if ( !*((_BYTE *)v5 + 25) )
  {
    do
    {
      v6 = std::string::compare(v5 + 4, "PredefinedRegex");
      v7 = v5 + 2;
      if ( v6 >= 0 )
      {
        v4 = v5;
        v7 = v5;
      }
      v5 = (__int64 *)*v7;
    }
    while ( !*(_BYTE *)(*v7 + 25) );
  }
  if ( *((_BYTE *)v4 + 25) || std::string::compare(v4 + 4, "PredefinedRegex") > 0 )
    v4 = v2;
  result = a2;
  *a2 = v4;
  return result;
}
