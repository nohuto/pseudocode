/*
 * XREFs of _std::vector_HMONITOR_____std::allocator_HMONITOR_______::_Emplace_reallocate_HMONITOR_____const_&__::_1_::catch$0 @ 0x180605518
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180085CC8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x1805FD9BC (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_HMONITOR_____std::allocator_HMONITOR_______::_Emplace_reallocate_HMONITOR_____const____::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::_Deallocate<16,0>(*(void **)(a2 + 40), (const struct std::nothrow_t *)(8LL * *(_QWORD *)(a2 + 32)));
  throw;
}
