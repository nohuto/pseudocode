/*
 * XREFs of ??$get_arithmetic_value@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@N$0A@@detail@json_abi_v3_11_2@nlohmann@@YAXAEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@12@AEAN@Z @ 0x18026B3F8
 * Callers:
 *     ?JsonToJsonBuilderHelper@Json@Utils@Diagnostics@Microsoft@@CAXAEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@AEAVJsonBuilder@@VJsonIterator@@_N@Z @ 0x18026C234 (-JsonToJsonBuilderHelper@Json@Utils@Diagnostics@Microsoft@@CAXAEBV-$basic_json@Vmap@std@@Vvector.c)
 * Callees:
 *     ??$create@$$T$0A@@type_error@detail@json_abi_v3_11_2@nlohmann@@SA?AV0123@HAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@$$T@Z @ 0x1801C77A8 (--$create@$$T$0A@@type_error@detail@json_abi_v3_11_2@nlohmann@@SA-AV0123@HAEBV-$basic_string@DU-.c)
 *     ?type_name@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@QEBAPEBDXZ @ 0x1801C7958 (-type_name@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@.c)
 *     ??$concat@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAY0M@$$CBDPEBD@detail@json_abi_v3_11_2@nlohmann@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAY0M@$$CBD$$QEAPEBD@Z @ 0x1801C7A54 (--$concat@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAY0M@$$CBDPEBD@detail@.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x1801FF990 (_CxxThrowException_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall nlohmann::json_abi_v3_11_2::detail::get_arithmetic_value<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>,double,0>(
        unsigned __int8 *a1,
        double *a2)
{
  unsigned int v3; // ecx
  __int64 result; // rax
  __int64 v5; // rcx
  double v6; // xmm0_8
  const char *v7; // [rsp+20h] [rbp-78h] BYREF
  _BYTE pExceptionObject[56]; // [rsp+28h] [rbp-70h] BYREF
  const void *Src; // [rsp+60h] [rbp-38h] BYREF

  v3 = *a1;
  if ( v3 <= 5 )
  {
    if ( v3 == 5 )
    {
      result = (__int64)(a1 + 8);
      *a2 = (double)(int)*((_QWORD *)a1 + 1);
      return result;
    }
LABEL_11:
    v7 = nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::type_name(a1);
    nlohmann::json_abi_v3_11_2::detail::concat<std::string,char const (&)[12],char const *>(
      &Src,
      "type must be number, but is ",
      (_BYTE **)&v7);
    nlohmann::json_abi_v3_11_2::detail::type_error::create<std::nullptr_t,0>(
      (nlohmann::json_abi_v3_11_2::detail::type_error *)pExceptionObject,
      0x12Eu);
    throw (nlohmann::json_abi_v3_11_2::detail::type_error *)pExceptionObject;
  }
  if ( v3 == 6 )
  {
    result = (__int64)(a1 + 8);
    v5 = *((_QWORD *)a1 + 1);
    if ( v5 < 0 )
    {
      result = *((_QWORD *)a1 + 1) & 1LL | (*((_QWORD *)a1 + 1) >> 1);
      v6 = (double)(int)result + (double)(int)result;
    }
    else
    {
      v6 = (double)(int)v5;
    }
    *a2 = v6;
  }
  else
  {
    if ( v3 != 7 )
      goto LABEL_11;
    result = *((_QWORD *)a1 + 1);
    *(_QWORD *)a2 = result;
  }
  return result;
}
