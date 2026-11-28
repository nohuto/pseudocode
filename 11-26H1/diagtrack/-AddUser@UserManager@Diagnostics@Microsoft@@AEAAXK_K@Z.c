/*
 * XREFs of ?AddUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z @ 0x18013E5C4
 * Callers:
 *     ?HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z @ 0x18013D1C8 (-HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z.c)
 *     ?AddNewUsers@UserManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180197304 (-AddNewUsers@UserManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x180036B94 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$_Construct@$01PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEB_W_K@Z @ 0x1800BCA98 (--$_Construct@$01PEB_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEB_.c)
 *     ??1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801162BC (--1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetSession@UserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z @ 0x18013D89C (-GetSession@UserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z.c)
 *     ?GetSidForUserContext@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@Z @ 0x18013EBBC (-GetSidForUserContext@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ?GetXuidForUserContext@UserManager@Diagnostics@Microsoft@@AEBAJ_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180184524 (-GetXuidForUserContext@UserManager@Diagnostics@Microsoft@@AEBAJ_KAEAV-$basic_string@_WU-$char_tr.c)
 *     ?GetUserNameFromSid@UserManager@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18018F7EC (-GetUserNameFromSid@UserManager@Diagnostics@Microsoft@@AEAA-AV-$basic_string@_WU-$char_traits@_W.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??$emplace_back@UUserInformation@UserManager@Diagnostics@Microsoft@@@?$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUUserInformation@UserManager@Diagnostics@Microsoft@@$$QEAU2345@@Z @ 0x18024F654 (--$emplace_back@UUserInformation@UserManager@Diagnostics@Microsoft@@@-$vector@UUserInformation@U.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall Microsoft::Diagnostics::UserManager::AddUser(
        Microsoft::Diagnostics::UserManager *this,
        int a2,
        __int64 a3)
{
  __int64 v6; // rcx
  _CONTEXT *v7; // rbx
  struct Microsoft::Diagnostics::UserManager::SessionInformation *Session; // rbx
  _OWORD *v9; // rdx
  _OWORD *v10; // rdx
  __int64 v11; // rcx
  _QWORD *v12; // rax
  _QWORD v13[2]; // [rsp+20h] [rbp-A9h] BYREF
  _BYTE v14[16]; // [rsp+30h] [rbp-99h] BYREF
  _QWORD v15[2]; // [rsp+40h] [rbp-89h] BYREF
  unsigned __int64 v16; // [rsp+50h] [rbp-79h]
  unsigned __int64 v17; // [rsp+58h] [rbp-71h]
  _QWORD v18[4]; // [rsp+60h] [rbp-69h] BYREF
  __int64 v19; // [rsp+80h] [rbp-49h] BYREF
  __int128 v20; // [rsp+88h] [rbp-41h] BYREF
  __int64 v21; // [rsp+98h] [rbp-31h]
  __int64 v22; // [rsp+A0h] [rbp-29h]
  __int128 v23; // [rsp+A8h] [rbp-21h] BYREF
  __int64 v24; // [rsp+B8h] [rbp-11h]
  __int64 v25; // [rsp+C0h] [rbp-9h]
  _BYTE v26[32]; // [rsp+C8h] [rbp-1h] BYREF
  __int64 v27; // [rsp+E8h] [rbp+1Fh]

  std::wstring::wstring(v18);
  Microsoft::Diagnostics::UserManager::GetXuidForUserContext(v6, a3, v18);
  Microsoft::Diagnostics::Utils::Os::GetSidForUserContext(v15, a3);
  v7 = (_CONTEXT *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 64LL);
  RtlCaptureContext(v7);
  Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor((__int64)v14, 240000, 2u, (const char *)v7);
  Session = Microsoft::Diagnostics::UserManager::GetSession(this, a2);
  v19 = a3;
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v9 = v15;
  if ( v17 > 7 )
    v9 = (_OWORD *)v15[0];
  std::wstring::_Construct<2,wchar_t const *>(&v20, v9, v16);
  v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v10 = v18;
  if ( v18[3] > 7uLL )
    v10 = (_OWORD *)v18[0];
  std::wstring::_Construct<2,wchar_t const *>(&v23, v10, v18[2]);
  v12 = v15;
  if ( v17 > 7 )
    v12 = (_QWORD *)v15[0];
  v13[0] = v12;
  v13[1] = v16;
  Microsoft::Diagnostics::UserManager::GetUserNameFromSid(v11, v26, v13);
  v27 = 0LL;
  std::vector<Microsoft::Diagnostics::UserManager::UserInformation>::emplace_back<Microsoft::Diagnostics::UserManager::UserInformation>(
    (char *)Session + 8,
    &v19);
  std::wstring::_Tidy_deallocate((__int64)v26);
  std::wstring::_Tidy_deallocate((__int64)&v23);
  std::wstring::_Tidy_deallocate((__int64)&v20);
  Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor((Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)v14);
  std::wstring::_Tidy_deallocate((__int64)v15);
  std::wstring::_Tidy_deallocate((__int64)v18);
}
