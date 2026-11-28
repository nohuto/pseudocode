/*
 * XREFs of ?at@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@QEAAAEAV123@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801C73E0
 * Callers:
 *     ??$get_checked@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@?$json_pointer@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@json_abi_v3_11_2@nlohmann@@AEBAAEAV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@12@PEAV312@@Z @ 0x1801C6330 (--$get_checked@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$alloc.c)
 * Callees:
 *     ??$concat@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAY05$$CBDAEBV12@AEAY0M@$$CBD@detail@json_abi_v3_11_2@nlohmann@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAY05$$CBDAEBV34@AEAY0M@$$CBD@Z @ 0x1801C7580 (--$concat@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAY05$$CBDAEBV12@AEAY0M.c)
 *     ??$create@$$T$0A@@out_of_range@detail@json_abi_v3_11_2@nlohmann@@SA?AV0123@HAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@$$T@Z @ 0x1801C75F8 (--$create@$$T$0A@@out_of_range@detail@json_abi_v3_11_2@nlohmann@@SA-AV0123@HAEBV-$basic_string@D.c)
 *     ??$create@$$T$0A@@type_error@detail@json_abi_v3_11_2@nlohmann@@SA?AV0123@HAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@$$T@Z @ 0x1801C77A8 (--$create@$$T$0A@@type_error@detail@json_abi_v3_11_2@nlohmann@@SA-AV0123@HAEBV-$basic_string@DU-.c)
 *     ?type_name@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@QEBAPEBDXZ @ 0x1801C7958 (-type_name@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@.c)
 *     ??$concat@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAY0BG@$$CBDPEBD@detail@json_abi_v3_11_2@nlohmann@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAY0BG@$$CBD$$QEAPEBD@Z @ 0x1801C79DC (--$concat@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAY0BG@$$CBDPEBD@detail.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1801FF948 (memcmp_0.c)
 *     _CxxThrowException_0 @ 0x1801FF990 (_CxxThrowException_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::at(
        __int64 a1,
        size_t *a2)
{
  __int64 *v3; // rbp
  __int64 *v4; // rdi
  __int64 *v5; // rsi
  size_t v6; // r14
  _QWORD *v7; // rcx
  const void *v8; // rdx
  size_t v9; // r8
  int v10; // eax
  char v11; // cl
  __int64 *v12; // rax
  _QWORD *v13; // rdx
  size_t v14; // rdi
  const void *v15; // rcx
  size_t v16; // r8
  int v17; // eax
  _BYTE pExceptionObject[56]; // [rsp+28h] [rbp-80h] BYREF
  _BYTE Src[12]; // [rsp+60h] [rbp-48h] BYREF
  int v21; // [rsp+6Ch] [rbp-3Ch]

  if ( *(_BYTE *)a1 != 1 )
  {
    nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::type_name(a1);
    nlohmann::json_abi_v3_11_2::detail::concat<std::string,char const (&)[22],char const *>(Src);
    nlohmann::json_abi_v3_11_2::detail::type_error::create<std::nullptr_t,0>(
      (nlohmann::json_abi_v3_11_2::detail::type_error *)pExceptionObject,
      304);
    throw (nlohmann::json_abi_v3_11_2::detail::type_error *)pExceptionObject;
  }
  v3 = **(__int64 ***)(a1 + 8);
  v4 = (__int64 *)v3[1];
  v21 = 0;
  v5 = v3;
  if ( !*((_BYTE *)v4 + 25) )
  {
    v6 = a2[2];
    do
    {
      v7 = v4 + 4;
      v8 = a2;
      if ( a2[3] > 0xF )
        v8 = (const void *)*a2;
      if ( (unsigned __int64)v4[7] > 0xF )
        v7 = (_QWORD *)*v7;
      v9 = v6;
      if ( v6 >= v4[6] )
        v9 = v4[6];
      v10 = memcmp_0(v7, v8, v9);
      if ( v10 )
      {
        if ( v10 < 0 )
          goto LABEL_27;
      }
      else if ( v4[6] < v6 )
      {
LABEL_27:
        v11 = 1;
        goto LABEL_13;
      }
      v11 = 0;
      v5 = v4;
LABEL_13:
      v12 = v4 + 2;
      if ( !v11 )
        v12 = v4;
      v4 = (__int64 *)*v12;
    }
    while ( !*(_BYTE *)(*v12 + 25) );
  }
  if ( *((_BYTE *)v5 + 25) )
    goto LABEL_25;
  v13 = v5 + 4;
  v14 = v5[6];
  if ( (unsigned __int64)v5[7] > 0xF )
    v13 = (_QWORD *)*v13;
  v15 = a2;
  if ( a2[3] > 0xF )
    v15 = (const void *)*a2;
  v16 = v5[6];
  if ( v14 >= a2[2] )
    v16 = a2[2];
  v17 = memcmp_0(v15, v13, v16);
  if ( v17 )
  {
    if ( v17 < 0 )
      goto LABEL_25;
  }
  else if ( a2[2] < v14 )
  {
    goto LABEL_25;
  }
  if ( v5 == v3 )
  {
LABEL_25:
    nlohmann::json_abi_v3_11_2::detail::concat<std::string,char const (&)[6],std::string const &,char const (&)[12]>(Src);
    nlohmann::json_abi_v3_11_2::detail::out_of_range::create<std::nullptr_t,0>(
      (nlohmann::json_abi_v3_11_2::detail::type_error *)pExceptionObject,
      403);
    throw (nlohmann::json_abi_v3_11_2::detail::out_of_range *)pExceptionObject;
  }
  return v5 + 8;
}
