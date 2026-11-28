/*
 * XREFs of ??$emplace@USessionInformation@UserManager@Diagnostics@Microsoft@@@?$vector@USessionInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@@1@$$QEAUSessionInformation@UserManager@Diagnostics@Microsoft@@@Z @ 0x18013D910
 * Callers:
 *     ?TryToResolveSidToUserAccount@ITriggerInst@Diagnostics@Microsoft@@AEAA_NK@Z @ 0x1800BDB48 (-TryToResolveSidToUserAccount@ITriggerInst@Diagnostics@Microsoft@@AEAA_NK@Z.c)
 *     ?GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@Z @ 0x18013D530 (-GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@.c)
 *     ?GetXboxUsersForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@K@Z @ 0x18013D6CC (-GetXboxUsersForSession@UserManager@Diagnostics@Microsoft@@QEAA-AV-$vector@UXboxUser@Diagnostics.c)
 *     ?GetSession@UserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z @ 0x18013D89C (-GetSession@UserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z.c)
 * Callees:
 *     ??$_Emplace_reallocate@USessionInformation@UserManager@Diagnostics@Microsoft@@@?$vector@USessionInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUSessionInformation@UserManager@Diagnostics@Microsoft@@QEAU2345@$$QEAU2345@@Z @ 0x1801B33A8 (--$_Emplace_reallocate@USessionInformation@UserManager@Diagnostics@Microsoft@@@-$vector@USession.c)
 *     ?_Tidy@?$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1801F5818 (-_Tidy@-$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V-$allocator@UUserInformatio.c)
 *     ??$_Move_backward_unchecked@PEAUSessionInformation@UserManager@Diagnostics@Microsoft@@PEAU1234@@std@@YAPEAUSessionInformation@UserManager@Diagnostics@Microsoft@@PEAU1234@00@Z @ 0x18024EEDC (--$_Move_backward_unchecked@PEAUSessionInformation@UserManager@Diagnostics@Microsoft@@PEAU1234@@.c)
 */

_QWORD *__fastcall std::vector<Microsoft::Diagnostics::UserManager::SessionInformation>::emplace<Microsoft::Diagnostics::UserManager::SessionInformation>(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        int *a4)
{
  __int64 v6; // r8
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  _QWORD *v15; // rdx
  __int64 v16; // r9
  __int64 v17; // rcx
  __int64 v18; // rax
  int v20; // [rsp+28h] [rbp-28h]
  __int128 v21; // [rsp+30h] [rbp-20h] BYREF
  __int64 v22; // [rsp+40h] [rbp-10h]

  v6 = *(_QWORD *)(a1 + 8);
  if ( v6 == *(_QWORD *)(a1 + 16) )
  {
    *a2 = std::vector<Microsoft::Diagnostics::UserManager::SessionInformation>::_Emplace_reallocate<Microsoft::Diagnostics::UserManager::SessionInformation>(
            a1,
            a3,
            a4);
  }
  else
  {
    v8 = *a4;
    if ( a3 == v6 )
    {
      *(_DWORD *)v6 = v8;
      v9 = *((_QWORD *)a4 + 3);
      *((_QWORD *)a4 + 3) = 0LL;
      v10 = *((_QWORD *)a4 + 2);
      *((_QWORD *)a4 + 2) = 0LL;
      v11 = *((_QWORD *)a4 + 1);
      *((_QWORD *)a4 + 1) = 0LL;
      *(_QWORD *)(v6 + 8) = v11;
      *(_QWORD *)(v6 + 16) = v10;
      *(_QWORD *)(v6 + 24) = v9;
      *(_QWORD *)(a1 + 8) += 32LL;
    }
    else
    {
      v12 = *((_QWORD *)a4 + 3);
      *((_QWORD *)a4 + 3) = 0LL;
      v13 = *((_QWORD *)a4 + 2);
      *((_QWORD *)a4 + 2) = 0LL;
      v20 = v8;
      v14 = *((_QWORD *)a4 + 1);
      *((_QWORD *)a4 + 1) = 0LL;
      *(_QWORD *)&v21 = v14;
      *((_QWORD *)&v21 + 1) = v13;
      v22 = v12;
      v15 = (_QWORD *)(v6 - 32);
      *(_DWORD *)v6 = *(_DWORD *)(v6 - 32);
      v16 = *(_QWORD *)(v6 - 32 + 24);
      v15[3] = 0LL;
      v17 = *(_QWORD *)(v6 - 32 + 16);
      v15[2] = 0LL;
      v18 = *(_QWORD *)(v6 - 32 + 8);
      v15[1] = 0LL;
      *(_QWORD *)(v6 + 16) = v17;
      *(_QWORD *)(v6 + 8) = v18;
      *(_QWORD *)(v6 + 24) = v16;
      *(_QWORD *)(a1 + 8) += 32LL;
      std::_Move_backward_unchecked<Microsoft::Diagnostics::UserManager::SessionInformation *,Microsoft::Diagnostics::UserManager::SessionInformation *>(a3);
      *(_DWORD *)a3 = v20;
      if ( (__int128 *)(a3 + 8) != &v21 )
      {
        std::vector<Microsoft::Diagnostics::UserManager::UserInformation>::_Tidy(a3 + 8);
        *(_OWORD *)(a3 + 8) = v21;
        *(_QWORD *)(a3 + 24) = v22;
        v21 = 0LL;
        v22 = 0LL;
      }
      std::vector<Microsoft::Diagnostics::UserManager::UserInformation>::_Tidy(&v21);
    }
    *a2 = a3;
  }
  return a2;
}
