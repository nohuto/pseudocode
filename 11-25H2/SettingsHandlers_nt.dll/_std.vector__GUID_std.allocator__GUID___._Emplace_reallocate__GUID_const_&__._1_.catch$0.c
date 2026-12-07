/*
 * XREFs of _std::vector__GUID_std::allocator__GUID___::_Emplace_reallocate__GUID_const_&__::_1_::catch$0
 * Callers:
 *     <none>
 * Callees:
 *     ?deallocate@?$allocator@U_GUID@@@std@@QEAAXQEAU_GUID@@_K@Z
 *     _CxxThrowException_0
 */

void __fastcall __noreturn std::vector__GUID_std::allocator__GUID___::_Emplace_reallocate__GUID_const____::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::allocator<_GUID>::deallocate(a1, *(void **)(a2 + 88), *(_QWORD *)(a2 + 80));
  throw;
}
