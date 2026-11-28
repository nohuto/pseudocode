/*
 * XREFs of _std::vector_Microsoft::Diagnostics::UserManager::UserInformation_std::allocator_Microsoft::Diagnostics::UserManager::UserInformation___::_Emplace_reallocate_Microsoft::Diagnostics::UserManager::UserInformation__::_1_::catch$0 @ 0x180367A81
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x18019B370 (_CxxThrowException_0.c)
 *     ??$_Destroy_range@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUUserInformation@UserManager@Diagnostics@Microsoft@@QEAU1234@AEAV?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@0@@Z @ 0x1801F91C8 (--$_Destroy_range@V-$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@Y.c)
 */

void __fastcall __noreturn std::vector_Microsoft::Diagnostics::UserManager::UserInformation_std::allocator_Microsoft::Diagnostics::UserManager::UserInformation___::_Emplace_reallocate_Microsoft::Diagnostics::UserManager::UserInformation__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::UserManager::UserInformation>>(
    *(Microsoft::Diagnostics::MetricApiStorageEntry **)(a2 + 112),
    *(Microsoft::Diagnostics::MetricApiStorageEntry **)(a2 + 136));
  std::_Deallocate<16,0>(*(char **)(a2 + 32), (const struct std::nothrow_t *)(112LL * *(_QWORD *)(a2 + 120)));
  throw;
}
