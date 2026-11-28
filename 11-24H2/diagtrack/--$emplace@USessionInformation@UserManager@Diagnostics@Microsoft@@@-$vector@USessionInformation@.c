/*
 * XREFs of ??$emplace@USessionInformation@UserManager@Diagnostics@Microsoft@@@?$vector@USessionInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@@1@$$QEAUSessionInformation@UserManager@Diagnostics@Microsoft@@@Z @ 0x18018B6A8
 * Callers:
 *     ?GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@Z @ 0x1800E9DA0 (-GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@.c)
 *     ?GetSession@UserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z @ 0x1800EAE8C (-GetSession@UserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z.c)
 *     ?GetXboxUsersForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@K@Z @ 0x180103BA8 (-GetXboxUsersForSession@UserManager@Diagnostics@Microsoft@@QEAA-AV-$vector@UXboxUser@Diagnostics.c)
 * Callees:
 *     ??$_Emplace_reallocate@USessionInformation@UserManager@Diagnostics@Microsoft@@@?$vector@USessionInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUSessionInformation@UserManager@Diagnostics@Microsoft@@QEAU2345@$$QEAU2345@@Z @ 0x18015A68C (--$_Emplace_reallocate@USessionInformation@UserManager@Diagnostics@Microsoft@@@-$vector@USession.c)
 *     ?_Tidy@?$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18018F2A8 (-_Tidy@-$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V-$allocator@UUserInformatio.c)
 *     ??$_Construct_in_place@USessionInformation@UserManager@Diagnostics@Microsoft@@U1234@@std@@YAXAEAUSessionInformation@UserManager@Diagnostics@Microsoft@@$$QEAU1234@@Z @ 0x1801F9D18 (--$_Construct_in_place@USessionInformation@UserManager@Diagnostics@Microsoft@@U1234@@std@@YAXAEA.c)
 *     ??$_Move_backward_unchecked@PEAUSessionInformation@UserManager@Diagnostics@Microsoft@@PEAU1234@@std@@YAPEAUSessionInformation@UserManager@Diagnostics@Microsoft@@PEAU1234@00@Z @ 0x1801FA59C (--$_Move_backward_unchecked@PEAUSessionInformation@UserManager@Diagnostics@Microsoft@@PEAU1234@@.c)
 *     ??$construct@USessionInformation@UserManager@Diagnostics@Microsoft@@U1234@@?$_Default_allocator_traits@V?$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@1@QEAUSessionInformation@UserManager@Diagnostics@Microsoft@@$$QEAU3456@@Z @ 0x1801FAC9C (--$construct@USessionInformation@UserManager@Diagnostics@Microsoft@@U1234@@-$_Default_allocator_.c)
 */

_QWORD *__fastcall std::vector<Microsoft::Diagnostics::UserManager::SessionInformation>::emplace<Microsoft::Diagnostics::UserManager::SessionInformation>(
        __int64 *a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rbp
  __int64 v8; // rcx
  __int64 v9; // rax
  int v11; // [rsp+28h] [rbp-30h] BYREF
  __int128 v12; // [rsp+30h] [rbp-28h] BYREF
  __int64 v13; // [rsp+40h] [rbp-18h]

  v4 = a1[1];
  if ( v4 == a1[2] )
  {
    *a2 = std::vector<Microsoft::Diagnostics::UserManager::SessionInformation>::_Emplace_reallocate<Microsoft::Diagnostics::UserManager::SessionInformation>(
            a1,
            a3,
            a4);
  }
  else
  {
    if ( a3 == v4 )
    {
      std::_Construct_in_place<Microsoft::Diagnostics::UserManager::SessionInformation,Microsoft::Diagnostics::UserManager::SessionInformation>(
        a1[1],
        a4);
      a1[1] += 32LL;
    }
    else
    {
      std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::UserManager::SessionInformation>>::construct<Microsoft::Diagnostics::UserManager::SessionInformation,Microsoft::Diagnostics::UserManager::SessionInformation>(
        a1,
        &v11,
        a4);
      std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::UserManager::SessionInformation>>::construct<Microsoft::Diagnostics::UserManager::SessionInformation,Microsoft::Diagnostics::UserManager::SessionInformation>(
        v8,
        v4,
        v4 - 32);
      a1[1] += 32LL;
      std::_Move_backward_unchecked<Microsoft::Diagnostics::UserManager::SessionInformation *,Microsoft::Diagnostics::UserManager::SessionInformation *>(
        a3,
        v4 - 32,
        v4);
      *(_DWORD *)a3 = v11;
      if ( (__int128 *)(a3 + 8) != &v12 )
      {
        std::vector<Microsoft::Diagnostics::UserManager::UserInformation>::_Tidy(a3 + 8);
        *(_OWORD *)(a3 + 8) = v12;
        v9 = v13;
        v13 = 0LL;
        *(_QWORD *)(a3 + 24) = v9;
        v12 = 0LL;
      }
      std::vector<Microsoft::Diagnostics::UserManager::UserInformation>::_Tidy(&v12);
    }
    *a2 = a3;
  }
  return a2;
}
