/*
 * XREFs of ?GetSession@UserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z @ 0x1800EAE6C
 * Callers:
 *     ?HandleSessionConnectEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_N@Z @ 0x1800E95D0 (-HandleSessionConnectEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_N@Z.c)
 *     ?AddUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z @ 0x1801803C0 (-AddUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z.c)
 *     ?RemoveUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z @ 0x18018168C (-RemoveUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z.c)
 *     ?GetActiveUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@Z @ 0x1801FBC0C (-GetActiveUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_t.c)
 *     ?OnGamerAccountChanged@UserManager@Diagnostics@Microsoft@@AEAAJK@Z @ 0x1801FC51C (-OnGamerAccountChanged@UserManager@Diagnostics@Microsoft@@AEAAJK@Z.c)
 * Callees:
 *     ??$emplace@USessionInformation@UserManager@Diagnostics@Microsoft@@@?$vector@USessionInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@@1@$$QEAUSessionInformation@UserManager@Diagnostics@Microsoft@@@Z @ 0x18018B548 (--$emplace@USessionInformation@UserManager@Diagnostics@Microsoft@@@-$vector@USessionInformation@.c)
 *     ?_Tidy@?$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18018F148 (-_Tidy@-$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V-$allocator@UUserInformatio.c)
 */

// Hidden C++ exception states: #wind=1
struct Microsoft::Diagnostics::UserManager::SessionInformation *__fastcall Microsoft::Diagnostics::UserManager::GetSession(
        Microsoft::Diagnostics::UserManager *this,
        int a2)
{
  _DWORD *v2; // r8
  _DWORD **v3; // rcx
  _DWORD *i; // rbx
  _DWORD v6[2]; // [rsp+20h] [rbp-28h] BYREF
  __int128 v7; // [rsp+28h] [rbp-20h] BYREF
  __int64 v8; // [rsp+38h] [rbp-10h]
  char v9; // [rsp+50h] [rbp+8h] BYREF

  v2 = (_DWORD *)*((_QWORD *)this + 15);
  v3 = (_DWORD **)((char *)this + 112);
  for ( i = *v3; i != v2 && *i != a2; i += 8 )
    ;
  if ( i == v2 )
  {
    v6[0] = a2;
    v6[1] = 0;
    v7 = 0LL;
    v8 = 0LL;
    i = *(_DWORD **)std::vector<Microsoft::Diagnostics::UserManager::SessionInformation>::emplace<Microsoft::Diagnostics::UserManager::SessionInformation>(
                      v3,
                      &v9,
                      v2,
                      v6);
    std::vector<Microsoft::Diagnostics::UserManager::UserInformation>::_Tidy(&v7);
  }
  return (struct Microsoft::Diagnostics::UserManager::SessionInformation *)i;
}
