/*
 * XREFs of _std::vector_Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS_std::allocator_Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS___::_Reallocate_0__::_1_::catch$0 @ 0x1803790CB
 * Callers:
 *     <none>
 * Callees:
 *     ?deallocate@?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@QEAAXQEAUPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@_K@Z @ 0x180117E9C (-deallocate@-$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@QEAAXQEAUPROV.c)
 *     _CxxThrowException_0 @ 0x18019B4D0 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS_std::allocator_Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS___::_Reallocate_0__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::allocator<Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS>::deallocate(
    a1,
    *(void **)(a2 + 64),
    **(_QWORD **)(a2 + 72));
  throw;
}
