/*
 * XREFs of ?_Change_array@?$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUUserInformation@UserManager@Diagnostics@Microsoft@@_K1@Z @ 0x18019F134
 * Callers:
 *     ??$_Emplace_reallocate@UUserInformation@UserManager@Diagnostics@Microsoft@@@?$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUUserInformation@UserManager@Diagnostics@Microsoft@@QEAU2345@$$QEAU2345@@Z @ 0x1801A1D60 (--$_Emplace_reallocate@UUserInformation@UserManager@Diagnostics@Microsoft@@@-$vector@UUserInform.c)
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUUserInformation@UserManager@Diagnostics@Microsoft@@QEAU1234@AEAV?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@0@@Z @ 0x1801F9020 (--$_Destroy_range@V-$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@Y.c)
 */

Microsoft::Diagnostics::MetricApiStorageEntry *__fastcall std::vector<Microsoft::Diagnostics::UserManager::UserInformation>::_Change_array(
        Microsoft::Diagnostics::MetricApiStorageEntry **a1,
        Microsoft::Diagnostics::MetricApiStorageEntry *a2,
        __int64 a3,
        __int64 a4)
{
  Microsoft::Diagnostics::MetricApiStorageEntry *v6; // rcx
  Microsoft::Diagnostics::MetricApiStorageEntry *result; // rax

  v6 = *a1;
  if ( v6 )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::UserManager::UserInformation>>(v6);
    std::_Deallocate<16>(*a1, 16 * ((a1[2] - *a1) >> 4));
  }
  *a1 = a2;
  a1[1] = (Microsoft::Diagnostics::MetricApiStorageEntry *)((char *)a2 + 112 * a3);
  result = (Microsoft::Diagnostics::MetricApiStorageEntry *)((char *)a2 + 112 * a4);
  a1[2] = result;
  return result;
}
