/*
 * XREFs of ?SnapAgentMiniTrace@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W0@Z @ 0x1800D3F70
 * Callers:
 *     <none>
 * Callees:
 *     ?GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ @ 0x1800550A4 (-GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005612C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x180077A50 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180077A74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AU_GUID@@XZ @ 0x1800D3840 (-GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AU_GUID@@XZ.c)
 *     ?SnapAgentTraces@UtcApiManager@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBU_GUID@@_NU?$optional@VTraceSlotType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x1800D38BC (-SnapAgentTraces@UtcApiManager@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-$char_traits.c)
 *     ?GetFinalPathByHandle@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800D43D0 (-GetFinalPathByHandle@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAXAEAV-$basic_string@_WU-$cha.c)
 *     ?ImpersonateRpcCaller@UtcApiManager@Diagnostics@Microsoft@@AEAA@XZ @ 0x1800D44B4 (-ImpersonateRpcCaller@UtcApiManager@Diagnostics@Microsoft@@AEAA@XZ.c)
 *     ?CreateSecurityDecriptorFromSddl@Os@Utils@Diagnostics@Microsoft@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800D4500 (-CreateSecurityDecriptorFromSddl@Os@Utils@Diagnostics@Microsoft@@SA-AV-$unique_any_t@V-$unique_s.c)
 *     ?CreateDirectoryAndGetHandle@@YAHV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEBU_SECURITY_ATTRIBUTES@@PEAPEAXKK@Z @ 0x1800D4634 (-CreateDirectoryAndGetHandle@@YAHV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@PEBU_SECURI.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18013F428 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::SnapAgentMiniTrace(
        Microsoft::Diagnostics::UtcApiManager *this,
        const wchar_t *a2,
        const wchar_t *a3)
{
  const char *v5; // r9
  char *v6; // rbx
  int FinalPathByHandle; // eax
  __int64 v8; // rdx
  __int64 v9; // r8
  const char *v10; // r9
  unsigned int v11; // edi
  struct Microsoft::Diagnostics::TraceManager *TraceManager; // rax
  struct _GUID *OwnerScenarioId; // rax
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // rax
  _OWORD *v17; // r9
  _QWORD *v18; // rcx
  int v19; // eax
  unsigned int v20; // edi
  const char *v22; // r9
  const char *v23; // r9
  unsigned int LastError; // ebx
  const char *v25; // r9
  const char *v26; // r9
  char v27; // [rsp+31h] [rbp-97h]
  HLOCAL hMem; // [rsp+38h] [rbp-90h] BYREF
  HANDLE hObject[2]; // [rsp+40h] [rbp-88h] BYREF
  __m128i v30; // [rsp+50h] [rbp-78h] BYREF
  int v31[4]; // [rsp+60h] [rbp-68h] BYREF
  __int64 v32; // [rsp+70h] [rbp-58h]
  struct _GUID v33; // [rsp+80h] [rbp-48h] BYREF
  __int64 v34; // [rsp+90h] [rbp-38h]
  _QWORD Src[2]; // [rsp+98h] [rbp-30h] BYREF
  __int64 v36; // [rsp+A8h] [rbp-20h]
  unsigned __int64 v37; // [rsp+B0h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  if ( a2 && a3 )
  {
    if ( _InterlockedCompareExchange64((_QWORD *)&xmmword_180488350 + 1, 0LL, 0LL) )
    {
      Microsoft::Diagnostics::UtcApiManager::ImpersonateRpcCaller(this);
      *(_OWORD *)v31 = *(_OWORD *)&off_1803928D8;
      Microsoft::Diagnostics::Utils::Os::CreateSecurityDecriptorFromSddl(&hMem);
      *(_QWORD *)&v33.Data1 = 24LL;
      *(_QWORD *)v33.Data4 = hMem;
      v34 = 0LL;
      *(struct _GUID *)v31 = v33;
      v32 = 0LL;
      hObject[0] = (HANDLE)-1LL;
      v30.m128i_i64[0] = (__int64)a2;
      v30.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)a2);
      if ( (unsigned int)CreateDirectoryAndGetHandle((int)&v30, (int)v31, (int)hObject, 0, 0) )
      {
        std::wstring::wstring(Src);
        v6 = (char *)hObject[0];
        FinalPathByHandle = Microsoft::Diagnostics::Utils::FileSystem::GetFinalPathByHandle(hObject[0], Src);
        v11 = FinalPathByHandle;
        if ( FinalPathByHandle < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xA7,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)(unsigned int)FinalPathByHandle);
          std::wstring::_Tidy_deallocate((__int64)Src);
          if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
            CloseHandle(v6);
          if ( hMem )
            LocalFree(hMem);
          if ( v27 && RpcRevertToSelf() )
            wil::details::in1diag3::_FailFast_Unexpected(
              retaddr,
              (void *)0x21E,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\UtcApiManager.h",
              v23);
          return v11;
        }
        else
        {
          TraceManager = Microsoft::Diagnostics::LifetimeManager::GetTraceManager(
                           (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                           v8,
                           v9,
                           v10);
          v30.m128i_i64[0] = *((_QWORD *)TraceManager + 4);
          v30.m128i_i64[1] = (__int64)TraceManager + 272;
          OwnerScenarioId = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerScenarioId(
                              (Microsoft::Diagnostics::TraceSlotSafeWrapper *)&v30,
                              &v33);
          v16 = std::_WChar_traits<wchar_t>::length((__int64)a3, v14, v15, OwnerScenarioId);
          v18 = Src;
          if ( v37 > 7 )
            v18 = (_QWORD *)Src[0];
          v30.m128i_i64[0] = (__int64)a3;
          v30.m128i_i64[1] = v16;
          *(_QWORD *)v31 = v18;
          *(_QWORD *)&v31[2] = v36;
          v19 = Microsoft::Diagnostics::UtcApiManager::SnapAgentTraces(v36, v31, &v30, v17, 0, 513);
          v20 = v19;
          if ( v19 >= 0 )
          {
            std::wstring::_Tidy_deallocate((__int64)Src);
            wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(hObject);
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(&hMem);
            if ( v27 && RpcRevertToSelf() )
              wil::details::in1diag3::_FailFast_Unexpected(
                retaddr,
                (void *)0x21E,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\UtcApiManager.h",
                v26);
            return 0LL;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xB1,
              (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)(unsigned int)v19);
            std::wstring::_Tidy_deallocate((__int64)Src);
            if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
              CloseHandle(v6);
            if ( hMem )
              LocalFree(hMem);
            if ( v27 )
            {
              if ( RpcRevertToSelf() )
                wil::details::in1diag3::_FailFast_Unexpected(
                  retaddr,
                  (void *)0x21E,
                  (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\UtcApiManager.h",
                  v22);
            }
            return v20;
          }
        }
      }
      else
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0xA3,
                      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                      v5);
        wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(hObject);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(&hMem);
        if ( v27 && RpcRevertToSelf() )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x21E,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\UtcApiManager.h",
            v25);
        return LastError;
      }
    }
    else
    {
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x94,
               (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
               (const char *)0x15);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8F,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
}
