/*
 * XREFs of ?deallocate@?$allocator@UtagRECT@@@std@@QEAAXQEAUtagRECT@@_K@Z
 * Callers:
 *     _std::vector_tagRECT_std::allocator_tagRECT___::_Reallocate_0__::_1_::catch$0
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 */

void __fastcall std::allocator<tagRECT>::deallocate(__int64 a1, void *a2, __int64 a3)
{
  std::_Deallocate<16,0>(a2, (struct std::nothrow_t *)(16 * a3));
}
