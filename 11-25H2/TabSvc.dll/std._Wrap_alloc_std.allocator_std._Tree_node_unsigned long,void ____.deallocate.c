/*
 * XREFs of ?deallocate@?$_Wrap_alloc@V?$allocator@U?$_Tree_node@KPEAX@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@KPEAX@2@_K@Z
 * Callers:
 *     _std::_Tree_alloc_0_std::_Tree_base_types_unsigned_long_std::allocator_unsigned_long_____::_Buyheadnode_::_1_::catch$0
 *     _std::_Tree_buy_unsigned_long_std::allocator_unsigned_long___::_Buynode0_::_1_::catch$0
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Wrap_alloc<std::allocator<std::_Tree_node<unsigned long,void *>>>::deallocate(
        __int64 a1,
        __int64 a2)
{
  return operator delete(a2);
}
