/*
 * XREFs of ?RemoveUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z @ 0x18018168C
 * Callers:
 *     ?HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z @ 0x1800E96C4 (-HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z.c)
 * Callees:
 *     ?GetSession@UserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z @ 0x1800EAE6C (-GetSession@UserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUUserInformation@UserManager@Diagnostics@Microsoft@@QEAU1234@AEAV?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@0@@Z @ 0x1801F91C8 (--$_Destroy_range@V-$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@Y.c)
 *     ??4UserInformation@UserManager@Diagnostics@Microsoft@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x1801FAE28 (--4UserInformation@UserManager@Diagnostics@Microsoft@@QEAAAEAU0123@$$QEAU0123@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::UserManager::RemoveUser(
        Microsoft::Diagnostics::UserManager *this,
        int a2,
        __int64 a3)
{
  struct Microsoft::Diagnostics::UserManager::SessionInformation *Session; // r14
  Microsoft::Diagnostics::MetricApiStorageEntry *v5; // rdi
  Microsoft::Diagnostics::MetricApiStorageEntry *i; // rbx
  Microsoft::Diagnostics::MetricApiStorageEntry *j; // rsi
  Microsoft::Diagnostics::MetricApiStorageEntry *v8; // rsi

  Session = Microsoft::Diagnostics::UserManager::GetSession(this, a2);
  v5 = (Microsoft::Diagnostics::MetricApiStorageEntry *)*((_QWORD *)Session + 2);
  for ( i = (Microsoft::Diagnostics::MetricApiStorageEntry *)*((_QWORD *)Session + 1);
        i != v5 && *(_QWORD *)i != a3;
        i = (Microsoft::Diagnostics::MetricApiStorageEntry *)((char *)i + 112) )
  {
    ;
  }
  if ( i != v5 )
  {
    for ( j = (Microsoft::Diagnostics::MetricApiStorageEntry *)((char *)i + 112);
          j != v5;
          j = (Microsoft::Diagnostics::MetricApiStorageEntry *)((char *)j + 112) )
    {
      if ( *(_QWORD *)j != a3 )
      {
        Microsoft::Diagnostics::UserManager::UserInformation::operator=(i, j);
        i = (Microsoft::Diagnostics::MetricApiStorageEntry *)((char *)i + 112);
      }
    }
    if ( i != v5 )
    {
      v8 = (Microsoft::Diagnostics::MetricApiStorageEntry *)*((_QWORD *)Session + 2);
      while ( v5 != v8 )
      {
        Microsoft::Diagnostics::UserManager::UserInformation::operator=(i, v5);
        i = (Microsoft::Diagnostics::MetricApiStorageEntry *)((char *)i + 112);
        v5 = (Microsoft::Diagnostics::MetricApiStorageEntry *)((char *)v5 + 112);
      }
      std::_Destroy_range<std::allocator<Microsoft::Diagnostics::UserManager::UserInformation>>(i);
      *((_QWORD *)Session + 2) = i;
    }
  }
}
