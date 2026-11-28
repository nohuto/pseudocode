/*
 * XREFs of ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@U?$pair@U_GUID@@K@std@@V?$allocator@U?$pair@U_GUID@@K@std@@@2@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1802BCAA8
 * Callers:
 *     ??$_Resize@U_Value_init_tag@std@@@?$vector@U?$pair@U_GUID@@K@std@@V?$allocator@U?$pair@U_GUID@@K@std@@@2@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x18017E618 (--$_Resize@U_Value_init_tag@std@@@-$vector@U-$pair@U_GUID@@K@std@@V-$allocator@U-$pair@U_GUID@@K.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     memmove_0 @ 0x1801C5EE5 (memmove_0.c)
 *     ??$_Allocate_at_least_helper@V?$allocator@U?$pair@U_GUID@@K@std@@@std@@@std@@YAPEAU?$pair@U_GUID@@K@0@AEAV?$allocator@U?$pair@U_GUID@@K@std@@@0@AEA_K@Z @ 0x1802BC700 (--$_Allocate_at_least_helper@V-$allocator@U-$pair@U_GUID@@K@std@@@std@@@std@@YAPEAU-$pair@U_GUID.c)
 *     ??$_Uninitialized_value_construct_n@V?$allocator@U?$pair@U_GUID@@K@std@@@std@@@std@@YAPEAU?$pair@U_GUID@@K@0@PEAU10@_KAEAV?$allocator@U?$pair@U_GUID@@K@std@@@0@@Z @ 0x1802BCBA4 (--$_Uninitialized_value_construct_n@V-$allocator@U-$pair@U_GUID@@K@std@@@std@@@std@@YAPEAU-$pair.c)
 *     ?_Calculate_growth@?$vector@U?$pair@U_GUID@@K@std@@V?$allocator@U?$pair@U_GUID@@K@std@@@2@@std@@AEBA_K_K@Z @ 0x1802BFDFC (-_Calculate_growth@-$vector@U-$pair@U_GUID@@K@std@@V-$allocator@U-$pair@U_GUID@@K@std@@@2@@std@@.c)
 */

__int64 __fastcall std::vector<std::pair<_GUID,unsigned long>>::_Resize_reallocate<std::_Value_init_tag>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // r14
  __int64 v5; // rsi
  __int64 v6; // rcx
  _QWORD *v7; // rdi
  __int64 result; // rax
  __int64 v9; // [rsp+60h] [rbp+18h] BYREF

  v9 = a3;
  v4 = (*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) / 20LL;
  v5 = std::vector<std::pair<_GUID,unsigned long>>::_Calculate_growth(a1, 10LL);
  v9 = v5;
  v7 = std::_Allocate_at_least_helper<std::allocator<std::pair<_GUID,unsigned long>>>(v6, &v9);
  std::_Uninitialized_value_construct_n<std::allocator<std::pair<_GUID,unsigned long>>>((char *)v7 + 20 * v4, 10 - v4);
  memmove_0(v7, *(const void **)a1, *(_QWORD *)(a1 + 8) - *(_QWORD *)a1);
  if ( *(_QWORD *)a1 )
    std::_Deallocate<16,0>(
      *(char **)a1,
      (const struct std::nothrow_t *)(20 * ((*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) / 20LL)));
  *(_QWORD *)a1 = v7;
  *(_QWORD *)(a1 + 8) = v7 + 25;
  result = 5 * v5;
  *(_QWORD *)(a1 + 16) = (char *)v7 + 20 * v5;
  return result;
}
