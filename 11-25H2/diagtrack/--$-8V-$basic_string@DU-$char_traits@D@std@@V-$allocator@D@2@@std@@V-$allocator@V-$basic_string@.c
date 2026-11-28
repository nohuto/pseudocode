/*
 * XREFs of ??$?8V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@1@@std@@YA_NAEBV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@0@0@Z @ 0x180201A34
 * Callers:
 *     ??R_lambda_2_@?1??patch_inplace@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@QEAAXAEBV234@@Z@QEBA@AEAV?$json_pointer@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@34@V234@@Z @ 0x1802065D8 (--R_lambda_2_@-1--patch_inplace@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits.c)
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@D@std@@@std@@YA_NQEBD_K01@Z @ 0x180016C70 (--$_Traits_equal@U-$char_traits@D@std@@@std@@YA_NQEBD_K01@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBAPEBDXZ @ 0x18004CFC0 (-_Myptr@-$_String_val@U-$_Simple_types@D@std@@@std@@QEBAPEBDXZ.c)
 */

char __fastcall std::operator==<std::string,std::allocator<std::string>>(__int64 *a1, _QWORD *a2)
{
  __int64 v2; // rbp
  __int64 v3; // rdi
  __int64 v5; // r14
  char v6; // si
  const void *v7; // rbx
  const void *v8; // rax

  v2 = a1[1];
  v3 = *a1;
  if ( v2 - *a1 != a2[1] - *a2 )
    return 0;
  v5 = *a2 - v3;
  v6 = 0;
  while ( v3 != v2 )
  {
    v7 = (const void *)std::_String_val<std::_Simple_types<char>>::_Myptr(v5 + v3);
    v8 = (const void *)std::_String_val<std::_Simple_types<char>>::_Myptr(v3);
    if ( !std::_Traits_equal<std::char_traits<char>>(v8, *(_QWORD *)(v3 + 16), v7, *(_QWORD *)(v5 + v3 + 16)) )
      return v6;
    v3 += 32LL;
  }
  return 1;
}
