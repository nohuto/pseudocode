/*
 * XREFs of ?at@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@QEAAAEAV123@_K@Z @ 0x18020E9D0
 * Callers:
 *     ??$get_checked@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@?$json_pointer@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@json_abi_v3_11_2@nlohmann@@AEBAAEAV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@12@PEAV312@@Z @ 0x1802052D8 (--$get_checked@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$alloc.c)
 * Callees:
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x18019B4D0 (_CxxThrowException_0.c)
 *     ??$concat@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAY0BG@$$CBDPEBD@detail@json_abi_v3_11_2@nlohmann@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAY0BG@$$CBD$$QEAPEBD@Z @ 0x1801DF5E0 (--$concat@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAY0BG@$$CBDPEBD@detail.c)
 *     ??$create@$$T$0A@@type_error@detail@json_abi_v3_11_2@nlohmann@@SA?AV0123@HAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@$$T@Z @ 0x1801DFFE4 (--$create@$$T$0A@@type_error@detail@json_abi_v3_11_2@nlohmann@@SA-AV0123@HAEBV-$basic_string@DU-.c)
 *     ?type_name@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@QEBAPEBDXZ @ 0x1801E7294 (-type_name@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@.c)
 *     ?_Xrange@?$vector@_KV?$allocator@_K@std@@@std@@CAXXZ @ 0x18020E590 (-_Xrange@-$vector@_KV-$allocator@_K@std@@@std@@CAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::at(
        __int64 a1,
        unsigned __int64 a2)
{
  _QWORD *v2; // rax
  __int64 result; // rax
  __int64 v4; // rdx
  _QWORD *v5; // rax
  __int64 v6; // rax
  __int64 v7; // rdx
  _QWORD *v8; // rax
  const char *v9; // [rsp+20h] [rbp-C8h] BYREF
  _BYTE v10[56]; // [rsp+28h] [rbp-C0h] BYREF
  _BYTE pExceptionObject[56]; // [rsp+60h] [rbp-88h] BYREF
  _QWORD v12[4]; // [rsp+98h] [rbp-50h] BYREF
  __int64 v13; // [rsp+B8h] [rbp-30h] BYREF

  v9 = (const char *)a2;
  if ( *(_BYTE *)a1 != 2 )
  {
LABEL_5:
    v9 = nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::type_name((_BYTE *)a1);
    v5 = nlohmann::json_abi_v3_11_2::detail::concat<std::string,char const (&)[22],char const *>(v12, v4, &v9);
    nlohmann::json_abi_v3_11_2::detail::type_error::create<std::nullptr_t,0>(
      (nlohmann::json_abi_v3_11_2::detail::type_error *)pExceptionObject,
      0x130u,
      (__int64)v5);
    throw (nlohmann::json_abi_v3_11_2::detail::type_error *)pExceptionObject;
  }
  v2 = *(_QWORD **)(a1 + 8);
  if ( (__int64)(v2[1] - *v2) >> 4 <= a2 )
  {
    std::vector<unsigned __int64>::_Xrange();
    goto LABEL_5;
  }
  result = *v2 + 16 * a2;
  try
  {
  }
  catch ( std::out_of_range )
  {
    v6 = std::to_string((__int64)&v13);
    v8 = nlohmann::json_abi_v3_11_2::detail::concat<std::string,char const (&)[13],std::string,char const (&)[17]>(
           v12,
           v7,
           v6);
    nlohmann::json_abi_v3_11_2::detail::out_of_range::create<std::nullptr_t,0>(
      (nlohmann::json_abi_v3_11_2::detail::type_error *)v10,
      0x191u,
      (__int64)v8);
    throw (nlohmann::json_abi_v3_11_2::detail::out_of_range *)v10;
  }
  return result;
}
