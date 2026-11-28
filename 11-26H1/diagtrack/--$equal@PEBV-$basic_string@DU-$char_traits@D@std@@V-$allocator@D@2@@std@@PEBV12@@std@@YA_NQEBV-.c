/*
 * XREFs of ??$equal@PEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEBV12@@std@@YA_NQEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@00@Z @ 0x180256350
 * Callers:
 *     ??R_lambda_2_@?1??patch_inplace@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@QEAAXAEBV234@@Z@QEBA@AEAV?$json_pointer@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@34@V234@@Z @ 0x1801CD7F8 (--R_lambda_2_@-1--patch_inplace@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits.c)
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@D@std@@@std@@YA_NQEBD_K01@Z @ 0x18010B1B0 (--$_Traits_equal@U-$char_traits@D@std@@@std@@YA_NQEBD_K01@Z.c)
 */

char __fastcall std::equal<std::string const *,std::string const *>(__int64 a1, __int64 *a2, __int64 *a3)
{
  __int64 *v3; // rbx
  __int64 v4; // rsi
  char v6; // di
  _QWORD *v7; // rcx
  const void *v8; // r8
  size_t v9; // rdx

  v3 = a3;
  v4 = a1 - (_QWORD)a3;
  v6 = 0;
  while ( 1 )
  {
    v7 = (__int64 *)((char *)v3 + v4);
    if ( (__int64 *)((char *)v3 + v4) == a2 )
      break;
    v8 = v3;
    if ( (unsigned __int64)v3[3] > 0xF )
      v8 = (const void *)*v3;
    v9 = v7[2];
    if ( v7[3] > 0xFuLL )
      v7 = (_QWORD *)*v7;
    if ( !std::_Traits_equal<std::char_traits<char>>(v7, v9, v8, v3[2]) )
      return v6;
    v3 += 4;
  }
  return 1;
}
