/*
 * XREFs of ??$to_chars@N@detail@json_abi_v3_11_2@nlohmann@@YAPEADPEADPEBDN@Z @ 0x180205804
 * Callers:
 *     ?dump_float@?$serializer@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@detail@json_abi_v3_11_2@nlohmann@@AEAAXN@Z @ 0x18020F980 (-dump_float@-$serializer@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std.c)
 * Callees:
 *     ??$grisu2@N@dtoa_impl@detail@json_abi_v3_11_2@nlohmann@@YAXPEADAEAH1N@Z @ 0x18020542C (--$grisu2@N@dtoa_impl@detail@json_abi_v3_11_2@nlohmann@@YAXPEADAEAH1N@Z.c)
 *     ?format_buffer@dtoa_impl@detail@json_abi_v3_11_2@nlohmann@@YAPEADPEADHHHH@Z @ 0x18020FCE4 (-format_buffer@dtoa_impl@detail@json_abi_v3_11_2@nlohmann@@YAPEADPEADHHHH@Z.c)
 */

char *__fastcall nlohmann::json_abi_v3_11_2::detail::to_chars<double>(
        nlohmann::json_abi_v3_11_2::detail::dtoa_impl *this,
        __int64 a2,
        double a3)
{
  double v3; // xmm6_8
  char *result; // rax
  int v6; // r9d
  int v7; // [rsp+20h] [rbp-28h]
  int v8; // [rsp+28h] [rbp-20h]
  __int64 v9; // [rsp+58h] [rbp+10h] BYREF
  char *v10; // [rsp+60h] [rbp+18h] BYREF

  v9 = a2;
  v3 = a3;
  if ( (unsigned int)_o__dsign() )
  {
    *(_QWORD *)&v3 = *(_QWORD *)&a3 ^ _xmm;
    *(_BYTE *)this = 45;
    this = (nlohmann::json_abi_v3_11_2::detail::dtoa_impl *)((char *)this + 1);
  }
  if ( v3 == *(double *)&`Microsoft::Diagnostics::FileWrapStream::SetSize'::`2'::zeroDisplacement.QuadPart )
  {
    *(_WORD *)this = 11824;
    result = (char *)this + 3;
    *((_BYTE *)this + 2) = 48;
  }
  else
  {
    LODWORD(v10) = 0;
    LODWORD(v9) = 0;
    nlohmann::json_abi_v3_11_2::detail::dtoa_impl::grisu2<double>((__int64)this, (__int64)&v10, (__int64)&v9, v3);
    return nlohmann::json_abi_v3_11_2::detail::dtoa_impl::format_buffer(this, (char *)(unsigned int)v10, v9, v6, v7, v8);
  }
  return result;
}
