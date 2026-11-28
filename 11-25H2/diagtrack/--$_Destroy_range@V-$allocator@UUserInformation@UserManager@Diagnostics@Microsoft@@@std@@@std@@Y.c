/*
 * XREFs of ??$_Destroy_range@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUUserInformation@UserManager@Diagnostics@Microsoft@@QEAU1234@AEAV?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@0@@Z @ 0x1801F91C8
 * Callers:
 *     ?RemoveUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z @ 0x18018168C (-RemoveUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z.c)
 *     ?_Tidy@?$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18018F148 (-_Tidy@-$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V-$allocator@UUserInformatio.c)
 *     ??$_Emplace_reallocate@UUserInformation@UserManager@Diagnostics@Microsoft@@@?$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUUserInformation@UserManager@Diagnostics@Microsoft@@QEAU2345@$$QEAU2345@@Z @ 0x1801F96A8 (--$_Emplace_reallocate@UUserInformation@UserManager@Diagnostics@Microsoft@@@-$vector@UUserInform.c)
 *     ??$_Uninitialized_move@PEAUUserInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@YAPEAUUserInformation@UserManager@Diagnostics@Microsoft@@QEAU1234@0PEAU1234@AEAV?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@0@@Z @ 0x1801F9AA8 (--$_Uninitialized_move@PEAUUserInformation@UserManager@Diagnostics@Microsoft@@V-$allocator@UUser.c)
 *     _std::vector_Microsoft::Diagnostics::UserManager::UserInformation_std::allocator_Microsoft::Diagnostics::UserManager::UserInformation___::_Emplace_reallocate_Microsoft::Diagnostics::UserManager::UserInformation__::_1_::catch$0 @ 0x180367A81 (_std--vector_Microsoft--Diagnostics--UserManager--UserInformation_std--allocator_Microsoft--Diag.c)
 * Callees:
 *     ??1MetricApiStorageEntry@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801992E4 (--1MetricApiStorageEntry@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::_Destroy_range<std::allocator<Microsoft::Diagnostics::UserManager::UserInformation>>(
        Microsoft::Diagnostics::MetricApiStorageEntry *this,
        Microsoft::Diagnostics::MetricApiStorageEntry *a2)
{
  Microsoft::Diagnostics::MetricApiStorageEntry *v3; // rbx

  if ( this != a2 )
  {
    v3 = this;
    do
    {
      Microsoft::Diagnostics::MetricApiStorageEntry::~MetricApiStorageEntry(v3);
      v3 = (Microsoft::Diagnostics::MetricApiStorageEntry *)((char *)v3 + 112);
    }
    while ( v3 != a2 );
  }
}
