/*
 * XREFs of ?grisu2_round@dtoa_impl@detail@json_abi_v3_11_2@nlohmann@@YAXPEADH_K111@Z @ 0x18021014C
 * Callers:
 *     ?grisu2_digit_gen@dtoa_impl@detail@json_abi_v3_11_2@nlohmann@@YAXPEADAEAH1Udiyfp@1234@22@Z @ 0x18020FFB4 (-grisu2_digit_gen@dtoa_impl@detail@json_abi_v3_11_2@nlohmann@@YAXPEADAEAH1Udiyfp@1234@22@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall nlohmann::json_abi_v3_11_2::detail::dtoa_impl::grisu2_round(
        nlohmann::json_abi_v3_11_2::detail::dtoa_impl *this,
        char *a2,
        unsigned __int64 a3,
        __int64 a4,
        unsigned __int64 a5,
        unsigned __int64 a6)
{
  unsigned __int64 v6; // r10
  unsigned __int64 v8; // r9

  v6 = a5;
  if ( a5 < a3 )
  {
    do
    {
      if ( a4 - v6 < a6 )
        break;
      v8 = v6 + a6;
      if ( v6 + a6 >= a3 && a3 - v6 <= a6 + v6 - a3 )
        break;
      --*((_BYTE *)this + (int)a2 - 1);
      v6 += a6;
    }
    while ( v8 < a3 );
  }
}
