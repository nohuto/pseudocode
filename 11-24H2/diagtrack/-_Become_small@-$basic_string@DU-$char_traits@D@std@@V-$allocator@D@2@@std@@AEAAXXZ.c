/*
 * XREFs of ?_Become_small@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x1801E4688
 * Callers:
 *     ?reserve@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K@Z @ 0x180028890 (-reserve@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_K@Z.c)
 * Callees:
 *     ?_Deallocate_for_capacity@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@CAXAEAV?$allocator@D@2@QEAD_K@Z @ 0x180177150 (-_Deallocate_for_capacity@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@CAXAEAV-$.c)
 *     memcpy_0 @ 0x1801C5ED9 (memcpy_0.c)
 */

void __fastcall std::string::_Become_small(char **a1)
{
  char *v1; // rbx

  v1 = *a1;
  memcpy_0(a1, *a1, (size_t)(a1[2] + 1));
  std::string::_Deallocate_for_capacity((__int64)a1, v1, (__int64)a1[3]);
  a1[3] = (char *)15;
}
