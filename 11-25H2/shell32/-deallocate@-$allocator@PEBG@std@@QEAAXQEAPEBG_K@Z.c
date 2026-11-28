/*
 * XREFs of ?deallocate@?$allocator@PEBG@std@@QEAAXQEAPEBG_K@Z @ 0x180231708
 * Callers:
 *     _std::vector_unsigned_short_const___std::allocator_unsigned_short_const_____::_Emplace_reallocate_unsigned_short_const_(&)[8]__::_1_::catch$0 @ 0x1806054EE (_std--vector_unsigned_short_const___std--allocator_unsigned_short_const_____--_Emplace_reallocat.c)
 * Callees:
 *     <none>
 */

void __fastcall std::allocator<unsigned short const *>::deallocate(__int64 a1, void *a2, __int64 a3)
{
  std::_Deallocate<16,0>(a2, (const struct std::nothrow_t *)(8 * a3));
}
