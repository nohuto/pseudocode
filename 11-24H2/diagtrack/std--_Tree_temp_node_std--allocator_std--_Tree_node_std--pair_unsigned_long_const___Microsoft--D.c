/*
 * XREFs of std::_Tree_temp_node_std::allocator_std::_Tree_node_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo__void_______::_Tree_temp_node_std::allocator_std::_Tree_node_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo__void________unsigned_long_const_&__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_ @ 0x18021608C
 * Callers:
 *     std::_Tree_std::_Tmap_traits_unsigned_long__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo____0___::_Emplace_unsigned_long_const_&__Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_ @ 0x18021728C (std--_Tree_std--_Tmap_traits_unsigned_long__Microsoft--Diagnostics--UtcWatchdog--CheckForDynamic.c)
 * Callees:
 *     ??0?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@$$QEAV01@@Z @ 0x180125BF0 (--0-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH.c)
 *     ??2@YAPEAX_KPEAX@Z @ 0x180126460 (--2@YAPEAX_KPEAX@Z.c)
 *     std::_Alloc_construct_ptr_std::allocator_std::_Tree_node_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo__void_______::_Allocate @ 0x18021E130 (std--_Alloc_construct_ptr_std--allocator_std--_Tree_node_std--pair_unsigned_long_co_ea_18021E130.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Tree_temp_node_std::allocator_std::_Tree_node_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo__void_______::_Tree_temp_node_std::allocator_std::_Tree_node_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo__void________unsigned_long_const____Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo_(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _DWORD *a4,
        _QWORD *a5)
{
  _QWORD *v6; // [rsp+28h] [rbp-90h]

  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = 0LL;
  std::_Alloc_construct_ptr_std::allocator_std::_Tree_node_std::pair_unsigned_long_const___Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_2_::LateThreadInfo__void_______::_Allocate(a1);
  v6 = operator new(56LL, (void *)(*(_QWORD *)(a1 + 8) + 32LL));
  *(_DWORD *)v6 = *a4;
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(
    v6 + 1,
    a5);
  qmemcpy(v6 + 2, a5 + 1, 0x28uLL);
  *(_QWORD *)operator new(8LL, *(void **)(a1 + 8)) = a3;
  *(_QWORD *)operator new(8LL, (void *)(*(_QWORD *)(a1 + 8) + 8LL)) = a3;
  *(_QWORD *)operator new(8LL, (void *)(*(_QWORD *)(a1 + 8) + 16LL)) = a3;
  *(_BYTE *)(*(_QWORD *)(a1 + 8) + 24LL) = 0;
  *(_BYTE *)(*(_QWORD *)(a1 + 8) + 25LL) = 0;
  return a1;
}
