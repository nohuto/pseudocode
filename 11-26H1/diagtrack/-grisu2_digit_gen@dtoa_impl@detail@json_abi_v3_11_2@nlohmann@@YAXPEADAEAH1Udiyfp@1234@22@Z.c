/*
 * XREFs of ?grisu2_digit_gen@dtoa_impl@detail@json_abi_v3_11_2@nlohmann@@YAXPEADAEAH1Udiyfp@1234@22@Z @ 0x18025ADB0
 * Callers:
 *     ?grisu2@dtoa_impl@detail@json_abi_v3_11_2@nlohmann@@YAXPEADAEAH1Udiyfp@1234@22@Z @ 0x18025AC6C (-grisu2@dtoa_impl@detail@json_abi_v3_11_2@nlohmann@@YAXPEADAEAH1Udiyfp@1234@22@Z.c)
 * Callees:
 *     ?find_largest_pow10@dtoa_impl@detail@json_abi_v3_11_2@nlohmann@@YAHIAEAI@Z @ 0x18025AA2C (-find_largest_pow10@dtoa_impl@detail@json_abi_v3_11_2@nlohmann@@YAHIAEAI@Z.c)
 */

void __fastcall nlohmann::json_abi_v3_11_2::detail::dtoa_impl::grisu2_digit_gen(
        nlohmann::json_abi_v3_11_2::detail::dtoa_impl *a1,
        unsigned int *a2,
        unsigned int *a3,
        __int64 a4,
        _QWORD *a5,
        __int64 a6,
        unsigned __int64 a7)
{
  __int64 v8; // rcx
  unsigned __int64 v11; // r10
  int v12; // ebp
  unsigned __int64 v13; // rbx
  __int64 v14; // r13
  int largest_pow10; // eax
  unsigned __int64 v16; // r9
  unsigned __int64 v17; // r11
  unsigned int v18; // r8d
  int v19; // r15d
  __int64 v20; // rcx
  unsigned int v21; // r10d
  unsigned __int64 v22; // rdx
  int v23; // r14d
  int v24; // r15d
  unsigned __int64 v25; // [rsp+80h] [rbp+28h]

  v8 = a6;
  LODWORD(a6) = 0;
  v11 = *(_QWORD *)v8;
  v12 = -*(_DWORD *)(v8 + 8);
  LOBYTE(v8) = -*(_BYTE *)(v8 + 8);
  v13 = v11 - *a5;
  v25 = v11 >> v8;
  v14 = v11 & ((1LL << v8) - 1);
  largest_pow10 = nlohmann::json_abi_v3_11_2::detail::dtoa_impl::find_largest_pow10(
                    (nlohmann::json_abi_v3_11_2::detail::dtoa_impl *)(unsigned int)(v11 >> v8),
                    &a6,
                    a3);
  v18 = a6;
  v19 = largest_pow10;
  while ( 1 )
  {
    v20 = (int)*a2;
    v21 = v20 + 1;
    *a2 = v20 + 1;
    if ( v19 <= 0 )
      break;
    --v19;
    *((_BYTE *)a1 + v20) = (unsigned int)v25 / v18 + 48;
    v22 = v14 + ((unsigned __int64)((unsigned int)v25 % v18) << v12);
    LODWORD(v25) = (unsigned int)v25 % v18;
    if ( v22 <= v17 )
    {
      *a3 += v19;
      v16 = (unsigned __int64)v18 << v12;
      goto LABEL_10;
    }
    v18 /= 0xAu;
  }
  v22 = (v16 - 1) & (10 * v14);
  v17 *= 10LL;
  LODWORD(v13) = 10 * v13;
  *((_BYTE *)a1 + v20) = ((unsigned __int64)(10 * v14) >> v12) + 48;
  v23 = 1;
  v24 = v20 + 1;
  if ( v22 > v17 )
  {
    do
    {
      v21 = v24 + 1;
      ++v23;
      v17 *= 10LL;
      *((_BYTE *)a1 + v24) = ((10 * v22) >> v12) + 48;
      LODWORD(v13) = 10 * v13;
      ++v24;
      v22 = (10 * v22) & (v16 - 1);
    }
    while ( v22 > v17 );
    *a2 = v21;
  }
  *a3 -= v23;
LABEL_10:
  nlohmann::json_abi_v3_11_2::detail::dtoa_impl::grisu2_round(a1, (char *)v21, v13, v17, v22, v16, a7);
}
