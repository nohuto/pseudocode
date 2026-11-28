/*
 * XREFs of ??R_lambda_1_@?1??patch_inplace@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@QEAAXAEBV234@@Z@QEBA@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180206160
 * Callers:
 *     ?patch_inplace@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@QEAAXAEBV123@@Z @ 0x18020FA80 (-patch_inplace@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$alloca.c)
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@D@std@@@std@@YA_NQEBD_K01@Z @ 0x180016C70 (--$_Traits_equal@U-$char_traits@D@std@@@std@@YA_NQEBD_K01@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBAPEBDXZ @ 0x18004CFC0 (-_Myptr@-$_String_val@U-$_Simple_types@D@std@@@std@@QEBAPEBDXZ.c)
 */

__int64 __fastcall `nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::patch_inplace'::`2'::_lambda_1_::operator()(
        __int64 a1,
        __int64 a2)
{
  const void *v3; // rax
  const void *v5; // rax
  const void *v6; // rax
  const void *v7; // rax
  const void *v8; // rax
  const void *v9; // rax

  v3 = (const void *)std::_String_val<std::_Simple_types<char>>::_Myptr(a2);
  if ( std::_Traits_equal<std::char_traits<char>>(v3, *(_QWORD *)(a2 + 16), "add", 3LL) )
    return 0LL;
  v5 = (const void *)std::_String_val<std::_Simple_types<char>>::_Myptr(a2);
  if ( std::_Traits_equal<std::char_traits<char>>(v5, *(_QWORD *)(a2 + 16), "remove", 6LL) )
    return 1LL;
  v6 = (const void *)std::_String_val<std::_Simple_types<char>>::_Myptr(a2);
  if ( std::_Traits_equal<std::char_traits<char>>(v6, *(_QWORD *)(a2 + 16), "replace", 7LL) )
    return 2LL;
  v7 = (const void *)std::_String_val<std::_Simple_types<char>>::_Myptr(a2);
  if ( std::_Traits_equal<std::char_traits<char>>(v7, *(_QWORD *)(a2 + 16), "move", 4LL) )
    return 3LL;
  v8 = (const void *)std::_String_val<std::_Simple_types<char>>::_Myptr(a2);
  if ( std::_Traits_equal<std::char_traits<char>>(v8, *(_QWORD *)(a2 + 16), "copy", 4LL) )
    return 4LL;
  v9 = (const void *)std::_String_val<std::_Simple_types<char>>::_Myptr(a2);
  return 6 - (unsigned int)std::_Traits_equal<std::char_traits<char>>(v9, *(_QWORD *)(a2 + 16), "test", 4LL);
}
