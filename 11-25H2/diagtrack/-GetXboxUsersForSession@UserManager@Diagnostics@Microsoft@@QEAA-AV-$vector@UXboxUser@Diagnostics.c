/*
 * XREFs of ?GetXboxUsersForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@K@Z @ 0x180103B88
 * Callers:
 *     ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV?$optional@UProcessKey@@@std@@@Z @ 0x18016A57C (-ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV-$optional@UProcessKey@@@std.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$construct@UXboxUser@Diagnostics@Microsoft@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBK@?$_Default_allocator_traits@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UXboxUser@Diagnostics@Microsoft@@@1@QEAUXboxUser@Diagnostics@Microsoft@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEBK@Z @ 0x180180F8C (--$construct@UXboxUser@Diagnostics@Microsoft@@AEBV-$basic_string@_WU-$char_traits@_W@std@@V-$all.c)
 *     ??$emplace@USessionInformation@UserManager@Diagnostics@Microsoft@@@?$vector@USessionInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@@1@$$QEAUSessionInformation@UserManager@Diagnostics@Microsoft@@@Z @ 0x18018B548 (--$emplace@USessionInformation@UserManager@Diagnostics@Microsoft@@@-$vector@USessionInformation@.c)
 *     ?_Tidy@?$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18018F148 (-_Tidy@-$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V-$allocator@UUserInformatio.c)
 *     ??$_Emplace_reallocate@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAK@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUXboxUser@Diagnostics@Microsoft@@QEAU234@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEAK@Z @ 0x1801DB840 (--$_Emplace_reallocate@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAK@-$v.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall Microsoft::Diagnostics::UserManager::GetXboxUsersForSession(_QWORD *a1, _QWORD *a2, int a3)
{
  struct _Mtx_internal_imp_t *v6; // r14
  struct _Mtx_internal_imp_t *v7; // r12
  __int64 v8; // r8
  _QWORD *v9; // rcx
  __int64 i; // rbx
  __int64 v11; // r15
  __int64 v12; // rsi
  __int64 v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // r8
  _QWORD *v17; // [rsp+20h] [rbp-40h]
  int v18; // [rsp+28h] [rbp-38h]
  _QWORD *v19; // [rsp+30h] [rbp-30h]
  int v20; // [rsp+38h] [rbp-28h]
  _DWORD v21[2]; // [rsp+40h] [rbp-20h] BYREF
  __int128 v22; // [rsp+48h] [rbp-18h] BYREF
  __int64 v23; // [rsp+58h] [rbp-8h]
  char v24; // [rsp+A0h] [rbp+40h] BYREF
  _QWORD *v25; // [rsp+A8h] [rbp+48h]
  int v26; // [rsp+B0h] [rbp+50h]

  v25 = a2;
  v26 = 1;
  v6 = (struct _Mtx_internal_imp_t *)(a1 + 1);
  v17 = a1 + 1;
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 1));
  LOBYTE(v18) = 1;
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  v26 = 1;
  if ( a3 != -1 )
  {
    v7 = (struct _Mtx_internal_imp_t *)(a1 + 5);
    v19 = a1 + 5;
    std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 5));
    LOBYTE(v20) = 1;
    v8 = a1[15];
    v9 = a1 + 14;
    for ( i = a1[14]; i != v8 && *(_DWORD *)i != a3; i += 32LL )
      ;
    if ( i == v8 )
    {
      v21[0] = a3;
      v21[1] = 0;
      v22 = 0LL;
      v23 = 0LL;
      i = *(_QWORD *)std::vector<Microsoft::Diagnostics::UserManager::SessionInformation>::emplace<Microsoft::Diagnostics::UserManager::SessionInformation>(
                       v9,
                       &v24,
                       v8,
                       v21);
      std::vector<Microsoft::Diagnostics::UserManager::UserInformation>::_Tidy(&v22);
    }
    v11 = *(_QWORD *)(i + 16);
    v12 = *(_QWORD *)(i + 8);
    if ( v12 != v11 )
    {
      v13 = v12 + 104;
      do
      {
        if ( *(_QWORD *)(v13 - 48) )
        {
          v14 = a2[1];
          v15 = v13 - 64;
          if ( v14 == a2[2] )
          {
            std::vector<Microsoft::Diagnostics::XboxUser>::_Emplace_reallocate<std::wstring,unsigned long &>(
              a2,
              v14,
              v15,
              v13,
              v17,
              v18,
              v19,
              v20);
          }
          else
          {
            std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::XboxUser>>::construct<Microsoft::Diagnostics::XboxUser,std::wstring const &,unsigned long const &>(
              v9,
              v14,
              v15,
              v13);
            a2[1] += 40LL;
          }
        }
        v12 += 112LL;
        v13 += 112LL;
      }
      while ( v12 != v11 );
    }
    _Mtx_unlock(v7);
  }
  _Mtx_unlock(v6);
  return a2;
}
