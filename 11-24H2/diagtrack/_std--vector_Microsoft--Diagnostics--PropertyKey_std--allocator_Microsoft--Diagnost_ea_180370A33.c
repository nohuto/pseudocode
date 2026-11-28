/*
 * XREFs of _std::vector_Microsoft::Diagnostics::PropertyKey_std::allocator_Microsoft::Diagnostics::PropertyKey___::_Reallocate_0__::_1_::catch$0 @ 0x180370A33
 * Callers:
 *     <none>
 * Callees:
 *     ?deallocate@?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@std@@QEAAXQEAU?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@2@_K@Z @ 0x180106C54 (-deallocate@-$allocator@U-$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@std@@QEAAXQEAU-.c)
 *     _CxxThrowException_0 @ 0x18019B4D0 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_Microsoft::Diagnostics::PropertyKey_std::allocator_Microsoft::Diagnostics::PropertyKey___::_Reallocate_0__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::allocator<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>::deallocate(
    a1,
    *(_QWORD **)(a2 + 64),
    **(_QWORD **)(a2 + 72));
  throw;
}
