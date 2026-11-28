/*
 * XREFs of ?AddUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z @ 0x1801803C0
 * Callers:
 *     ?HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z @ 0x1800E96C4 (-HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z.c)
 *     ?AddNewUsers@UserManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801FB28C (-AddNewUsers@UserManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800388D4 (--1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x180038E30 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$_Construct@$01PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEB_W_K@Z @ 0x18008F074 (--$_Construct@$01PEB_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEB_.c)
 *     ?GetSidForUserContext@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@Z @ 0x1800E9FB0 (-GetSidForUserContext@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ?GetSession@UserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z @ 0x1800EAE6C (-GetSession@UserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z.c)
 *     ?GetXuidForUserContext@UserManager@Diagnostics@Microsoft@@AEBAJ_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18014CED8 (-GetXuidForUserContext@UserManager@Diagnostics@Microsoft@@AEBAJ_KAEAV-$basic_string@_WU-$char_tr.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179AB0 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     ?GetUserNameFromSid@UserManager@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180179F20 (-GetUserNameFromSid@UserManager@Diagnostics@Microsoft@@AEAA-AV-$basic_string@_WU-$char_traits@_W.c)
 *     ??$_Construct_in_place@UUserInformation@UserManager@Diagnostics@Microsoft@@U1234@@std@@YAXAEAUUserInformation@UserManager@Diagnostics@Microsoft@@$$QEAU1234@@Z @ 0x1801805C8 (--$_Construct_in_place@UUserInformation@UserManager@Diagnostics@Microsoft@@U1234@@std@@YAXAEAUUs.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ??$_Emplace_reallocate@UUserInformation@UserManager@Diagnostics@Microsoft@@@?$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUUserInformation@UserManager@Diagnostics@Microsoft@@QEAU2345@$$QEAU2345@@Z @ 0x1801F96A8 (--$_Emplace_reallocate@UUserInformation@UserManager@Diagnostics@Microsoft@@@-$vector@UUserInform.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall Microsoft::Diagnostics::UserManager::AddUser(
        Microsoft::Diagnostics::UserManager *this,
        int a2,
        wchar_t *a3)
{
  _CONTEXT *v6; // rbx
  struct Microsoft::Diagnostics::UserManager::SessionInformation *Session; // rbx
  _OWORD *v8; // rax
  _OWORD *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // r8
  const char *v14; // r9
  __int64 v15; // rcx
  __int64 v16; // rcx
  _QWORD v17[2]; // [rsp+20h] [rbp-A9h] BYREF
  _BYTE v18[16]; // [rsp+30h] [rbp-99h] BYREF
  char *v19[2]; // [rsp+40h] [rbp-89h] BYREF
  unsigned __int64 v20; // [rsp+50h] [rbp-79h]
  __int64 v21; // [rsp+58h] [rbp-71h]
  __int128 v22; // [rsp+60h] [rbp-69h] BYREF
  unsigned __int64 v23; // [rsp+70h] [rbp-59h]
  __int64 v24; // [rsp+78h] [rbp-51h]
  wchar_t *v25; // [rsp+80h] [rbp-49h] BYREF
  __int128 v26; // [rsp+88h] [rbp-41h] BYREF
  __int64 v27; // [rsp+98h] [rbp-31h]
  __int64 v28; // [rsp+A0h] [rbp-29h]
  __int128 v29; // [rsp+A8h] [rbp-21h] BYREF
  __int64 v30; // [rsp+B8h] [rbp-11h]
  __int64 v31; // [rsp+C0h] [rbp-9h]
  _OWORD v32[2]; // [rsp+C8h] [rbp-1h] BYREF
  __int64 v33; // [rsp+E8h] [rbp+1Fh]

  v22 = 0LL;
  v23 = 0LL;
  v24 = 7LL;
  LOWORD(v22) = 0;
  Microsoft::Diagnostics::UserManager::GetXuidForUserContext((__int64)this, a3, (char *)&v22);
  Microsoft::Diagnostics::Utils::Os::GetSidForUserContext((__int64)v19, (__int64)a3);
  v6 = (_CONTEXT *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 64LL);
  RtlCaptureContext(v6);
  Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor((__int64)v18, 240000, 2u, (const char *)v6);
  Session = Microsoft::Diagnostics::UserManager::GetSession(this, a2);
  v25 = a3;
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v8 = (_OWORD *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v19);
  std::wstring::_Construct<2,wchar_t const *>(&v26, v8, v20);
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v9 = (_OWORD *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v22);
  std::wstring::_Construct<2,wchar_t const *>(&v29, v9, v23);
  v17[0] = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v19);
  v17[1] = v20;
  Microsoft::Diagnostics::UserManager::GetUserNameFromSid(v10, v32, (__int64)v17);
  v33 = 0LL;
  v11 = *((_QWORD *)Session + 2);
  if ( v11 == *((_QWORD *)Session + 3) )
  {
    std::vector<Microsoft::Diagnostics::UserManager::UserInformation>::_Emplace_reallocate<Microsoft::Diagnostics::UserManager::UserInformation>(
      (char *)Session + 8,
      *((_QWORD *)Session + 2),
      &v25);
  }
  else
  {
    std::_Construct_in_place<Microsoft::Diagnostics::UserManager::UserInformation,Microsoft::Diagnostics::UserManager::UserInformation>(
      v11,
      &v25);
    *((_QWORD *)Session + 2) += 112LL;
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v32);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v29);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v26);
  Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor(
    (Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)v18,
    v12,
    v13,
    v14);
  if ( std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged((__int64)v19) )
    std::wstring::_Deallocate_for_capacity(v15, v19[0], v21);
  v20 = 0LL;
  v21 = 7LL;
  LOWORD(v19[0]) = 0;
  if ( std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged((__int64)&v22) )
    std::wstring::_Deallocate_for_capacity(v16, (char *)v22, v24);
}
