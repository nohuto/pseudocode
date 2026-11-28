/*
 * XREFs of _std::vector_wchar_t_std::allocator_wchar_t___::_Emplace_reallocate_wchar_t__::_1_::catch$0 @ 0x18037228D
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x18019B4D0 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_wchar_t_std::allocator_wchar_t___::_Emplace_reallocate_wchar_t__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::_Deallocate<16,0>(*(char **)(a2 + 88), (const struct std::nothrow_t *)(2LL * *(_QWORD *)(a2 + 80)));
  throw;
}
