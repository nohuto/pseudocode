/*
 * XREFs of ?ImpersonateAndRetrieveIdentity@UserIdentityCache@Diagnostics@Microsoft@@AEAAJVUserIdentityType@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VStorageBufferType@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@AEAV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@6@AEA_N@Z @ 0x18011C9A8
 * Callers:
 *     ?PopulateCache@UserIdentityCache@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@VUserIdentityType@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@VStorageBufferType@23@1@Z @ 0x1800729E0 (-PopulateCache@UserIdentityCache@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBV-$basic_string@.c)
 * Callees:
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x180036B94 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$_Construct@$01PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEB_W_K@Z @ 0x1800BCA98 (--$_Construct@$01PEB_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEB_.c)
 *     ??1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801162BC (--1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$unique_ptr@VImpersonationScope@@U?$default_delete@VImpersonationScope@@@std@@@std@@QEAA@XZ @ 0x18011C4C0 (--1-$unique_ptr@VImpersonationScope@@U-$default_delete@VImpersonationScope@@@std@@@std@@QEAA@XZ.c)
 *     ??R?$default_delete@VImpersonationScope@@@std@@QEBAXPEAVImpersonationScope@@@Z @ 0x18011C4E0 (--R-$default_delete@VImpersonationScope@@@std@@QEBAXPEAVImpersonationScope@@@Z.c)
 *     ?reset@?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEAAXXZ @ 0x18011CC98 (-reset@-$shared_ptr@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@std@@Q.c)
 *     ?Create@IUserIdentity@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VIUserIdentity@Diagnostics@Microsoft@@U?$default_delete@VIUserIdentity@Diagnostics@Microsoft@@@std@@@std@@VUserIdentityType@23@@Z @ 0x18011CCC0 (-Create@IUserIdentity@Diagnostics@Microsoft@@SA-AV-$unique_ptr@VIUserIdentity@Diagnostics@Micros.c)
 *     ??0ImpersonationScope@@QEAA@_K@Z @ 0x18011CD80 (--0ImpersonationScope@@QEAA@_K@Z.c)
 *     ?GetUserContextForSid@UserManager@Diagnostics@Microsoft@@QEAA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18011CE48 (-GetUserContextForSid@UserManager@Diagnostics@Microsoft@@QEAA_KV-$basic_string_view@_WU-$char_tr.c)
 *     ?GetUserManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUserManager@23@XZ @ 0x18011CECC (-GetUserManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUserManager@23@XZ.c)
 *     ??4?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18011D168 (--4-$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??1?$unique_ptr@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@U?$default_delete@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180173810 (--1-$unique_ptr@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@U-$default_delete@VAgentScena.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::UserIdentityCache::ImpersonateAndRetrieveIdentity(
        __int64 a1,
        unsigned int a2,
        _OWORD *a3,
        char a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  ImpersonationScope *v11; // rbx
  Microsoft::Diagnostics::UserManager *UserManager; // rax
  unsigned __int64 UserContextForSid; // r14
  _CONTEXT *v14; // rbx
  __int64 v15; // rdx
  int v16; // eax
  unsigned int v17; // edi
  const char *v18; // r9
  __int64 v19; // rcx
  __int64 result; // rax
  char *v21; // rdi
  _OWORD *v22; // rdx
  __int64 v23; // rcx
  _QWORD v24[2]; // [rsp+30h] [rbp-98h] BYREF
  std::_Ref_count_base *v25[2]; // [rsp+40h] [rbp-88h] BYREF
  ImpersonationScope *v26; // [rsp+50h] [rbp-78h] BYREF
  int v27[2]; // [rsp+58h] [rbp-70h]
  _BYTE v28[16]; // [rsp+60h] [rbp-68h] BYREF
  _QWORD v29[2]; // [rsp+70h] [rbp-58h] BYREF
  unsigned __int64 v30; // [rsp+80h] [rbp-48h]
  unsigned __int64 v31; // [rsp+88h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  *(_QWORD *)v27 = a7;
  std::shared_ptr<std::wstring const>::reset(a6);
  try
  {
    v11 = 0LL;
    v26 = 0LL;
    if ( !*(_BYTE *)(a1 + 113) )
    {
      UserManager = Microsoft::Diagnostics::LifetimeManager::GetUserManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
      *(_OWORD *)v25 = *a3;
      UserContextForSid = Microsoft::Diagnostics::UserManager::GetUserContextForSid(UserManager);
      v14 = (_CONTEXT *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 64LL);
      RtlCaptureContext(v14);
      Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor((__int64)v28, 240000, 2u, (const char *)v14);
      v25[0] = (std::_Ref_count_base *)operator new(8uLL);
      v11 = ImpersonationScope::ImpersonationScope(v25[0], UserContextForSid);
      v26 = v11;
      Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor((Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)v28);
    }
    Microsoft::Diagnostics::IUserIdentity::Create(v24, a2);
    std::wstring::wstring(v29);
    v15 = *(_QWORD *)v27;
    LOBYTE(v15) = a4;
    v16 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, _QWORD *, _QWORD))(*(_QWORD *)v24[0] + 8LL))(
            v24[0],
            v15,
            a5,
            v29,
            *(_QWORD *)v27);
    v17 = v16;
    if ( v16 >= 0 )
    {
      if ( v30 )
      {
        v21 = (char *)operator new(0x30uLL);
        v25[0] = (std::_Ref_count_base *)v21;
        *((_DWORD *)v21 + 2) = 1;
        *((_DWORD *)v21 + 3) = 1;
        *(_QWORD *)v21 = &std::_Ref_count_obj2<std::wstring const>::`vftable';
        *((_OWORD *)v21 + 1) = 0LL;
        *((_QWORD *)v21 + 4) = 0LL;
        *((_QWORD *)v21 + 5) = 0LL;
        v22 = v29;
        if ( v31 > 7 )
          v22 = (_OWORD *)v29[0];
        std::wstring::_Construct<2,wchar_t const *>((_QWORD *)v21 + 2, v22, v30);
        v25[0] = (std::_Ref_count_base *)(v21 + 16);
        v25[1] = (std::_Ref_count_base *)v21;
        std::shared_ptr<Microsoft::Diagnostics::AggregateEventMetadata>::operator=(a6, v25);
        if ( v25[1] )
          std::_Ref_count_base::_Decref(v25[1]);
        std::wstring::_Tidy_deallocate((__int64)v29);
        v23 = v24[0];
        if ( v24[0] )
          (**(void (__fastcall ***)(_QWORD, __int64))v24[0])(v24[0], 1LL);
        if ( v11 )
          std::default_delete<ImpersonationScope>::operator()(v23, v11);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x140,
          (int)"onecore\\base\\telemetry\\utc\\service\\identity\\useridentitycache.cpp",
          (const char *)0x800710D2LL);
        std::wstring::_Tidy_deallocate((__int64)v29);
        std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>(v24);
        std::unique_ptr<ImpersonationScope>::~unique_ptr<ImpersonationScope>(&v26);
        result = 2147946706LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x13F,
        (int)"onecore\\base\\telemetry\\utc\\service\\identity\\useridentitycache.cpp",
        (const char *)(unsigned int)v16);
      std::wstring::_Tidy_deallocate((__int64)v29);
      v19 = v24[0];
      if ( v24[0] )
        (**(void (__fastcall ***)(_QWORD, __int64))v24[0])(v24[0], 1LL);
      if ( v11 )
        std::default_delete<ImpersonationScope>::operator()(v19, v11);
      result = v17;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x145,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\identity\\useridentitycache.cpp",
                           v18);
  }
  return result;
}
