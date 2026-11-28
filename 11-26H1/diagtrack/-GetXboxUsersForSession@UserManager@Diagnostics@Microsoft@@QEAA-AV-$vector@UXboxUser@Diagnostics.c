/*
 * XREFs of ?GetXboxUsersForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@K@Z @ 0x18013D6CC
 * Callers:
 *     ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV?$optional@UProcessKey@@@std@@@Z @ 0x180072F44 (-ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV-$optional@UProcessKey@@@std.c)
 * Callees:
 *     ??$emplace@USessionInformation@UserManager@Diagnostics@Microsoft@@@?$vector@USessionInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@@1@$$QEAUSessionInformation@UserManager@Diagnostics@Microsoft@@@Z @ 0x18013D910 (--$emplace@USessionInformation@UserManager@Diagnostics@Microsoft@@@-$vector@USessionInformation@.c)
 *     ?_Tidy@?$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1801F5818 (-_Tidy@-$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V-$allocator@UUserInformatio.c)
 *     ??$emplace_back@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAK@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUXboxUser@Diagnostics@Microsoft@@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEAK@Z @ 0x18023AD4C (--$emplace_back@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAK@-$vector@U.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall Microsoft::Diagnostics::UserManager::GetXboxUsersForSession(__int64 a1, _QWORD *a2, int a3)
{
  __int64 v3; // r14
  __int64 v7; // rsi
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 i; // rbx
  __int64 v11; // r15
  __int64 j; // rbx
  _DWORD v14[2]; // [rsp+40h] [rbp-20h] BYREF
  __int128 v15; // [rsp+48h] [rbp-18h] BYREF
  __int64 v16; // [rsp+58h] [rbp-8h]
  char v17; // [rsp+A8h] [rbp+48h] BYREF

  v7 = a1 + 8;
  if ( _Mtx_lock((_Mtx_t)(a1 + 8)) )
  {
    std::_Throw_Cpp_error(5);
    __debugbreak();
    goto LABEL_20;
  }
  if ( *(_DWORD *)(v7 + 76) == 0x7FFFFFFF )
  {
LABEL_20:
    *(_DWORD *)(v7 + 76) = 2147483646;
    std::_Throw_Cpp_error(6);
LABEL_21:
    std::_Throw_Cpp_error(5);
    __debugbreak();
    goto LABEL_22;
  }
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  if ( a3 == -1 )
    goto LABEL_18;
  v3 = a1 + 88;
  if ( _Mtx_lock((_Mtx_t)(a1 + 88)) )
    goto LABEL_21;
  if ( *(_DWORD *)(a1 + 164) == 0x7FFFFFFF )
  {
LABEL_22:
    *(_DWORD *)(v3 + 76) = 2147483646;
    std::_Throw_Cpp_error(6);
    __debugbreak();
    JUMPOUT(0x18013D895LL);
  }
  v8 = *(_QWORD *)(a1 + 264);
  v9 = a1 + 256;
  for ( i = *(_QWORD *)(a1 + 256); i != v8 && *(_DWORD *)i != a3; i += 32LL )
    ;
  if ( i == v8 )
  {
    v14[0] = a3;
    v14[1] = 0;
    v15 = 0LL;
    v16 = 0LL;
    i = *(_QWORD *)std::vector<Microsoft::Diagnostics::UserManager::SessionInformation>::emplace<Microsoft::Diagnostics::UserManager::SessionInformation>(
                     v9,
                     &v17,
                     v8,
                     v14);
    std::vector<Microsoft::Diagnostics::UserManager::UserInformation>::_Tidy(&v15);
  }
  v11 = *(_QWORD *)(i + 16);
  for ( j = *(_QWORD *)(i + 8); j != v11; j += 112LL )
  {
    if ( *(_QWORD *)(j + 56) )
      std::vector<Microsoft::Diagnostics::XboxUser>::emplace_back<std::wstring,unsigned long &>(a2, j + 40, j + 104);
  }
  _Mtx_unlock((_Mtx_t)v3);
LABEL_18:
  _Mtx_unlock((_Mtx_t)v7);
  return a2;
}
