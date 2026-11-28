/*
 * XREFs of _std::vector_std::pair_bool_Microsoft::Diagnostics::TriggerFilterInst____std::allocator_std::pair_bool_Microsoft::Diagnostics::TriggerFilterInst_______::_Emplace_reallocate_bool_const_&_Microsoft::Diagnostics::TriggerFilterInst____::_1_::catch$0 @ 0x18035F072
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x18019B370 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_std::pair_bool_Microsoft::Diagnostics::TriggerFilterInst____std::allocator_std::pair_bool_Microsoft::Diagnostics::TriggerFilterInst_______::_Emplace_reallocate_bool_const___Microsoft::Diagnostics::TriggerFilterInst____::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::_Deallocate<16,0>(*(char **)(a2 + 104), (const struct std::nothrow_t *)(16LL * *(_QWORD *)(a2 + 96)));
  throw;
}
