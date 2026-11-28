/*
 * XREFs of ?_Become_small@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18012C71C
 * Callers:
 *     ?ToString@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18008CBA0 (-ToString@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@.c)
 * Callees:
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179AB0 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     memcpy_0 @ 0x1801C5D79 (memcpy_0.c)
 */

__int64 __fastcall std::wstring::_Become_small(const void **a1)
{
  const void *v2; // rbx
  __int64 v3; // rcx
  __int64 result; // rax

  v2 = *a1;
  memcpy_0(a1, *a1, 2LL * (_QWORD)a1[2] + 2);
  result = std::wstring::_Deallocate_for_capacity(v3, v2, a1[3]);
  a1[3] = (const void *)7;
  return result;
}
