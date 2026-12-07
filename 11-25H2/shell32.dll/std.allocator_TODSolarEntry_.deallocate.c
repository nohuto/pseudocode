/*
 * XREFs of ?deallocate@?$allocator@UTODSolarEntry@@@std@@QEAAXQEAUTODSolarEntry@@_K@Z
 * Callers:
 *     _std::vector_TODSolarEntry_std::allocator_TODSolarEntry___::_Emplace_reallocate_TODSolarEntry__::_1_::catch$4
 *     _std::vector_TODSolarEntry_std::allocator_TODSolarEntry___::_Reallocate_0__::_1_::catch$0
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 */

void __fastcall std::allocator<TODSolarEntry>::deallocate(__int64 a1, void *a2, __int64 a3)
{
  std::_Deallocate<16,0>(a2, (const struct std::nothrow_t *)(40 * a3));
}
