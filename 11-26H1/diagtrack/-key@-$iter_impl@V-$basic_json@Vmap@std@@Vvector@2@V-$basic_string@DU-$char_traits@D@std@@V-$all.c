/*
 * XREFs of ?key@?$iter_impl@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@detail@json_abi_v3_11_2@nlohmann@@QEBAAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x1801D4E10
 * Callers:
 *     ?ConvertScenariosToXml@SettingsDownloader@Diagnostics@Microsoft@@CAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAXK@Z @ 0x180075160 (-ConvertScenariosToXml@SettingsDownloader@Diagnostics@Microsoft@@CAJV-$basic_string_view@_WU-$ch.c)
 *     _Microsoft::Diagnostics::GetFileActionDef::Execute_::_3_::_lambda_3_::operator() @ 0x180332DD0 (_Microsoft--Diagnostics--GetFileActionDef--Execute_--_3_--_lambda_3_--operator().c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x180048DC8 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ??$_Construct@$00PEBD@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXQEBD_K@Z @ 0x180048E08 (--$_Construct@$00PEBD@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXQEBD_K@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x18009A764 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     ??$_Reallocate_grow_by@V_lambda_1_@?1??push_back@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXD@Z@D@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV01@_KV_lambda_1_@?1??push_back@01@QEAAXD@Z@D@Z @ 0x18011AAC4 (--$_Reallocate_grow_by@V_lambda_1_@-1--push_back@-$basic_string@DU-$char_traits@D@std@@V-$alloca.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x18011AD64 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ?reserve@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K@Z @ 0x18011AF08 (-reserve@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_K@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x18011B458 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ??0runtime_error@std@@QEAA@PEBD@Z @ 0x1801984CC (--0runtime_error@std@@QEAA@PEBD@Z.c)
 *     ??$concat@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@V12@AEBV12@@detail@json_abi_v3_11_2@nlohmann@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@$$QEAV34@0AEBV34@@Z @ 0x1801D5038 (--$concat@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@V12@AEBV12@@detail@j.c)
 *     ?to_string@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@H@Z @ 0x1801D50BC (-to_string@std@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@1@H@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x1801FF990 (_CxxThrowException_0.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall nlohmann::json_abi_v3_11_2::detail::iter_impl<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>>::key(
        __int64 a1)
{
  _QWORD *v2; // rbx
  __int64 v3; // r8
  __int64 v4; // rdx
  __int64 v5; // r8
  unsigned __int64 v6; // rcx
  const void **v7; // rax
  const char *v8; // rdx
  void **pExceptionObject; // [rsp+28h] [rbp-D8h] BYREF
  __int128 v10; // [rsp+30h] [rbp-D0h]
  int v11; // [rsp+40h] [rbp-C0h]
  char v12[24]; // [rsp+48h] [rbp-B8h] BYREF
  const void *Src[2]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v14; // [rsp+70h] [rbp-90h]
  unsigned __int64 v15; // [rsp+78h] [rbp-88h]
  __int128 v16; // [rsp+80h] [rbp-80h] BYREF
  __int128 v17; // [rsp+90h] [rbp-70h]
  _OWORD v18[2]; // [rsp+A0h] [rbp-60h] BYREF
  char *v19[4]; // [rsp+C0h] [rbp-40h] BYREF
  _OWORD v20[2]; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v21[4]; // [rsp+100h] [rbp+0h] BYREF

  if ( **(_BYTE **)a1 != 1 )
  {
    memset(v20, 0, sizeof(v20));
    std::string::_Construct<1,char const *>(v20, "cannot use key() for non-object iterators", 0x29uLL);
    memset(v18, 0, sizeof(v18));
    std::string::_Construct<1,char const *>(v18, &word_1803C3D89, 0LL);
    v16 = 0LL;
    v17 = 0LL;
    std::string::_Construct<1,char const *>(&v16, "invalid_iterator", 0x10uLL);
    v2 = (_QWORD *)std::to_string(v21, 207LL);
    std::string::string((__int64)Src);
    std::string::reserve(Src, v17 + 19 + v2[2]);
    std::string::append(Src, "[json.exception.", 0x10uLL);
    std::string::append((__int64)Src, &v16, v3);
    v6 = v14;
    if ( v14 >= v15 )
    {
      ____Reallocate_grow_by_V_lambda_1___1__push_back___basic_string_DU__char_traits_D_std__V__allocator_D_2__std__QEAAXD_Z_D___basic_string_DU__char_traits_D_std__V__allocator_D_2__std__AEAAAEAV01__KV_lambda_1___1__push_back_01_QEAAXD_Z_D_Z(
        Src,
        v4,
        v5,
        46);
    }
    else
    {
      ++v14;
      v7 = Src;
      if ( v15 > 0xF )
        v7 = (const void **)Src[0];
      *(_WORD *)((char *)v7 + v6) = 46;
    }
    std::string::append((__int64)Src, v2, v5);
    std::string::append(Src, "] ", 2uLL);
    std::string::_Tidy_deallocate(v21);
    nlohmann::json_abi_v3_11_2::detail::concat<std::string,std::string,std::string,std::string const &>(v19);
    std::string::_Tidy_deallocate(Src);
    std::string::_Tidy_deallocate(&v16);
    std::string::_Tidy_deallocate(v18);
    v8 = (const char *)v19;
    if ( v19[3] > (char *)0xF )
      v8 = v19[0];
    v10 = 0LL;
    v11 = 207;
    std::runtime_error::runtime_error((std::runtime_error *)v12, v8);
    pExceptionObject = &nlohmann::json_abi_v3_11_2::detail::invalid_iterator::`vftable';
    std::string::_Tidy_deallocate(v19);
    throw (nlohmann::json_abi_v3_11_2::detail::invalid_iterator *)&pExceptionObject;
  }
  return *(_QWORD *)(a1 + 8) + 32LL;
}
