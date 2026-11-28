/*
 * XREFs of ?grisu2_digit_gen@dtoa_impl@detail@json_abi_v3_11_2@nlohmann@@YAXPEADAEAH1Udiyfp@1234@22@Z @ 0x18020FFB4
 * Callers:
 *     ?grisu2@dtoa_impl@detail@json_abi_v3_11_2@nlohmann@@YAXPEADAEAH1Udiyfp@1234@22@Z @ 0x18020FE6C (-grisu2@dtoa_impl@detail@json_abi_v3_11_2@nlohmann@@YAXPEADAEAH1Udiyfp@1234@22@Z.c)
 * Callees:
 *     ?find_largest_pow10@dtoa_impl@detail@json_abi_v3_11_2@nlohmann@@YAHIAEAI@Z @ 0x18020FC30 (-find_largest_pow10@dtoa_impl@detail@json_abi_v3_11_2@nlohmann@@YAHIAEAI@Z.c)
 */

void __fastcall nlohmann::json_abi_v3_11_2::detail::dtoa_impl::grisu2_digit_gen(
        nlohmann::json_abi_v3_11_2::detail::dtoa_impl *a1,
        unsigned int *a2,
        _DWORD *a3,
        __int64 a4,
        unsigned __int64 a5,
        __int64 a6,
        unsigned __int64 a7)
{
  int v9; // r13d
  __int64 v10; // rbx
  char v11; // cl
  unsigned __int64 v12; // rsi
  __int64 v13; // r15
  unsigned __int64 v14; // rdi
  unsigned int *v15; // r8
  unsigned __int64 v16; // r9
  int v17; // r10d
  unsigned __int64 v18; // r11
  int largest_pow10; // r12d
  unsigned int v20; // r9d
  __int64 v21; // r8
  char v22; // al
  unsigned int v23; // r15d
  unsigned __int64 v24; // rax
  __int64 v25; // r8
  unsigned __int64 v26; // rdx

  v9 = -*(_DWORD *)(a6 + 8);
  v10 = *(_QWORD *)a6 - *(_QWORD *)a5;
  v11 = -*(_BYTE *)(a6 + 8);
  v12 = 1LL << v11;
  v13 = *(_QWORD *)a6 >> v11;
  LODWORD(a5) = v13;
  v14 = *(_QWORD *)a6 & ((1LL << v11) - 1);
  LODWORD(a6) = 0;
  largest_pow10 = nlohmann::json_abi_v3_11_2::detail::dtoa_impl::find_largest_pow10(
                    (nlohmann::json_abi_v3_11_2::detail::dtoa_impl *)(unsigned int)v13,
                    &a6,
                    a2);
  if ( largest_pow10 <= 0 )
  {
    do
    {
LABEL_6:
      v25 = (int)*v15;
      v26 = 10 * v14;
      v14 = v16 & (10 * v14);
      v23 = v25 + 1;
      ++v17;
      *((_BYTE *)a1 + v25) = (v26 >> v9) + 48;
      v18 *= 10LL;
      v15 = a2;
      LODWORD(v10) = 10 * v10;
      v24 = v14;
      *a2 = v23;
    }
    while ( v14 > v18 );
    *a3 -= v17;
  }
  else
  {
    v20 = a6;
    while ( 1 )
    {
      v21 = (int)*v15;
      v22 = (unsigned int)v13 / v20;
      v23 = v21 + 1;
      --largest_pow10;
      *((_BYTE *)a1 + v21) = v22 + 48;
      v15 = a2;
      *a2 = v23;
      a5 = (unsigned int)a5 % v20;
      v24 = v14 + (a5 << v9);
      if ( v24 <= v18 )
        break;
      LODWORD(v13) = a5;
      v20 /= 0xAu;
      if ( largest_pow10 <= 0 )
      {
        v16 = v12 - 1;
        goto LABEL_6;
      }
    }
    *a3 += largest_pow10;
    v12 = (unsigned __int64)v20 << v9;
  }
  nlohmann::json_abi_v3_11_2::detail::dtoa_impl::grisu2_round(a1, (char *)v23, v10, v18, v24, v12, a7);
}
