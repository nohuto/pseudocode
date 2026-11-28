/*
 * XREFs of ?_Tidy@?$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1801F5818
 * Callers:
 *     ?TryToResolveSidToUserAccount@ITriggerInst@Diagnostics@Microsoft@@AEAA_NK@Z @ 0x1800BDB48 (-TryToResolveSidToUserAccount@ITriggerInst@Diagnostics@Microsoft@@AEAA_NK@Z.c)
 *     ?GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@Z @ 0x18013D530 (-GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@.c)
 *     ?GetXboxUsersForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@K@Z @ 0x18013D6CC (-GetXboxUsersForSession@UserManager@Diagnostics@Microsoft@@QEAA-AV-$vector@UXboxUser@Diagnostics.c)
 *     ?GetSession@UserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z @ 0x18013D89C (-GetSession@UserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z.c)
 *     ??$emplace@USessionInformation@UserManager@Diagnostics@Microsoft@@@?$vector@USessionInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@@1@$$QEAUSessionInformation@UserManager@Diagnostics@Microsoft@@@Z @ 0x18013D910 (--$emplace@USessionInformation@UserManager@Diagnostics@Microsoft@@@-$vector@USessionInformation@.c)
 *     ??1SessionInformation@UserManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801A3E90 (--1SessionInformation@UserManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Destroy_range@V?$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUSessionInformation@UserManager@Diagnostics@Microsoft@@QEAU1234@AEAV?$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@0@@Z @ 0x1801E7BC0 (--$_Destroy_range@V-$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std.c)
 *     ??$_Move_backward_unchecked@PEAUSessionInformation@UserManager@Diagnostics@Microsoft@@PEAU1234@@std@@YAPEAUSessionInformation@UserManager@Diagnostics@Microsoft@@PEAU1234@00@Z @ 0x18024EEDC (--$_Move_backward_unchecked@PEAUSessionInformation@UserManager@Diagnostics@Microsoft@@PEAU1234@@.c)
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUUserInformation@UserManager@Diagnostics@Microsoft@@QEAU1234@AEAV?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@0@@Z @ 0x1801F9020 (--$_Destroy_range@V-$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@Y.c)
 */

void __fastcall std::vector<Microsoft::Diagnostics::UserManager::UserInformation>::_Tidy(__int64 a1)
{
  Microsoft::Diagnostics::MetricApiStorageEntry *v2; // rcx

  v2 = *(Microsoft::Diagnostics::MetricApiStorageEntry **)a1;
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::UserManager::UserInformation>>(v2);
    std::_Deallocate<16>(
      *(void **)a1,
      (struct std::nothrow_t *)(16 * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 4)));
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
