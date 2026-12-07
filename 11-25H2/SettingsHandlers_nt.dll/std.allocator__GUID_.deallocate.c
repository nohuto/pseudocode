/*
 * XREFs of ?deallocate@?$allocator@U_GUID@@@std@@QEAAXQEAU_GUID@@_K@Z
 * Callers:
 *     _std::vector__GUID_std::allocator__GUID___::_Emplace_reallocate__GUID_const_&__::_1_::catch$0
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 */

void __fastcall std::allocator<_GUID>::deallocate(__int64 a1, void *a2, __int64 a3)
{
  std::_Deallocate<16,0>(a2, 16 * a3);
}
