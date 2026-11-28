/*
 * XREFs of ?deallocate@?$allocator@UTODSolarEntry@@@std@@QEAAXQEAUTODSolarEntry@@_K@Z @ 0x180512C00
 * Callers:
 *     _std::vector_TODSolarEntry_std::allocator_TODSolarEntry___::_Emplace_reallocate_TODSolarEntry__::_1_::catch$4 @ 0x18060B559 (_std--vector_TODSolarEntry_std--allocator_TODSolarEntry___--_Emplace_reallocate_TODSolarEntry__-.c)
 *     _std::vector_TODSolarEntry_std::allocator_TODSolarEntry___::_Reallocate_0__::_1_::catch$0 @ 0x18060B593 (_std--vector_TODSolarEntry_std--allocator_TODSolarEntry___--_Reallocate_0__--_1_--catch$0.c)
 * Callees:
 *     <none>
 */

void __fastcall std::allocator<TODSolarEntry>::deallocate(__int64 a1, void *a2, __int64 a3)
{
  std::_Deallocate<16,0>(a2, (const struct std::nothrow_t *)(40 * a3));
}
