/*
 * XREFs of ??$create@$$T$0A@@other_error@detail@json_abi_v3_11_2@nlohmann@@SA?AV0123@HAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@$$T@Z @ 0x1801DF074
 * Callers:
 *     ??0json_value@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@QEAA@W4value_t@detail@23@@Z @ 0x1801E24E8 (--0json_value@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocat.c)
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x180018910 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBAPEBDXZ @ 0x18004CFC0 (-_Myptr@-$_String_val@U-$_Simple_types@D@std@@@std@@QEBAPEBDXZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x1801340F0 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ??$concat@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@V12@AEBV12@@detail@json_abi_v3_11_2@nlohmann@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@$$QEAV34@0AEBV34@@Z @ 0x1801DEE70 (--$concat@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@V12@AEBV12@@detail@j.c)
 *     ??$diagnostics@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@exception@detail@json_abi_v3_11_2@nlohmann@@KA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@23@@Z @ 0x1801DF774 (--$diagnostics@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$alloc.c)
 *     ??0exception@detail@json_abi_v3_11_2@nlohmann@@IEAA@HPEBD@Z @ 0x1801E2428 (--0exception@detail@json_abi_v3_11_2@nlohmann@@IEAA@HPEBD@Z.c)
 *     ?name@exception@detail@json_abi_v3_11_2@nlohmann@@KA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV56@H@Z @ 0x1801E5010 (-name@exception@detail@json_abi_v3_11_2@nlohmann@@KA-AV-$basic_string@DU-$char_traits@D@std@@V-$.c)
 */

// Hidden C++ exception states: #wind=3
nlohmann::json_abi_v3_11_2::detail::exception *__fastcall nlohmann::json_abi_v3_11_2::detail::other_error::create<std::nullptr_t,0>(
        nlohmann::json_abi_v3_11_2::detail::exception *this,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // rbx
  __int64 v6; // rax
  const char *v7; // rax
  _QWORD v9[4]; // [rsp+30h] [rbp-98h] BYREF
  _QWORD v10[4]; // [rsp+50h] [rbp-78h] BYREF
  _QWORD v11[4]; // [rsp+70h] [rbp-58h] BYREF
  _QWORD v12[4]; // [rsp+90h] [rbp-38h] BYREF

  v5 = nlohmann::json_abi_v3_11_2::detail::exception::diagnostics<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>>(v12);
  std::string::string(v9, "other_error");
  v6 = nlohmann::json_abi_v3_11_2::detail::exception::name(v11, v9, 500LL);
  nlohmann::json_abi_v3_11_2::detail::concat<std::string,std::string,std::string,std::string const &>(v10, v6, v5, a3);
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v11);
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v9);
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v12);
  v7 = (const char *)std::_String_val<std::_Simple_types<char>>::_Myptr((__int64)v10);
  nlohmann::json_abi_v3_11_2::detail::exception::exception(this, 500, v7);
  *(_QWORD *)this = &nlohmann::json_abi_v3_11_2::detail::invalid_iterator::`vftable';
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v10);
  return this;
}
