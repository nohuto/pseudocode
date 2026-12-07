/*
 * XREFs of _std::_Tree_alloc_0_std::_Tree_base_types_unsigned_long_std::allocator_unsigned_long_____::_Buyheadnode_::_1_::catch$0
 * Callers:
 *     <none>
 * Callees:
 *     ?deallocate@?$_Wrap_alloc@V?$allocator@U?$_Tree_node@KPEAX@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@KPEAX@2@_K@Z
 *     _CxxThrowException_0
 */

void __fastcall __noreturn std::_Tree_alloc_0_std::_Tree_base_types_unsigned_long_std::allocator_unsigned_long_____::_Buyheadnode_::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::_Wrap_alloc<std::allocator<std::_Tree_node<unsigned long,void *>>>::deallocate(a1, *(_QWORD *)(a2 + 48));
  throw;
}
