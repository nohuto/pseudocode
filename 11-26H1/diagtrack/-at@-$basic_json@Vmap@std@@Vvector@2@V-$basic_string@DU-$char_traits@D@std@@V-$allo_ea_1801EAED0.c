/*
 * XREFs of ?at@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@QEAAAEAV123@_K@Z @ 0x1801EAED0
 * Callers:
 *     ??$get_checked@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@?$json_pointer@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@json_abi_v3_11_2@nlohmann@@AEBAAEAV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@12@PEAV312@@Z @ 0x1801C6330 (--$get_checked@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$alloc.c)
 * Callees:
 *     ??$create@$$T$0A@@type_error@detail@json_abi_v3_11_2@nlohmann@@SA?AV0123@HAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@$$T@Z @ 0x1801C77A8 (--$create@$$T$0A@@type_error@detail@json_abi_v3_11_2@nlohmann@@SA-AV0123@HAEBV-$basic_string@DU-.c)
 *     ?type_name@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@QEBAPEBDXZ @ 0x1801C7958 (-type_name@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@.c)
 *     ??$concat@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAY0BG@$$CBDPEBD@detail@json_abi_v3_11_2@nlohmann@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAY0BG@$$CBD$$QEAPEBD@Z @ 0x1801C79DC (--$concat@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAY0BG@$$CBDPEBD@detail.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x1801FF990 (_CxxThrowException_0.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::at(
        __int64 a1,
        unsigned __int64 a2)
{
  __int64 *v2; // rax
  __int64 v3; // r8
  __int64 v5; // rdx
  const char *v6; // [rsp+20h] [rbp-D8h] BYREF
  _BYTE v7[56]; // [rsp+30h] [rbp-C8h] BYREF
  _BYTE pExceptionObject[56]; // [rsp+68h] [rbp-90h] BYREF
  _QWORD v9[4]; // [rsp+A0h] [rbp-58h] BYREF
  const void *Src[4]; // [rsp+C0h] [rbp-38h] BYREF

  v6 = (const char *)a2;
  if ( *(_BYTE *)a1 != 2 )
  {
    v6 = nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::type_name((_BYTE *)a1);
    nlohmann::json_abi_v3_11_2::detail::concat<std::string,char const (&)[22],char const *>(Src, v5, (_BYTE **)&v6);
    nlohmann::json_abi_v3_11_2::detail::type_error::create<std::nullptr_t,0>(
      (nlohmann::json_abi_v3_11_2::detail::type_error *)pExceptionObject,
      0x130u);
    throw (nlohmann::json_abi_v3_11_2::detail::type_error *)pExceptionObject;
  }
  v2 = *(__int64 **)(a1 + 8);
  v3 = *v2;
  if ( (v2[1] - *v2) >> 4 <= a2 )
  {
    try
    {
      std::_Xout_of_range("invalid vector subscript");
    }
    catch ( std::out_of_range )
    {
      std::_Integral_to_string<char,unsigned __int64>(v9, (unsigned __int64)v6);
      nlohmann::json_abi_v3_11_2::detail::concat<std::string,char const (&)[13],std::string,char const (&)[17]>(Src);
      nlohmann::json_abi_v3_11_2::detail::out_of_range::create<std::nullptr_t,0>(
        (nlohmann::json_abi_v3_11_2::detail::type_error *)v7,
        0x191u);
      throw (nlohmann::json_abi_v3_11_2::detail::out_of_range *)v7;
    }
  }
  return v3 + 16 * a2;
}
