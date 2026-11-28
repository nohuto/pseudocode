/*
 * XREFs of ?SnapAgentMiniTrace@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W0@Z @ 0x18002D9F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x180029ACC (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AU_GUID@@XZ @ 0x18002CADC (-GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AU_GUID@@XZ.c)
 *     ?SnapAgentTraces@UtcApiManager@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBU_GUID@@_NU?$optional@VTraceSlotType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x18002CB60 (-SnapAgentTraces@UtcApiManager@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-$char_traits.c)
 *     ?GetFinalPathByHandle@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18002D488 (-GetFinalPathByHandle@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAXAEAV-$basic_string@_WU-$cha.c)
 *     ?ImpersonateRpcCaller@UtcApiManager@Diagnostics@Microsoft@@AEAA@XZ @ 0x18002DF0C (-ImpersonateRpcCaller@UtcApiManager@Diagnostics@Microsoft@@AEAA@XZ.c)
 *     ?CreateSecurityDecriptorFromSddl@Os@Utils@Diagnostics@Microsoft@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002F360 (-CreateSecurityDecriptorFromSddl@Os@Utils@Diagnostics@Microsoft@@SA-AV-$unique_any_t@V-$unique_s.c)
 *     ?CreateDirectoryAndGetHandle@@YAHV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEBU_SECURITY_ATTRIBUTES@@PEAPEAXKK@Z @ 0x18002F49C (-CreateDirectoryAndGetHandle@@YAHV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@PEBU_SECURI.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18004290C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ @ 0x1800CC3D8 (-GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180121828 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175BE0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180177474 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179AB0 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::SnapAgentMiniTrace(
        Microsoft::Diagnostics::UtcApiManager *this,
        const wchar_t *a2,
        const wchar_t *a3)
{
  __int64 v5; // rdi
  __int64 v6; // rax
  const char *v7; // r9
  char *v8; // rbx
  int FinalPathByHandle; // eax
  unsigned int v10; // esi
  struct Microsoft::Diagnostics::TraceManager *TraceManager; // rax
  __int64 v12; // rcx
  bool v13; // r9
  int v14; // eax
  unsigned int v15; // edi
  __int64 v16; // rcx
  __int64 v18; // rcx
  unsigned int LastError; // ebx
  const char *v20; // r9
  const char *v21; // r9
  const char *v22; // r9
  const char *v23; // r9
  ULONG v24; // [rsp+20h] [rbp-E8h]
  ULONG v25; // [rsp+20h] [rbp-E8h]
  ULONG v26; // [rsp+20h] [rbp-E8h]
  char v27; // [rsp+31h] [rbp-D7h]
  HLOCAL hMem; // [rsp+38h] [rbp-D0h] BYREF
  HANDLE hObject[2]; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v30; // [rsp+50h] [rbp-B8h]
  int v31[4]; // [rsp+60h] [rbp-A8h] BYREF
  __int128 v32; // [rsp+70h] [rbp-98h] BYREF
  _QWORD v33[2]; // [rsp+80h] [rbp-88h] BYREF
  _QWORD v34[2]; // [rsp+90h] [rbp-78h] BYREF
  int v35[4]; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v36; // [rsp+B0h] [rbp-58h]
  __int128 v37; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v38; // [rsp+C8h] [rbp-40h]
  __int64 v39; // [rsp+D0h] [rbp-38h]
  struct _GUID v40; // [rsp+D8h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  if ( a2 && a3 )
  {
    if ( _InterlockedCompareExchange64((_QWORD *)&xmmword_180472FE0 + 1, 0LL, 0LL) )
    {
      Microsoft::Diagnostics::UtcApiManager::ImpersonateRpcCaller(this);
      *(_OWORD *)hObject = *(_OWORD *)&off_1803807B8;
      Microsoft::Diagnostics::Utils::Os::CreateSecurityDecriptorFromSddl(&hMem);
      hObject[0] = (HANDLE)24;
      hObject[1] = hMem;
      v30 = 0LL;
      *(_OWORD *)v35 = *(_OWORD *)hObject;
      v36 = 0LL;
      v5 = -1LL;
      hObject[0] = (HANDLE)-1LL;
      *(_QWORD *)v31 = a2;
      v6 = -1LL;
      do
        ++v6;
      while ( a2[v6] );
      *(_QWORD *)&v31[2] = v6;
      if ( (unsigned int)CreateDirectoryAndGetHandle((int)v31, (int)v35, (int)hObject, 0, 0) )
      {
        v37 = 0LL;
        v38 = 0LL;
        v39 = 7LL;
        LOWORD(v37) = 0;
        v8 = (char *)hObject[0];
        FinalPathByHandle = Microsoft::Diagnostics::Utils::FileSystem::GetFinalPathByHandle(hObject[0], (__int64)&v37);
        v10 = FinalPathByHandle;
        if ( FinalPathByHandle < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xA7,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)(unsigned int)FinalPathByHandle,
            v25);
          if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v37) )
            std::wstring::_Deallocate_for_capacity(v18, v37, v39);
          v38 = 0LL;
          v39 = 7LL;
          LOWORD(v37) = 0;
          if ( (unsigned __int64)(v8 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
            CloseHandle(v8);
          if ( hMem )
            LocalFree(hMem);
          if ( v27 && RpcRevertToSelf() )
            wil::details::in1diag3::_FailFast_Unexpected(
              retaddr,
              (void *)0x21E,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\UtcApiManager.h",
              v21);
          return v10;
        }
        else
        {
          TraceManager = Microsoft::Diagnostics::LifetimeManager::GetTraceManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
          v34[0] = *((_QWORD *)TraceManager + 4);
          v34[1] = (char *)TraceManager + 224;
          Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerScenarioId(
            (Microsoft::Diagnostics::TraceSlotSafeWrapper *)v34,
            &v40);
          *(_QWORD *)&v32 = a3;
          do
            ++v5;
          while ( a3[v5] );
          *((_QWORD *)&v32 + 1) = v5;
          v33[0] = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(&v37);
          v33[1] = v38;
          v14 = Microsoft::Diagnostics::UtcApiManager::SnapAgentTraces(v12, (__int64)v33, &v32, v13, 0, 513);
          v15 = v14;
          if ( v14 >= 0 )
          {
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v37);
            wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(hObject);
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(&hMem);
            if ( v27 && RpcRevertToSelf() )
              wil::details::in1diag3::_FailFast_Unexpected(
                retaddr,
                (void *)0x21E,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\UtcApiManager.h",
                v23);
            return 0LL;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xB1,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)(unsigned int)v14,
              v26);
            if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v37) )
              std::wstring::_Deallocate_for_capacity(v16, v37, v39);
            v38 = 0LL;
            v39 = 7LL;
            LOWORD(v37) = 0;
            if ( (unsigned __int64)(v8 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
              CloseHandle(v8);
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
            return v15;
          }
        }
      }
      else
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0xA3,
                      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                      v7);
        wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(hObject);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(&hMem);
        if ( v27 && RpcRevertToSelf() )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x21E,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\UtcApiManager.h",
            v20);
        return LastError;
      }
    }
    else
    {
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x94,
               (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
               (const char *)0x15,
               v24);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8F,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL,
      v24);
    return 2147942487LL;
  }
}
