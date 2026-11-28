/*
 * XREFs of ?GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@Z @ 0x1800E9D80
 * Callers:
 *     ?TryToResolveSidToUserAccount@ITriggerInst@Diagnostics@Microsoft@@AEAA_NK@Z @ 0x180012FF4 (-TryToResolveSidToUserAccount@ITriggerInst@Diagnostics@Microsoft@@AEAA_NK@Z.c)
 *     ?HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z @ 0x1800E96C4 (-HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z.c)
 *     ?IsPersonalizationEnabled@UserManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800E99F4 (-IsPersonalizationEnabled@UserManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$cha.c)
 *     _Microsoft::Diagnostics::UserManager::UserManager_::_2_::_lambda_3_::operator() @ 0x1801FB04C (_Microsoft--Diagnostics--UserManager--UserManager_--_2_--_lambda_3_--operator().c)
 *     ?AddNewUsers@UserManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801FB28C (-AddNewUsers@UserManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::UserManager::UserManager_::_2_::_lambda_2__void_unsigned_long_::_Do_call @ 0x1801FD510 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--UserManager--UserManager_--_2_--__ea_1801FD510.c)
 *     ?ExpandMetaToken@ScenarioInst@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1802756E8 (-ExpandMetaToken@ScenarioInst@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_traits@_W@s.c)
 *     _Microsoft::Diagnostics::PrivacyEvents::PrivacyEvents_::_2_::_lambda_1_::operator() @ 0x18030DEBC (_Microsoft--Diagnostics--PrivacyEvents--PrivacyEvents_--_2_--_lambda_1_--operator().c)
 *     _Microsoft::Diagnostics::PrivacyEvents::PrivacyEvents_::_2_::_lambda_2_::operator() @ 0x18030E12C (_Microsoft--Diagnostics--PrivacyEvents--PrivacyEvents_--_2_--_lambda_2_--operator().c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$_Construct@$01PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEB_W_K@Z @ 0x18008F074 (--$_Construct@$01PEB_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEB_.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ??$emplace@USessionInformation@UserManager@Diagnostics@Microsoft@@@?$vector@USessionInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@@1@$$QEAUSessionInformation@UserManager@Diagnostics@Microsoft@@@Z @ 0x18018B548 (--$emplace@USessionInformation@UserManager@Diagnostics@Microsoft@@@-$vector@USessionInformation@.c)
 *     ?_Tidy@?$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18018F148 (-_Tidy@-$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V-$allocator@UUserInformatio.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::UserManager::GetUserSidForSession(_QWORD *a1, _QWORD *a2, int a3)
{
  struct _Mtx_internal_imp_t *v6; // rsi
  _OWORD *v7; // rcx
  _OWORD *v8; // rdx
  unsigned __int64 v9; // r8
  __int64 v11; // r8
  _QWORD *v12; // rcx
  __int64 i; // rbx
  __int64 j; // r8
  __int64 v15; // rax
  __int64 v16; // r8
  _DWORD v17[2]; // [rsp+38h] [rbp-30h] BYREF
  __int128 v18; // [rsp+40h] [rbp-28h] BYREF
  __int64 v19; // [rsp+50h] [rbp-18h]
  char v20; // [rsp+70h] [rbp+8h] BYREF

  v6 = (struct _Mtx_internal_imp_t *)(a1 + 1);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 1));
  if ( a3 == -1 )
  {
    *(_OWORD *)a2 = 0LL;
    a2[2] = 0LL;
    a2[3] = 0LL;
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(qword_180470818) )
      v7 = (_OWORD *)qword_180470818[0];
    v8 = v7;
  }
  else
  {
    v11 = a1[15];
    v12 = a1 + 14;
    for ( i = a1[14]; i != v11 && *(_DWORD *)i != a3; i += 32LL )
      ;
    if ( i == v11 )
    {
      v17[0] = a3;
      v17[1] = 0;
      v18 = 0LL;
      v19 = 0LL;
      i = *(_QWORD *)std::vector<Microsoft::Diagnostics::UserManager::SessionInformation>::emplace<Microsoft::Diagnostics::UserManager::SessionInformation>(
                       v12,
                       &v20,
                       v11,
                       v17);
      std::vector<Microsoft::Diagnostics::UserManager::UserInformation>::_Tidy(&v18);
    }
    for ( j = *(_QWORD *)(i + 8); j != *(_QWORD *)(i + 16); j += 112LL )
    {
      if ( *(_QWORD *)(j + 24) )
      {
        *(_OWORD *)a2 = 0LL;
        a2[2] = 0LL;
        a2[3] = 0LL;
        v15 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(j + 8);
        v9 = *(_QWORD *)(v16 + 24);
        v8 = (_OWORD *)v15;
        goto LABEL_6;
      }
    }
    *(_OWORD *)a2 = 0LL;
    a2[2] = 0LL;
    a2[3] = 0LL;
    v8 = (_OWORD *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)qword_180470818);
  }
  v9 = xmmword_180470828;
LABEL_6:
  std::wstring::_Construct<2,wchar_t const *>(a2, v8, v9);
  _Mtx_unlock(v6);
  return a2;
}
