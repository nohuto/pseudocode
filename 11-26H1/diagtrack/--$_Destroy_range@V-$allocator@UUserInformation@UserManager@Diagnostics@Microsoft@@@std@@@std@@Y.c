/*
 * XREFs of ??$_Destroy_range@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUUserInformation@UserManager@Diagnostics@Microsoft@@QEAU1234@AEAV?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@0@@Z @ 0x1801F9020
 * Callers:
 *     ?_Change_array@?$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUUserInformation@UserManager@Diagnostics@Microsoft@@_K1@Z @ 0x18019F134 (-_Change_array@-$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V-$allocator@UUserIn.c)
 *     ??$_Uninitialized_move@PEAUUserInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@YAPEAUUserInformation@UserManager@Diagnostics@Microsoft@@QEAU1234@0PEAU1234@AEAV?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@0@@Z @ 0x1801A198C (--$_Uninitialized_move@PEAUUserInformation@UserManager@Diagnostics@Microsoft@@V-$allocator@UUser.c)
 *     ?erase@?$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@@2@0@Z @ 0x1801DF7B4 (-erase@-$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V-$allocator@UUserInformatio.c)
 *     ?_Tidy@?$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1801F5818 (-_Tidy@-$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V-$allocator@UUserInformatio.c)
 *     ??1_Reallocation_guard@?$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18024FBD8 (--1_Reallocation_guard@-$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V-$allocator.c)
 * Callees:
 *     ??1MetricApiStorageEntry@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801A5288 (--1MetricApiStorageEntry@Diagnostics@Microsoft@@QEAA@XZ.c)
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
