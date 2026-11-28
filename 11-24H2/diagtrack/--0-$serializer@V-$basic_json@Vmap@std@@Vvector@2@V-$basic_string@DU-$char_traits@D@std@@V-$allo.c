/*
 * XREFs of ??0?$serializer@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@detail@json_abi_v3_11_2@nlohmann@@QEAA@V?$shared_ptr@U?$output_adapter_protocol@D@detail@json_abi_v3_11_2@nlohmann@@@std@@DW4error_handler_t@123@@Z @ 0x180205ABC
 * Callers:
 *     ?dump@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@HD_NW4error_handler_t@detail@23@@Z @ 0x18020EBD0 (-dump@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@_KD@Z @ 0x180081028 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@_KD@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     memset_0 @ 0x18019B4DC (memset_0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall nlohmann::json_abi_v3_11_2::detail::serializer<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>>::serializer<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>>(
        __int64 a1,
        _QWORD *a2)
{
  struct lconv *v4; // rax
  char *thousands_sep; // rcx
  char *decimal_point; // rax
  std::_Ref_count_base *v7; // rcx

  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)a1 = *a2;
  *(_QWORD *)(a1 + 8) = a2[1];
  *a2 = 0LL;
  a2[1] = 0LL;
  memset_0((void *)(a1 + 16), 0, 0x40uLL);
  v4 = localeconv();
  *(_QWORD *)(a1 + 80) = v4;
  thousands_sep = v4->thousands_sep;
  if ( thousands_sep )
    LOBYTE(thousands_sep) = *thousands_sep;
  *(_BYTE *)(a1 + 88) = (_BYTE)thousands_sep;
  decimal_point = v4->decimal_point;
  if ( decimal_point )
    LOBYTE(decimal_point) = *decimal_point;
  *(_BYTE *)(a1 + 89) = (_BYTE)decimal_point;
  memset_0((void *)(a1 + 90), 0, 0x200uLL);
  *(_BYTE *)(a1 + 602) = 32;
  std::string::string(a1 + 608, 512LL, 32);
  *(_DWORD *)(a1 + 640) = 0;
  v7 = (std::_Ref_count_base *)a2[1];
  if ( v7 )
    std::_Ref_count_base::_Decref(v7);
  return a1;
}
