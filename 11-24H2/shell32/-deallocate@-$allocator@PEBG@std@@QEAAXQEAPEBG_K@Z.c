/*
 * XREFs of ?deallocate@?$allocator@PEBG@std@@QEAAXQEAPEBG_K@Z @ 0x180234CC8
 * Callers:
 *     _std::vector_unsigned_short_const___std::allocator_unsigned_short_const_____::_Emplace_reallocate_unsigned_short_const_(&)[8]__::_1_::catch$0 @ 0x1805EEA4E (_std--vector_unsigned_short_const___std--allocator_unsigned_short_const_____--_Emplace_reallocat.c)
 * Callees:
 *     <none>
 */

void __fastcall std::allocator<unsigned short const *>::deallocate(__int64 a1, char *a2, __int64 a3)
{
  std::_Deallocate<16,0>(a2, (const struct std::nothrow_t *)(8 * a3));
}
