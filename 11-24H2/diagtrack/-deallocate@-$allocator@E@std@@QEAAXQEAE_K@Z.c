/*
 * XREFs of ?deallocate@?$allocator@E@std@@QEAAXQEAE_K@Z @ 0x1801431B4
 * Callers:
 *     _std::vector_unsigned_char_std::allocator_unsigned_char___::insert_::_1_::catch$0 @ 0x180364FE0 (_std--vector_unsigned_char_std--allocator_unsigned_char___--insert_--_1_--catch$0.c)
 *     _std::vector_enum_gsl::byte_std::allocator_enum_gsl::byte___::_Reallocate_0__::_1_::catch$0 @ 0x1803713CD (_std--vector_enum_gsl--byte_std--allocator_enum_gsl--byte___--_Reallocate_0__--_1_--catch$0.c)
 * Callees:
 *     <none>
 */

void __fastcall std::allocator<unsigned char>::deallocate(__int64 a1, char *a2, const struct std::nothrow_t *a3)
{
  std::_Deallocate<16,0>(a2, a3);
}
