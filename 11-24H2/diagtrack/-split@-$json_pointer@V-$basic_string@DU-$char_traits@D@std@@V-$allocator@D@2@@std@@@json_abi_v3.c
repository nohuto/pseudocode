/*
 * XREFs of ?split@?$json_pointer@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@json_abi_v3_11_2@nlohmann@@CA?AV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@@Z @ 0x180211450
 * Callers:
 *     ?patch_inplace@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@QEAAXAEBV123@@Z @ 0x180210610 (-patch_inplace@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$alloca.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x180016188 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x180018910 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBAPEBDXZ @ 0x18004CFC0 (-_Myptr@-$_String_val@U-$_Simple_types@D@std@@@std@@QEBAPEBDXZ.c)
 *     ?substr@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV12@_K0@Z @ 0x1800808FC (-substr@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ??$_Traits_find_ch@U?$char_traits@D@std@@@std@@YA_KQEBD_K1D@Z @ 0x180113D08 (--$_Traits_find_ch@U-$char_traits@D@std@@@std@@YA_KQEBD_K1D@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x180134D30 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x18019B4D0 (_CxxThrowException_0.c)
 *     ??$_Emplace_reallocate@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAAPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@QEAV21@AEBV21@@Z @ 0x180202D04 (--$_Emplace_reallocate@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@-$vecto.c)
 *     ??$concat@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAY0DG@$$CBDAEBV12@AEAY01$$CBD@detail@json_abi_v3_11_2@nlohmann@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAY0DG@$$CBDAEBV34@AEAY01$$CBD@Z @ 0x180203E6C (--$concat@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAY0DG@$$CBDAEBV12@AEAY.c)
 *     ??$create@$$T$0A@@parse_error@detail@json_abi_v3_11_2@nlohmann@@SA?AV0123@H_KAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@$$T@Z @ 0x18020463C (--$create@$$T$0A@@parse_error@detail@json_abi_v3_11_2@nlohmann@@SA-AV0123@H_KAEBV-$basic_string@.c)
 *     nlohmann::json_abi_v3_11_2::detail::unescape_std::basic_string_char_std::char_traits_char__std::allocator_char_____ @ 0x180205898 (nlohmann--json_abi_v3_11_2--detail--unescape_std--basic_string_char_std--char_traits_char__std--.c)
 */

// Hidden C++ exception states: #wind=4
__int64 *__fastcall nlohmann::json_abi_v3_11_2::json_pointer<std::string>::split(__int64 *a1, _QWORD *a2)
{
  unsigned __int64 v4; // rsi
  __int64 v5; // rdx
  __int64 v6; // rax
  __int64 v7; // r13
  __int64 v8; // r12
  unsigned __int64 v9; // r14
  __int64 i; // rsi
  __int64 v11; // rax
  _QWORD *v13; // rax
  _BYTE v14[64]; // [rsp+40h] [rbp-89h] BYREF
  _QWORD pExceptionObject[2]; // [rsp+80h] [rbp-49h] BYREF
  unsigned __int64 v16; // [rsp+90h] [rbp-39h]
  _QWORD v17[4]; // [rsp+C0h] [rbp-9h] BYREF

  v4 = 1LL;
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  if ( a2[2] )
  {
    if ( *(_BYTE *)std::_String_val<std::_Simple_types<char>>::_Myptr((__int64)a2) != 47 )
    {
      v13 = nlohmann::json_abi_v3_11_2::detail::concat<std::string,char const (&)[54],std::string const &,char const (&)[2]>(
              v17,
              v5,
              (__int64)a2);
      nlohmann::json_abi_v3_11_2::detail::parse_error::create<std::nullptr_t,0>(
        (nlohmann::json_abi_v3_11_2::detail::parse_error *)pExceptionObject,
        107,
        1LL,
        (__int64)v13);
      throw (nlohmann::json_abi_v3_11_2::detail::parse_error *)pExceptionObject;
    }
    v6 = std::_String_val<std::_Simple_types<char>>::_Myptr((__int64)a2);
    v7 = std::_Traits_find_ch<std::char_traits<char>>(v6, a2[2], 1uLL, 47);
    do
    {
      std::string::substr(a2, (__int64)pExceptionObject, v4, v7 - v4);
      v8 = std::_String_val<std::_Simple_types<char>>::_Myptr((__int64)pExceptionObject);
      v9 = v16;
      for ( i = std::_Traits_find_ch<std::char_traits<char>>(v8, v16, 0LL, 126);
            i != -1;
            i = std::_Traits_find_ch<std::char_traits<char>>(v8, v9, i + 1, 126) )
      {
        if ( i == v9 - 1
          || (unsigned __int8)(*(_BYTE *)(std::_String_val<std::_Simple_types<char>>::_Myptr((__int64)pExceptionObject)
                                        + i
                                        + 1)
                             - 48) > 1u )
        {
          std::string::string(v17, "escape character '~' must be followed with '0' or '1'");
          nlohmann::json_abi_v3_11_2::detail::parse_error::create<std::nullptr_t,0>(
            (nlohmann::json_abi_v3_11_2::detail::parse_error *)v14,
            108,
            0LL,
            (__int64)v17);
          throw (nlohmann::json_abi_v3_11_2::detail::parse_error *)v14;
        }
      }
      nlohmann::json_abi_v3_11_2::detail::unescape_std::basic_string_char_std::char_traits_char__std::allocator_char_____((__int64)pExceptionObject);
      if ( a1[1] == a1[2] )
      {
        std::vector<std::string>::_Emplace_reallocate<std::string const &>(a1, a1[1], pExceptionObject);
      }
      else
      {
        std::string::string(a1[1], pExceptionObject);
        a1[1] += 32LL;
      }
      std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(pExceptionObject);
      v4 = 0LL;
      if ( v7 != -1 )
        v4 = v7 + 1;
      v11 = std::_String_val<std::_Simple_types<char>>::_Myptr((__int64)a2);
      v7 = std::_Traits_find_ch<std::char_traits<char>>(v11, a2[2], v4, 47);
    }
    while ( v4 );
  }
  return a1;
}
