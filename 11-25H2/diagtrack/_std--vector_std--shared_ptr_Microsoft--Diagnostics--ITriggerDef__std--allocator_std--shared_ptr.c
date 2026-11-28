/*
 * XREFs of _std::vector_std::shared_ptr_Microsoft::Diagnostics::ITriggerDef__std::allocator_std::shared_ptr_Microsoft::Diagnostics::ITriggerDef_____::_Reallocate_1__::_1_::catch$0 @ 0x18036F342
 * Callers:
 *     <none>
 * Callees:
 *     ?deallocate@?$allocator@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@std@@QEAAXQEAV?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@2@_K@Z @ 0x180103330 (-deallocate@-$allocator@V-$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@std@@QEAAXQEAV-.c)
 *     _CxxThrowException_0 @ 0x18019B370 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_std::shared_ptr_Microsoft::Diagnostics::ITriggerDef__std::allocator_std::shared_ptr_Microsoft::Diagnostics::ITriggerDef_____::_Reallocate_1__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::allocator<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>::deallocate(
    a1,
    *(void **)(a2 + 64),
    **(_QWORD **)(a2 + 72));
  throw;
}
