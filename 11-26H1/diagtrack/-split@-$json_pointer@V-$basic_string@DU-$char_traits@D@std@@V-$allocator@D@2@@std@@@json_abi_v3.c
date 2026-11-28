/*
 * XREFs of ?split@?$json_pointer@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@json_abi_v3_11_2@nlohmann@@CA?AV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@@Z @ 0x1801CD298
 * Callers:
 *     ?patch_inplace@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@QEAAXAEBV123@@Z @ 0x1801CBCE0 (-patch_inplace@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$alloca.c)
 * Callees:
 *     ??$_Traits_find_ch@U?$char_traits@D@std@@@std@@YA_KQEBD_K1D@Z @ 0x180047520 (--$_Traits_find_ch@U-$char_traits@D@std@@@std@@YA_KQEBD_K1D@Z.c)
 *     ?substr@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV12@_K0@Z @ 0x180047570 (-substr@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x180047634 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x180048DC8 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ??$_Construct@$01PEBD@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXQEBD_K@Z @ 0x180077B0C (--$_Construct@$01PEBD@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXQEBD_K@Z.c)
 *     ??$_Emplace_reallocate@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAAPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@QEAV21@AEBV21@@Z @ 0x1801670D4 (--$_Emplace_reallocate@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@-$vecto.c)
 *     nlohmann::json_abi_v3_11_2::detail::unescape_std::basic_string_char_std::char_traits_char__std::allocator_char_____ @ 0x1801CD4E0 (nlohmann--json_abi_v3_11_2--detail--unescape_std--basic_string_char_std--char_traits_char__std--.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x1801FF990 (_CxxThrowException_0.c)
 *     ??$concat@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAY0DG@$$CBDAEBV12@AEAY01$$CBD@detail@json_abi_v3_11_2@nlohmann@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAY0DG@$$CBDAEBV34@AEAY01$$CBD@Z @ 0x180255B20 (--$concat@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAY0DG@$$CBDAEBV12@AEAY.c)
 *     ??$create@$$T$0A@@parse_error@detail@json_abi_v3_11_2@nlohmann@@SA?AV0123@H_KAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@$$T@Z @ 0x180255DF4 (--$create@$$T$0A@@parse_error@detail@json_abi_v3_11_2@nlohmann@@SA-AV0123@H_KAEBV-$basic_string@.c)
 */

// Hidden C++ exception states: #wind=4
__int64 *__fastcall nlohmann::json_abi_v3_11_2::json_pointer<std::string>::split(__int64 *a1, _QWORD *a2)
{
  unsigned __int64 v4; // rsi
  unsigned __int64 v5; // rdx
  _BYTE *v6; // rax
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // r14
  _QWORD *v11; // rcx
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // rdx
  __int64 v14; // r8
  _QWORD *v15; // rcx
  _QWORD *v16; // rax
  _QWORD *v17; // rax
  _OWORD *v18; // rdx
  _BYTE pExceptionObject[64]; // [rsp+40h] [rbp-49h] BYREF
  _QWORD Src[2]; // [rsp+80h] [rbp-9h] BYREF
  unsigned __int64 v22; // [rsp+90h] [rbp+7h]
  unsigned __int64 v23; // [rsp+98h] [rbp+Fh]
  __int64 v24[4]; // [rsp+A0h] [rbp+17h] BYREF

  v4 = 1LL;
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v5 = a2[2];
  if ( v5 )
  {
    v6 = a2;
    if ( a2[3] > 0xFuLL )
      v6 = (_BYTE *)*a2;
    if ( *v6 != 47 )
    {
      v7 = nlohmann::json_abi_v3_11_2::detail::concat<std::string,char const (&)[54],std::string const &,char const (&)[2]>(v24);
      nlohmann::json_abi_v3_11_2::detail::parse_error::create<std::nullptr_t,0>(
        (nlohmann::json_abi_v3_11_2::detail::parse_error *)pExceptionObject,
        107,
        1uLL,
        v7);
      throw (nlohmann::json_abi_v3_11_2::detail::parse_error *)pExceptionObject;
    }
    v8 = (__int64)a2;
    if ( a2[3] > 0xFuLL )
      v8 = *a2;
    while ( 1 )
    {
      v9 = std::_Traits_find_ch<std::char_traits<char>>(v8, v5, v4, 47);
      v10 = v9;
      if ( !v4 )
        break;
      std::string::substr(a2, (__int64)Src, v4, v9 - v4);
      v11 = Src;
      if ( v23 > 0xF )
        v11 = (_QWORD *)Src[0];
      v12 = 0LL;
      v13 = v22;
      while ( 1 )
      {
        v14 = std::_Traits_find_ch<std::char_traits<char>>((__int64)v11, v13, v12, 126);
        if ( v14 == -1 )
          break;
        v13 = v22;
        if ( v14 == v22 - 1 )
          goto LABEL_34;
        v15 = Src;
        if ( v23 > 0xF )
          v15 = (_QWORD *)Src[0];
        if ( *((_BYTE *)v15 + v14 + 1) != 48 )
        {
          v16 = Src;
          if ( v23 > 0xF )
            v16 = (_QWORD *)Src[0];
          if ( *((_BYTE *)v16 + v14 + 1) != 49 )
          {
LABEL_34:
            std::string::string((__int64)v24, (__int64)"escape character '~' must be followed with '0' or '1'");
            nlohmann::json_abi_v3_11_2::detail::parse_error::create<std::nullptr_t,0>(
              (nlohmann::json_abi_v3_11_2::detail::parse_error *)pExceptionObject,
              108,
              0LL,
              (__int64)v24);
            throw (nlohmann::json_abi_v3_11_2::detail::parse_error *)pExceptionObject;
          }
        }
        v11 = Src;
        if ( v23 > 0xF )
          v11 = (_QWORD *)Src[0];
        v12 = v14 + 1;
      }
      nlohmann::json_abi_v3_11_2::detail::unescape_std::basic_string_char_std::char_traits_char__std::allocator_char_____(Src);
      v17 = (_QWORD *)a1[1];
      if ( v17 == (_QWORD *)a1[2] )
      {
        std::vector<std::string>::_Emplace_reallocate<std::string const &>(a1, a1[1], (__int64)Src);
      }
      else
      {
        *(_OWORD *)v17 = 0LL;
        v17[2] = 0LL;
        v17[3] = 0LL;
        v18 = Src;
        if ( v23 > 0xF )
          v18 = (_OWORD *)Src[0];
        std::string::_Construct<2,char const *>(v17, v18, v22);
        a1[1] += 32LL;
      }
      std::string::_Tidy_deallocate(Src);
      if ( v10 == -1 )
        v4 = 0LL;
      else
        v4 = v10 + 1;
      v8 = (__int64)a2;
      if ( a2[3] > 0xFuLL )
        v8 = *a2;
      v5 = a2[2];
    }
  }
  return a1;
}
