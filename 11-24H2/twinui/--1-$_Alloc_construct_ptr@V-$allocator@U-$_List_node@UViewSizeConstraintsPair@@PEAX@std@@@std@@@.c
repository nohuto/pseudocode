/*
 * XREFs of ??1?$_Alloc_construct_ptr@V?$allocator@U?$_List_node@UViewSizeConstraintsPair@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x180179F34
 * Callers:
 *     ??1?$_List_node_emplace_op2@V?$allocator@U?$_List_node@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x180179F58 (--1-$_List_node_emplace_op2@V-$allocator@U-$_List_node@U-$pair@$$CBV-$ComPtr@UIApplicationView@@.c)
 *     ??$emplace@AEAKAEAUEventRegistrationToken@@@?$_Hash@V?$_Umap_traits@KUEventRegistrationToken@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@3@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUEventRegistrationToken@@@std@@@std@@@std@@@std@@_N@1@AEAKAEAUEventRegistrationToken@@@Z @ 0x18021EF20 (--$emplace@AEAKAEAUEventRegistrationToken@@@-$_Hash@V-$_Umap_traits@KUEventRegistrationToken@@V-.c)
 *     ??1?$_List_node_emplace_op2@V?$allocator@U?$_List_node@U?$pair@$$CBKUEventRegistrationToken@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x18021F43C (--1-$_List_node_emplace_op2@V-$allocator@U-$_List_node@U-$pair@$$CBKUEventRegistrationToken@@@st.c)
 *     ??1?$_List_node_emplace_op2@V?$allocator@U?$_List_node@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x180364DC4 (--1-$_List_node_emplace_op2@V-$allocator@U-$_List_node@U-$pair@$$CBHV-$ComPtr@VShellHotkeyRegist.c)
 *     _std::_Hash_std::_Umap_traits_unsigned_long_EventRegistrationToken_std::_Uhash_compare_unsigned_long_std::hash_unsigned_long__std::equal_to_unsigned_long____std::allocator_std::pair_unsigned_long_const__EventRegistrationToken____0___::emplace_unsigned_long_&_EventRegistrationToken_&__::_1_::dtor$1 @ 0x1803BADB9 (_std--_Hash_std--_Umap_traits_unsigned_long_EventRegistrationToken_std--_Uhash_compare_unsigned_.c)
 *     _std::_List_node_emplace_op2_std::allocator_std::_List_node_std::pair_int_const__Microsoft::WRL::ComPtr_ShellHotkeyRegistrationImpl____void_______::_List_node_emplace_op2_std::allocator_std::_List_node_std::pair_int_const__Microsoft::WRL::ComPtr_ShellHotkeyRegistrationImpl____void________std::pair_int_Microsoft::WRL::ComPtr_ShellHotkeyRegistrationImpl______::_1_::dtor$0 @ 0x1803C3ABB (_std--_List_node_emplace_op2_std--allocator_std--_List_node_std--pair_int_const__Microsoft--WRL-.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DA788 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::_Alloc_construct_ptr<std::allocator<std::_List_node<ViewSizeConstraintsPair,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_List_node<ViewSizeConstraintsPair,void *>>>(
        __int64 a1)
{
  void *v1; // rcx

  v1 = *(void **)(a1 + 8);
  if ( v1 )
    std::_Deallocate<16,0>(v1, (struct std::nothrow_t *)0x20);
}
