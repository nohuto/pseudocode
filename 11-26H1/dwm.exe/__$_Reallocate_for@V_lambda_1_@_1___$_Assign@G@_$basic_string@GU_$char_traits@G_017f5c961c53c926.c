/*
 * XREFs of ??$_Reallocate_for@V_lambda_1_@?1???$_Assign@G@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV23@QEBG_K@Z@PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_1_@?1???$_Assign@G@01@AEAAAEAV01@QEBG0@Z@PEBG@Z
 * Callers:
 *     ??$_Assign@G@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@QEBG_K@Z
 * Callees:
 *     ??$_Allocate_for_capacity@$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@CAPEAGAEAV?$allocator@G@1@AEA_K@Z
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ?_Calculate_growth@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@CA_K_K00@Z
 *     ?_Xlen_string@std@@YAXXZ
 *     memcpy_0
 */

__int64 __fastcall ____Reallocate_for_V_lambda_1___1_____Assign_G___basic_string_GU__char_traits_G_std__V__allocator_G_2__std__AEAAAEAV23_QEBG_K_Z_PEBG___basic_string_GU__char_traits_G_std__V__allocator_G_2__std__AEAAAEAV01__KV_lambda_1___1_____Assign_G_01_AEAAAEAV01_QEBG0_Z_PEBG_Z(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        const void *a4)
{
  unsigned __int64 v7; // rbp
  __int64 v8; // rcx
  _QWORD *v9; // rax
  unsigned __int64 v10; // rcx
  _QWORD *v11; // rsi
  size_t v12; // rbx
  unsigned __int64 v14; // [rsp+48h] [rbp+10h] BYREF

  if ( a2 > 0x7FFFFFFFFFFFFFFELL )
  {
    std::_Xlen_string();
  }
  v7 = *(_QWORD *)(a1 + 24);
  v14 = std::wstring::_Calculate_growth(a2, v7, 0x7FFFFFFFFFFFFFFEuLL);
  v9 = std::wstring::_Allocate_for_capacity<0>(v8, &v14);
  v10 = v14;
  *(_QWORD *)(a1 + 16) = a2;
  v11 = v9;
  *(_QWORD *)(a1 + 24) = v10;
  v12 = 2 * a2;
  memcpy_0(v9, a4, v12);
  *(_WORD *)((char *)v11 + v12) = 0;
  if ( v7 > 7 )
  {
    std::_Deallocate<16>(*(_QWORD **)a1, 2 * v7 + 2);
  }
  *(_QWORD *)a1 = v11;
  return a1;
}
