/*
 * XREFs of ?dump_float@?$serializer@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@detail@json_abi_v3_11_2@nlohmann@@AEAAXN@Z @ 0x18025A8C0
 * Callers:
 *     ?dump@?$serializer@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@detail@json_abi_v3_11_2@nlohmann@@QEAAXAEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@34@_N1II@Z @ 0x1801CB3B4 (-dump@-$serializer@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$a.c)
 * Callees:
 *     _dclass @ 0x1801FF832 (_dclass.c)
 *     ??$to_chars@N@detail@json_abi_v3_11_2@nlohmann@@YAPEADPEADPEBDN@Z @ 0x1802564F4 (--$to_chars@N@detail@json_abi_v3_11_2@nlohmann@@YAPEADPEADPEBDN@Z.c)
 */

__int64 __fastcall nlohmann::json_abi_v3_11_2::detail::serializer<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>>::dump_float(
        char *a1,
        double a2)
{
  __int64 v3; // rdx
  char *v5; // rax

  if ( dclass(a2) > 0 )
    return (*(__int64 (__fastcall **)(_QWORD, const char *, __int64))(**(_QWORD **)a1 + 8LL))(
             *(_QWORD *)a1,
             "null",
             4LL);
  v5 = nlohmann::json_abi_v3_11_2::detail::to_chars<double>(
         (nlohmann::json_abi_v3_11_2::detail::dtoa_impl *)(a1 + 16),
         v3,
         a2);
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD *, signed __int64))(**(_QWORD **)a1 + 8LL))(
           *(_QWORD *)a1,
           (_QWORD *)a1 + 2,
           v5 - (a1 + 16));
}
