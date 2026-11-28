/*
 * XREFs of ?GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@Z @ 0x18013D530
 * Callers:
 *     ?IsPersonalizationEnabled@UserManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800BBAEC (-IsPersonalizationEnabled@UserManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$cha.c)
 *     _Microsoft::Diagnostics::UserManager::UserManager_::_2_::_lambda_3_::operator() @ 0x18013D054 (_Microsoft--Diagnostics--UserManager--UserManager_--_2_--_lambda_3_--operator().c)
 *     ?HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z @ 0x18013D1C8 (-HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z.c)
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::UserManager::UserManager_::_2_::_lambda_2__void_unsigned_long_::_Do_call @ 0x18013D4B0 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--UserManager--UserManager_--_2_--_lambda_2__voi.c)
 *     ?AddNewUsers@UserManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180197304 (-AddNewUsers@UserManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ExpandMetaToken@ScenarioInst@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1802B2B8C (-ExpandMetaToken@ScenarioInst@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_traits@_W@s.c)
 *     _Microsoft::Diagnostics::PrivacyEvents::PrivacyEvents_::_2_::_lambda_1_::operator() @ 0x18032B9D4 (_Microsoft--Diagnostics--PrivacyEvents--PrivacyEvents_--_2_--_lambda_1_--operator().c)
 *     _Microsoft::Diagnostics::PrivacyEvents::PrivacyEvents_::_2_::_lambda_2_::operator() @ 0x18032BB54 (_Microsoft--Diagnostics--PrivacyEvents--PrivacyEvents_--_2_--_lambda_2_--operator().c)
 * Callees:
 *     ??$_Construct@$01PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEB_W_K@Z @ 0x1800BCA98 (--$_Construct@$01PEB_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEB_.c)
 *     ??$emplace@USessionInformation@UserManager@Diagnostics@Microsoft@@@?$vector@USessionInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@@1@$$QEAUSessionInformation@UserManager@Diagnostics@Microsoft@@@Z @ 0x18013D910 (--$emplace@USessionInformation@UserManager@Diagnostics@Microsoft@@@-$vector@USessionInformation@.c)
 *     ?_Tidy@?$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1801F5818 (-_Tidy@-$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V-$allocator@UUserInformatio.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::UserManager::GetUserSidForSession(__int64 a1, _QWORD *a2, int a3)
{
  __int64 v6; // rsi
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 i; // rbx
  _QWORD *j; // rax
  __int64 *v11; // rdx
  unsigned __int64 v12; // r8
  _DWORD v14[2]; // [rsp+38h] [rbp-30h] BYREF
  __int128 v15; // [rsp+40h] [rbp-28h] BYREF
  __int64 v16; // [rsp+50h] [rbp-18h]
  char v17; // [rsp+70h] [rbp+8h] BYREF

  v6 = a1 + 8;
  if ( _Mtx_lock((_Mtx_t)(a1 + 8)) )
  {
    std::_Throw_Cpp_error(5);
    __debugbreak();
    goto LABEL_20;
  }
  if ( *(_DWORD *)(v6 + 76) == 0x7FFFFFFF )
  {
LABEL_20:
    *(_DWORD *)(v6 + 76) = 2147483646;
    std::_Throw_Cpp_error(6);
    __debugbreak();
    JUMPOUT(0x18013D6C5LL);
  }
  if ( a3 != -1 )
  {
    v7 = *(_QWORD *)(a1 + 264);
    v8 = a1 + 256;
    for ( i = *(_QWORD *)(a1 + 256); i != v7 && *(_DWORD *)i != a3; i += 32LL )
      ;
    if ( i == v7 )
    {
      v14[0] = a3;
      v14[1] = 0;
      v15 = 0LL;
      v16 = 0LL;
      i = *(_QWORD *)std::vector<Microsoft::Diagnostics::UserManager::SessionInformation>::emplace<Microsoft::Diagnostics::UserManager::SessionInformation>(
                       v8,
                       &v17,
                       v7,
                       v14);
      std::vector<Microsoft::Diagnostics::UserManager::UserInformation>::_Tidy(&v15);
    }
    for ( j = *(_QWORD **)(i + 8); j != *(_QWORD **)(i + 16); j += 14 )
    {
      if ( j[3] )
      {
        v11 = j + 1;
        *(_OWORD *)a2 = 0LL;
        a2[2] = 0LL;
        a2[3] = 0LL;
        v12 = j[3];
        if ( j[4] > 7uLL )
          v11 = (__int64 *)*v11;
        goto LABEL_17;
      }
    }
  }
  *(_OWORD *)a2 = 0LL;
  a2[2] = 0LL;
  a2[3] = 0LL;
  v11 = &qword_180487828;
  v12 = qword_180487838;
  if ( (unsigned __int64)qword_180487840 > 7 )
    v11 = (__int64 *)qword_180487828;
LABEL_17:
  std::wstring::_Construct<2,wchar_t const *>(a2, v11, v12);
  _Mtx_unlock((_Mtx_t)v6);
  return a2;
}
