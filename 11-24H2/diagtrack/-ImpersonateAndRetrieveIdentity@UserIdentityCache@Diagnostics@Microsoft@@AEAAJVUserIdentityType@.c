/*
 * XREFs of ?ImpersonateAndRetrieveIdentity@UserIdentityCache@Diagnostics@Microsoft@@AEAAJVUserIdentityType@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VStorageBufferType@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@AEAV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@6@AEA_N@Z @ 0x180025888
 * Callers:
 *     ?PopulateCache@UserIdentityCache@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@VUserIdentityType@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@VStorageBufferType@23@1@Z @ 0x18002521C (-PopulateCache@UserIdentityCache@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBV-$basic_string@.c)
 * Callees:
 *     ?Create@IUserIdentity@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VIUserIdentity@Diagnostics@Microsoft@@U?$default_delete@VIUserIdentity@Diagnostics@Microsoft@@@std@@@std@@VUserIdentityType@23@@Z @ 0x1800199A4 (-Create@IUserIdentity@Diagnostics@Microsoft@@SA-AV-$unique_ptr@VIUserIdentity@Diagnostics@Micros.c)
 *     ?GetUserManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUserManager@23@XZ @ 0x18001A2FC (-GetUserManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUserManager@23@XZ.c)
 *     ??0ImpersonationScope@@QEAA@_K@Z @ 0x18001A33C (--0ImpersonationScope@@QEAA@_K@Z.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001BA84 (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ??1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800388D4 (--1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x180038E30 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetUserContextForSid@UserManager@Diagnostics@Microsoft@@QEAA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800471EC (-GetUserContextForSid@UserManager@Diagnostics@Microsoft@@QEAA_KV-$basic_string_view@_WU-$char_tr.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?reset@?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@QEAAXXZ @ 0x18010686C (-reset@-$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@QEAAXXZ.c)
 *     ??1?$unique_ptr@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@U?$default_delete@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180126C20 (--1-$unique_ptr@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@U-$default_delete@VAgentScena.c)
 *     ??1?$unique_ptr@VImpersonationScope@@U?$default_delete@VImpersonationScope@@@std@@@std@@QEAA@XZ @ 0x1801350A8 (--1-$unique_ptr@VImpersonationScope@@U-$default_delete@VImpersonationScope@@@std@@@std@@QEAA@XZ.c)
 *     ??R?$default_delete@VImpersonationScope@@@std@@QEBAXPEAVImpersonationScope@@@Z @ 0x1801350C8 (--R-$default_delete@VImpersonationScope@@@std@@QEBAXPEAVImpersonationScope@@@Z.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179C10 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     ??$make_shared@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV12@@std@@YA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@@Z @ 0x180180F28 (--$make_shared@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAV12@@std@.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A1E4 (--2@YAPEAX_K@Z.c)
 *     ??$?4U?$default_delete@VImpersonationScope@@@std@@$0A@@?$unique_ptr@VImpersonationScope@@U?$default_delete@VImpersonationScope@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180262988 (--$-4U-$default_delete@VImpersonationScope@@@std@@$0A@@-$unique_ptr@VImpersonationScope@@U-$defa.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::UserIdentityCache::ImpersonateAndRetrieveIdentity(
        __int64 a1,
        int a2,
        __int128 *a3,
        char a4,
        __int64 a5,
        _QWORD *a6,
        __int64 a7)
{
  __int64 v11; // rdx
  __int64 v12; // r8
  const char *v13; // r9
  __int64 v14; // rbx
  Microsoft::Diagnostics::UserManager *UserManager; // rax
  __int64 UserContextForSid; // r15
  _CONTEXT *v17; // rbx
  __int64 v18; // r8
  ImpersonationScope *v19; // rax
  __int64 v20; // rdx
  int v21; // eax
  unsigned int v22; // edi
  __int64 v23; // rcx
  const char *v24; // r9
  __int64 v25; // rcx
  __int64 result; // rax
  __int64 *v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rcx
  int v30; // [rsp+20h] [rbp-98h]
  __int64 v31; // [rsp+30h] [rbp-88h] BYREF
  __int64 v32; // [rsp+38h] [rbp-80h] BYREF
  __int128 v33; // [rsp+40h] [rbp-78h] BYREF
  int v34[2]; // [rsp+50h] [rbp-68h]
  _BYTE v35[8]; // [rsp+58h] [rbp-60h] BYREF
  std::_Ref_count_base *v36; // [rsp+60h] [rbp-58h]
  __int128 v37; // [rsp+68h] [rbp-50h] BYREF
  __int64 v38; // [rsp+78h] [rbp-40h]
  __int64 v39; // [rsp+80h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  *(_QWORD *)v34 = a7;
  std::shared_ptr<Microsoft::Diagnostics::AppData const>::reset(a6);
  try
  {
    v14 = 0LL;
    v32 = 0LL;
    if ( !*(_BYTE *)(a1 + 65) )
    {
      UserManager = Microsoft::Diagnostics::LifetimeManager::GetUserManager(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      v11,
                      v12,
                      v13);
      v33 = *a3;
      UserContextForSid = Microsoft::Diagnostics::UserManager::GetUserContextForSid(UserManager);
      v17 = (_CONTEXT *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 64LL);
      RtlCaptureContext(v17);
      LOBYTE(v18) = 2;
      Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor(v35, 240000LL, v18, v17);
      v19 = (ImpersonationScope *)operator new(8uLL);
      *(_QWORD *)&v33 = ImpersonationScope::ImpersonationScope(v19, UserContextForSid);
      std::unique_ptr<ImpersonationScope>::operator=<std::default_delete<ImpersonationScope>,0>(&v32, &v33);
      if ( (_QWORD)v33 )
        ((void (*)(void))std::default_delete<ImpersonationScope>::operator())();
      Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor((Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)v35);
      v14 = v32;
    }
    Microsoft::Diagnostics::IUserIdentity::Create(&v31, a2, v12, v13);
    v37 = 0LL;
    v38 = 0LL;
    v39 = 7LL;
    LOWORD(v37) = 0;
    v20 = *(_QWORD *)v34;
    v30 = v34[0];
    LOBYTE(v20) = a4;
    v21 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int128 *))(*(_QWORD *)v31 + 8LL))(v31, v20, a5, &v37);
    v22 = v21;
    if ( v21 >= 0 )
    {
      if ( v38 )
      {
        v27 = (__int64 *)std::make_shared<std::wstring const,std::wstring &>(v35, &v37);
        std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
          a6,
          v27);
        if ( v36 )
          std::_Ref_count_base::_Decref(v36);
        if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v37) )
          std::wstring::_Deallocate_for_capacity(v28, v37, v39);
        v38 = 0LL;
        v39 = 7LL;
        LOWORD(v37) = 0;
        v29 = v31;
        if ( v31 )
          (**(void (__fastcall ***)(__int64, __int64))v31)(v31, 1LL);
        if ( v14 )
          std::default_delete<ImpersonationScope>::operator()(v29, v14);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x140,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\identity\\useridentitycache.cpp",
          (const char *)0x800710D2LL,
          v30);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v37);
        std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>(&v31);
        std::unique_ptr<ImpersonationScope>::~unique_ptr<ImpersonationScope>(&v32);
        result = 2147946706LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x13F,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\identity\\useridentitycache.cpp",
        (const char *)(unsigned int)v21,
        v30);
      if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v37) )
        std::wstring::_Deallocate_for_capacity(v23, v37, v39);
      v38 = 0LL;
      v39 = 7LL;
      LOWORD(v37) = 0;
      v25 = v31;
      if ( v31 )
        (**(void (__fastcall ***)(__int64, __int64))v31)(v31, 1LL);
      if ( v14 )
        std::default_delete<ImpersonationScope>::operator()(v25, v14);
      result = v22;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x145,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\identity\\useridentitycache.cpp",
                           v24);
  }
  return result;
}
