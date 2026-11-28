/*
 * XREFs of ??$_Uninitialized_move@PEAUUserInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@YAPEAUUserInformation@UserManager@Diagnostics@Microsoft@@QEAU1234@0PEAU1234@AEAV?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@0@@Z @ 0x1801A198C
 * Callers:
 *     ??$_Emplace_reallocate@UUserInformation@UserManager@Diagnostics@Microsoft@@@?$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUUserInformation@UserManager@Diagnostics@Microsoft@@QEAU2345@$$QEAU2345@@Z @ 0x1801A1D60 (--$_Emplace_reallocate@UUserInformation@UserManager@Diagnostics@Microsoft@@@-$vector@UUserInform.c)
 * Callees:
 *     ??0UserInformation@UserManager@Diagnostics@Microsoft@@QEAA@$$QEAU0123@@Z @ 0x1801EF1FC (--0UserInformation@UserManager@Diagnostics@Microsoft@@QEAA@$$QEAU0123@@Z.c)
 *     ??$_Destroy_range@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUUserInformation@UserManager@Diagnostics@Microsoft@@QEAU1234@AEAV?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@0@@Z @ 0x1801F9020 (--$_Destroy_range@V-$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@Y.c)
 */

Microsoft::Diagnostics::MetricApiStorageEntry *__fastcall std::_Uninitialized_move<Microsoft::Diagnostics::UserManager::UserInformation *>(
        __int64 a1,
        __int64 a2,
        Microsoft::Diagnostics::MetricApiStorageEntry *a3)
{
  __int64 v4; // r10
  __int64 v5; // r10
  __int64 v6; // r11

  v4 = a1;
  if ( a1 != a2 )
  {
    do
    {
      Microsoft::Diagnostics::UserManager::UserInformation::UserInformation(a3, v4);
      a3 = (Microsoft::Diagnostics::MetricApiStorageEntry *)((char *)a3 + 112);
      v4 = v5 + 112;
    }
    while ( v4 != v6 );
  }
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::UserManager::UserInformation>>(a3);
  return a3;
}
