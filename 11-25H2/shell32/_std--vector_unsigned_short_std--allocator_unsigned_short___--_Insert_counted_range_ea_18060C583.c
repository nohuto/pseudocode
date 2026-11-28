/*
 * XREFs of _std::vector_unsigned_short_std::allocator_unsigned_short___::_Insert_counted_range_unsigned_short_const____::_1_::catch$4 @ 0x18060C583
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Uninitialized_move@PEAGV?$allocator@G@std@@@std@@YAPEAGQEAG0PEAGAEAV?$allocator@G@0@@Z @ 0x18059B260 (--$_Uninitialized_move@PEAGV-$allocator@G@std@@@std@@YAPEAGQEAG0PEAGAEAV-$allocator@G@0@@Z.c)
 *     _CxxThrowException_0 @ 0x1805FD9BC (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_unsigned_short_std::allocator_unsigned_short___::_Insert_counted_range_unsigned_short_const____::_1_::catch_4(
        __int64 a1,
        __int64 a2)
{
  __int64 *v3; // rbx

  v3 = *(__int64 **)(a2 + 128);
  std::_Uninitialized_move<unsigned short *>(*(void **)(a2 + 152), *v3, *(void **)(a2 + 136));
  *v3 = *(_QWORD *)(a2 + 40);
  throw;
}
