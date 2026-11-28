/*
 * XREFs of _ShouldAllowUntrustedPreviewsForHandler_::_2_::_dynamic_atexit_destructor_for__cache__ @ 0x18060D9A0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@_N@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@_N@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@_N@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@_N@std@@PEAX@1@@Z @ 0x180212A1C (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBU_GUID@@_N@std@@PEAX@std@@@std@@@-$_Tree_v.c)
 */

void __fastcall ShouldAllowUntrustedPreviewsForHandler_::_2_::_dynamic_atexit_destructor_for__cache__()
{
  std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,bool>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<_GUID const,bool>,void *>>>(
    (__int64)&qword_1807660C0,
    (__int64)&qword_1807660C0,
    *(_QWORD *)(qword_1807660C0 + 8));
  std::_Deallocate<16,0>((void *)qword_1807660C0, (const struct std::nothrow_t *)0x30);
}
