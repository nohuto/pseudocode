/*
 * XREFs of ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x180238BEC
 * Callers:
 *     ??0UtcApiManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802393B8 (--0UtcApiManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?_Calculate_growth@?$vector@_KV?$allocator@_K@std@@@std@@AEBA_K_K@Z @ 0x180144510 (-_Calculate_growth@-$vector@_KV-$allocator@_K@std@@@std@@AEBA_K_K@Z.c)
 *     ??$_Allocate_at_least_helper@V?$allocator@V?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@YAPEAV?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@0@AEAV?$allocator@V?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@@0@AEA_K@Z @ 0x18018DC48 (--$_Allocate_at_least_helper@V-$allocator@V-$unique_ptr@VIInspector@Diagnostics@Microsoft@@U-$de.c)
 *     memmove_0 @ 0x1801C5D85 (memmove_0.c)
 *     ??$_Uninitialized_value_construct_n@V?$allocator@U?$pair@KK@std@@@std@@@std@@YAPEAU?$pair@KK@0@PEAU10@_KAEAV?$allocator@U?$pair@KK@std@@@0@@Z @ 0x180238EE4 (--$_Uninitialized_value_construct_n@V-$allocator@U-$pair@KK@std@@@std@@@std@@YAPEAU-$pair@KK@0@P.c)
 */

__int64 __fastcall std::vector<std::pair<unsigned long,unsigned long>>::_Resize_reallocate<std::_Value_init_tag>(
        const void **a1,
        __int64 a2,
        unsigned __int64 a3)
{
  __int64 v4; // rsi
  unsigned __int64 v5; // r14
  __int64 v6; // rcx
  _QWORD *v7; // rdi
  unsigned __int64 v9; // [rsp+50h] [rbp+18h] BYREF

  v9 = a3;
  v4 = ((_BYTE *)a1[1] - (_BYTE *)*a1) >> 3;
  v5 = std::vector<unsigned __int64>::_Calculate_growth(a1, 0xCuLL);
  v9 = v5;
  v7 = std::_Allocate_at_least_helper<std::allocator<std::unique_ptr<Microsoft::Diagnostics::IInspector>>>(v6, &v9);
  std::_Uninitialized_value_construct_n<std::allocator<std::pair<unsigned long,unsigned long>>>(&v7[v4], 12 - v4, a1);
  memmove_0(v7, *a1, (_BYTE *)a1[1] - (_BYTE *)*a1);
  return std::vector<std::pair<unsigned long,unsigned long>>::_Change_array((__int64)a1, (__int64)v7, 12LL, v5);
}
