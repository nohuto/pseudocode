/*
 * XREFs of ??$?A$$CBD@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@QEBAAEBV012@PEBD@Z @ 0x1802A0320
 * Callers:
 *     ?GetScenariosForPath@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@5@@Z @ 0x1802A1CF0 (-GetScenariosForPath@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@_WU-$char_trai.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x180047634 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x180048DC8 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@std@@@std@@@std@@@2@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@@Z @ 0x1801C66B4 (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$b.c)
 *     ??$create@$$T$0A@@type_error@detail@json_abi_v3_11_2@nlohmann@@SA?AV0123@HAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@$$T@Z @ 0x1801C77A8 (--$create@$$T$0A@@type_error@detail@json_abi_v3_11_2@nlohmann@@SA-AV0123@HAEBV-$basic_string@DU-.c)
 *     ?type_name@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@QEBAPEBDXZ @ 0x1801C7958 (-type_name@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@.c)
 *     ??$concat@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAY0DD@$$CBDPEBD@detail@json_abi_v3_11_2@nlohmann@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAY0DD@$$CBD$$QEAPEBD@Z @ 0x1801CF800 (--$concat@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAY0DD@$$CBDPEBD@detail.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x1801FF990 (_CxxThrowException_0.c)
 */

// Hidden C++ exception states: #wind=2
const char *__fastcall nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::operator[]<char const>(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v3; // rax
  const char *v4; // rbx
  __int64 v6; // rdx
  const char *v7; // [rsp+20h] [rbp-98h] BYREF
  _BYTE pExceptionObject[56]; // [rsp+28h] [rbp-90h] BYREF
  _QWORD v9[4]; // [rsp+60h] [rbp-58h] BYREF
  const void *Src; // [rsp+80h] [rbp-38h] BYREF

  v3 = (_QWORD *)std::string::string((__int64)v9, a2);
  if ( *(_BYTE *)a1 != 1 )
  {
    v7 = nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::type_name((_BYTE *)a1);
    nlohmann::json_abi_v3_11_2::detail::concat<std::string,char const (&)[51],char const *>(&Src, v6, (_BYTE **)&v7);
    nlohmann::json_abi_v3_11_2::detail::type_error::create<std::nullptr_t,0>(
      (nlohmann::json_abi_v3_11_2::detail::type_error *)pExceptionObject,
      0x131u);
    throw (nlohmann::json_abi_v3_11_2::detail::type_error *)pExceptionObject;
  }
  std::_Tree<std::_Tmap_traits<std::string,nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>,std::less<void>,std::allocator<std::pair<std::string const,nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>>>,0>>::find(
    *(__int64 **)(a1 + 8),
    &v7,
    v3);
  v4 = v7;
  std::string::_Tidy_deallocate(v9);
  return v4 + 64;
}
