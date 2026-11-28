/*
 * XREFs of ??1?$_Alloc_construct_ptr@V?$allocator@U?$_List_node@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x1800DA3EC
 * Callers:
 *     ??$emplace@AEBQEAUHWND__@@@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@@std@@_N@1@AEBQEAUHWND__@@@Z @ 0x1800ED988 (--$emplace@AEBQEAUHWND__@@@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAUHWND__@@U-$.c)
 *     ??1?$_List_node_emplace_op2@V?$allocator@U?$_List_node@PEAUHWND__@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x180110568 (--1-$_List_node_emplace_op2@V-$allocator@U-$_List_node@PEAUHWND__@@PEAX@std@@@std@@@std@@QEAA@XZ.c)
 *     ??1?$_List_node_emplace_op2@V?$allocator@U?$_List_node@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x180177F24 (--1-$_List_node_emplace_op2@V-$allocator@U-$_List_node@V-$ComPtr@UIImmersiveMonitor@@@WRL@Micros.c)
 *     _CompactOverlayManager::RegisterFullscreenListenersForMonitor_::_1_::dtor$4 @ 0x1803B673C (_CompactOverlayManager--RegisterFullscreenListenersForMonitor_--_1_--dtor$4.c)
 *     _std::_Hash_std::_Uset_traits_HWND_____std::_Uhash_compare_HWND_____std::hash_HWND______std::equal_to_HWND________std::allocator_HWND______0___::emplace_HWND_____const_&__::_1_::dtor$1 @ 0x1803B8937 (_std--_Hash_std--_Uset_traits_HWND_____std--_Uhash_compare_HWND_____std--hash_HWND__ea_1803B8937.c)
 *     _std::_List_node_emplace_op2_std::allocator_std::_List_node_Microsoft::WRL::ComPtr_IImmersiveMonitor__void_______::_List_node_emplace_op2_std::allocator_std::_List_node_Microsoft::WRL::ComPtr_IImmersiveMonitor__void________Microsoft::WRL::ComPtr_IImmersiveMonitor____::_1_::dtor$0 @ 0x1803BA51C (_std--_List_node_emplace_op2_std--allocator_std--_List_node_Microsoft--WRL--ComPtr_IImmersiveMon.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DA6D8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

__int64 __fastcall std::_Alloc_construct_ptr<std::allocator<std::_List_node<Microsoft::WRL::ComPtr<FullscreenEventListener>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_List_node<Microsoft::WRL::ComPtr<FullscreenEventListener>,void *>>>(
        __int64 a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 8);
  if ( v1 )
    return std::_Deallocate<16,0>(v1, 24LL);
  return result;
}
