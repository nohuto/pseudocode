/*
 * XREFs of ?erase@?$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@@2@0@Z @ 0x1801DF7B4
 * Callers:
 *     ?RemoveUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z @ 0x1801DF758 (-RemoveUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUUserInformation@UserManager@Diagnostics@Microsoft@@QEAU1234@AEAV?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@0@@Z @ 0x1801F9020 (--$_Destroy_range@V-$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@Y.c)
 *     ??4UserInformation@UserManager@Diagnostics@Microsoft@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x18024FC80 (--4UserInformation@UserManager@Diagnostics@Microsoft@@QEAAAEAU0123@$$QEAU0123@@Z.c)
 */

Microsoft::Diagnostics::MetricApiStorageEntry **__fastcall std::vector<Microsoft::Diagnostics::UserManager::UserInformation>::erase(
        __int64 a1,
        Microsoft::Diagnostics::MetricApiStorageEntry **a2,
        Microsoft::Diagnostics::MetricApiStorageEntry *a3,
        Microsoft::Diagnostics::MetricApiStorageEntry *a4)
{
  Microsoft::Diagnostics::MetricApiStorageEntry *v4; // rsi
  Microsoft::Diagnostics::MetricApiStorageEntry *v8; // r15
  Microsoft::Diagnostics::MetricApiStorageEntry *v9; // rdi
  Microsoft::Diagnostics::MetricApiStorageEntry **result; // rax

  v4 = a4;
  if ( a3 != a4 )
  {
    v8 = *(Microsoft::Diagnostics::MetricApiStorageEntry **)(a1 + 8);
    v9 = a3;
    if ( a4 != v8 )
    {
      do
      {
        Microsoft::Diagnostics::UserManager::UserInformation::operator=(v9, v4);
        v9 = (Microsoft::Diagnostics::MetricApiStorageEntry *)((char *)v9 + 112);
        v4 = (Microsoft::Diagnostics::MetricApiStorageEntry *)((char *)v4 + 112);
      }
      while ( v4 != v8 );
    }
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::UserManager::UserInformation>>(v9);
    *(_QWORD *)(a1 + 8) = v9;
  }
  result = a2;
  *a2 = a3;
  return result;
}
