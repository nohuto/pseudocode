/*
 * XREFs of _std::vector_int_std::allocator_int___::_Resize_reallocate_int__::_1_::catch$0 @ 0x1803BD859
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DA6D8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x180111CC8 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_int_std::allocator_int___::_Resize_reallocate_int__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::_Deallocate<16,0>(*(void **)(a2 + 104), (struct std::nothrow_t *)(4LL * *(_QWORD *)(a2 + 88)));
  throw;
}
