/*
 * XREFs of ??$create@PEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@$0A@@other_error@detail@json_abi_v3_11_2@nlohmann@@SA?AV0123@HAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@23@@Z @ 0x1801D49C8
 * Callers:
 *     ?patch_inplace@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@QEAAXAEBV123@@Z @ 0x1801CBCE0 (-patch_inplace@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$alloca.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x180048DC8 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ??$_Construct@$00PEBD@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXQEBD_K@Z @ 0x180048E08 (--$_Construct@$00PEBD@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXQEBD_K@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x18009A764 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     ??$_Reallocate_grow_by@V_lambda_1_@?1??push_back@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXD@Z@D@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV01@_KV_lambda_1_@?1??push_back@01@QEAAXD@Z@D@Z @ 0x18011AAC4 (--$_Reallocate_grow_by@V_lambda_1_@-1--push_back@-$basic_string@DU-$char_traits@D@std@@V-$alloca.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x18011AD64 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ?reserve@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K@Z @ 0x18011AF08 (-reserve@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_K@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x18011B458 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ??0exception@detail@json_abi_v3_11_2@nlohmann@@IEAA@HPEBD@Z @ 0x1801D4DD4 (--0exception@detail@json_abi_v3_11_2@nlohmann@@IEAA@HPEBD@Z.c)
 *     ??$concat@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@V12@AEBV12@@detail@json_abi_v3_11_2@nlohmann@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@$$QEAV34@0AEBV34@@Z @ 0x1801D5038 (--$concat@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@V12@AEBV12@@detail@j.c)
 *     ?to_string@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@H@Z @ 0x1801D50BC (-to_string@std@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@1@H@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=5
nlohmann::json_abi_v3_11_2::detail::exception *__fastcall nlohmann::json_abi_v3_11_2::detail::other_error::create<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>> const *,0>(
        nlohmann::json_abi_v3_11_2::detail::exception *this)
{
  _QWORD *v2; // rdi
  __int64 v3; // r8
  __int64 v4; // rdx
  __int64 v5; // r8
  unsigned __int64 v6; // rcx
  const void **v7; // rax
  const char *v8; // r8
  const void *Src[2]; // [rsp+30h] [rbp-69h] BYREF
  unsigned __int64 v11; // [rsp+40h] [rbp-59h]
  unsigned __int64 v12; // [rsp+48h] [rbp-51h]
  __int128 v13; // [rsp+50h] [rbp-49h] BYREF
  __int128 v14; // [rsp+60h] [rbp-39h]
  _OWORD v15[2]; // [rsp+70h] [rbp-29h] BYREF
  char *v16[4]; // [rsp+90h] [rbp-9h] BYREF
  _QWORD v17[4]; // [rsp+B0h] [rbp+17h] BYREF

  memset(v15, 0, sizeof(v15));
  std::string::_Construct<1,char const *>(v15, &word_1803C3D89, 0LL);
  v13 = 0LL;
  v14 = 0LL;
  std::string::_Construct<1,char const *>(&v13, "other_error", 0xBuLL);
  v2 = (_QWORD *)std::to_string(v17, 501LL);
  std::string::string((__int64)Src);
  std::string::reserve(Src, v2[2] + v14 + 19);
  std::string::append(Src, "[json.exception.", 0x10uLL);
  std::string::append((__int64)Src, &v13, v3);
  v6 = v11;
  if ( v11 >= v12 )
  {
    ____Reallocate_grow_by_V_lambda_1___1__push_back___basic_string_DU__char_traits_D_std__V__allocator_D_2__std__QEAAXD_Z_D___basic_string_DU__char_traits_D_std__V__allocator_D_2__std__AEAAAEAV01__KV_lambda_1___1__push_back_01_QEAAXD_Z_D_Z(
      Src,
      v4,
      v5,
      46);
  }
  else
  {
    ++v11;
    v7 = Src;
    if ( v12 > 0xF )
      v7 = (const void **)Src[0];
    *(_WORD *)((char *)v7 + v6) = 46;
  }
  std::string::append((__int64)Src, v2, v5);
  std::string::append(Src, "] ", 2uLL);
  std::string::_Tidy_deallocate(v17);
  nlohmann::json_abi_v3_11_2::detail::concat<std::string,std::string,std::string,std::string const &>(v16);
  std::string::_Tidy_deallocate(Src);
  std::string::_Tidy_deallocate(&v13);
  std::string::_Tidy_deallocate(v15);
  v8 = (const char *)v16;
  if ( v16[3] > (char *)0xF )
    v8 = v16[0];
  nlohmann::json_abi_v3_11_2::detail::exception::exception(this, 501, v8);
  *(_QWORD *)this = &nlohmann::json_abi_v3_11_2::detail::invalid_iterator::`vftable';
  std::string::_Tidy_deallocate(v16);
  return this;
}
