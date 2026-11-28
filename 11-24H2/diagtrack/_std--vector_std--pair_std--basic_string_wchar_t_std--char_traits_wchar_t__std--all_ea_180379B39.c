/*
 * XREFs of _std::vector_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____unsigned_long__std::allocator_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____unsigned_long_____::_Emplace_reallocate_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____unsigned_long__const___::_1_::catch$0 @ 0x180379B39
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUPropertyKey@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UPropertyKey@Diagnostics@Microsoft@@@0@@Z @ 0x180077FD0 (--$_Destroy_range@V-$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUPropertyKe.c)
 *     ?deallocate@?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@std@@QEAAXQEAU?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@2@_K@Z @ 0x180106C54 (-deallocate@-$allocator@U-$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@std@@QEAAXQEAU-.c)
 *     _CxxThrowException_0 @ 0x18019B4D0 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____unsigned_long__std::allocator_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____unsigned_long_____::_Emplace_reallocate_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____unsigned_long__const___::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rcx

  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::PropertyKey>>(
    *(Microsoft::Diagnostics::ScenarioDef::EscalationProperties **)(a2 + 112),
    *(Microsoft::Diagnostics::ScenarioDef::EscalationProperties **)(a2 + 120));
  std::allocator<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>::deallocate(
    v3,
    *(_QWORD **)(a2 + 32),
    *(_QWORD *)(a2 + 136));
  throw;
}
