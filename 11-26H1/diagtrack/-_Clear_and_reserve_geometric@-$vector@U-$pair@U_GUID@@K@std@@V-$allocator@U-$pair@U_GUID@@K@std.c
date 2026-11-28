/*
 * XREFs of ?_Clear_and_reserve_geometric@?$vector@U?$pair@U_GUID@@K@std@@V?$allocator@U?$pair@U_GUID@@K@std@@@2@@std@@AEAAX_K@Z @ 0x1802E9C8C
 * Callers:
 *     ??$_Assign_counted_range@PEAU?$pair@U_GUID@@K@std@@@?$vector@U?$pair@U_GUID@@K@std@@V?$allocator@U?$pair@U_GUID@@K@std@@@2@@std@@AEAAXPEAU?$pair@U_GUID@@K@1@_K@Z @ 0x1802E7CB8 (--$_Assign_counted_range@PEAU-$pair@U_GUID@@K@std@@@-$vector@U-$pair@U_GUID@@K@std@@V-$allocator.c)
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x1801CF1AC (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ?_Calculate_growth@?$vector@U?$pair@U_GUID@@K@std@@V?$allocator@U?$pair@U_GUID@@K@std@@@2@@std@@AEBA_K_K@Z @ 0x1801ED13C (-_Calculate_growth@-$vector@U-$pair@U_GUID@@K@std@@V-$allocator@U-$pair@U_GUID@@K@std@@@2@@std@@.c)
 */

char *__fastcall std::vector<std::pair<_GUID,unsigned long>>::_Clear_and_reserve_geometric(
        void **a1,
        unsigned __int64 a2)
{
  unsigned __int64 v3; // rbx
  unsigned __int64 v4; // rbx
  char *v5; // rax
  char *result; // rax

  if ( a2 > 0xCCCCCCCCCCCCCCCLL )
    std::_Xlength_error("vector too long");
  v3 = std::vector<std::pair<_GUID,unsigned long>>::_Calculate_growth(a1, a2);
  if ( *a1 )
  {
    std::_Deallocate<16>(*a1, (struct std::nothrow_t *)(20 * (((_BYTE *)a1[2] - (_BYTE *)*a1) / 20)));
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
  if ( v3 > 0xCCCCCCCCCCCCCCCLL )
    std::_Throw_bad_array_new_length();
  v4 = 20 * v3;
  v5 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(v4);
  *a1 = v5;
  a1[1] = v5;
  result = &v5[v4];
  a1[2] = result;
  return result;
}
