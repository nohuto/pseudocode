/*
 * XREFs of ?_Clear_and_reserve_geometric@?$vector@U?$pair@U_GUID@@K@std@@V?$allocator@U?$pair@U_GUID@@K@std@@@2@@std@@AEAAX_K@Z @ 0x1802BE644
 * Callers:
 *     ??$_Assign_counted_range@PEAU?$pair@U_GUID@@K@std@@@?$vector@U?$pair@U_GUID@@K@std@@V?$allocator@U?$pair@U_GUID@@K@std@@@2@@std@@AEAAXPEAU?$pair@U_GUID@@K@1@_K@Z @ 0x1802BAF24 (--$_Assign_counted_range@PEAU-$pair@U_GUID@@K@std@@@-$vector@U-$pair@U_GUID@@K@std@@V-$allocator.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate_at_least_helper@V?$allocator@U?$pair@U_GUID@@K@std@@@std@@@std@@YAPEAU?$pair@U_GUID@@K@0@AEAV?$allocator@U?$pair@U_GUID@@K@std@@@0@AEA_K@Z @ 0x1802BAEF0 (--$_Allocate_at_least_helper@V-$allocator@U-$pair@U_GUID@@K@std@@@std@@@std@@YAPEAU-$pair@U_GUID.c)
 *     ?_Calculate_growth@?$vector@U?$pair@U_GUID@@K@std@@V?$allocator@U?$pair@U_GUID@@K@std@@@2@@std@@AEBA_K_K@Z @ 0x1802BE5EC (-_Calculate_growth@-$vector@U-$pair@U_GUID@@K@std@@V-$allocator@U-$pair@U_GUID@@K@std@@@2@@std@@.c)
 */

char *__fastcall std::vector<std::pair<_GUID,unsigned long>>::_Clear_and_reserve_geometric(
        char **a1,
        unsigned __int64 a2)
{
  __int64 v3; // rax
  char *v4; // rcx
  __int64 v5; // rsi
  char *v6; // rax
  char *result; // rax
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  if ( a2 > 0xCCCCCCCCCCCCCCCLL )
    std::_Xlength_error("vector too long");
  v3 = std::vector<std::pair<_GUID,unsigned long>>::_Calculate_growth(a1, a2);
  v4 = *a1;
  v5 = v3;
  if ( *a1 )
  {
    std::_Deallocate<16,0>(v4, (const struct std::nothrow_t *)(20 * ((a1[2] - v4) / 20)));
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
  v8 = v5;
  v6 = (char *)std::_Allocate_at_least_helper<std::allocator<std::pair<_GUID,unsigned long>>>((__int64)v4, &v8);
  *a1 = v6;
  a1[1] = v6;
  result = &v6[20 * v5];
  a1[2] = result;
  return result;
}
