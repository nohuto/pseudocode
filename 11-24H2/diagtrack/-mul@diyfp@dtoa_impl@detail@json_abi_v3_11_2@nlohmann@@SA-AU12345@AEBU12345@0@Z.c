/*
 * XREFs of ?mul@diyfp@dtoa_impl@detail@json_abi_v3_11_2@nlohmann@@SA?AU12345@AEBU12345@0@Z @ 0x1802104D0
 * Callers:
 *     ?grisu2@dtoa_impl@detail@json_abi_v3_11_2@nlohmann@@YAXPEADAEAH1Udiyfp@1234@22@Z @ 0x18020FE6C (-grisu2@dtoa_impl@detail@json_abi_v3_11_2@nlohmann@@YAXPEADAEAH1Udiyfp@1234@22@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall nlohmann::json_abi_v3_11_2::detail::dtoa_impl::diyfp::mul(
        __int64 a1,
        __int64 a2,
        unsigned __int64 *a3)
{
  unsigned __int64 v3; // r10
  __int64 v5; // rax
  __int64 v6; // r9
  __int64 v7; // rbx
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // r11
  unsigned __int64 v10; // r9
  __int64 result; // rax

  v3 = *a3;
  v5 = (unsigned int)*(_QWORD *)a2;
  v6 = (unsigned int)*a3;
  v7 = HIDWORD(*(_QWORD *)a2);
  v8 = v7 * v6;
  v3 >>= 32;
  v9 = v5 * v3;
  v10 = (unsigned int)(v7 * v6) + ((unsigned __int64)(v5 * v6) >> 32);
  result = a1;
  *(_DWORD *)(a1 + 8) = *((_DWORD *)a3 + 2) + 64 + *(_DWORD *)(a2 + 8);
  *(_QWORD *)a1 = HIDWORD(v9) + HIDWORD(v8) + v7 * v3 + (((unsigned int)v9 + v10 + 0x80000000) >> 32);
  return result;
}
