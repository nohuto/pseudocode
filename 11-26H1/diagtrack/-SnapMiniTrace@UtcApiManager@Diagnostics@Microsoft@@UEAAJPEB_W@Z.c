/*
 * XREFs of ?SnapMiniTrace@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W@Z @ 0x180293690
 * Callers:
 *     <none>
 * Callees:
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180027B68 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N0@Z @ 0x180050AC0 (-ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$c.c)
 *     ?GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ @ 0x1800550A4 (-GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005612C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x18007A004 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800B97AC (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??$_Traits_find_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x1800B9810 (--$_Traits_find_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x1800BA03C (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?ImpersonateRpcCaller@UtcApiManager@Diagnostics@Microsoft@@AEAA@XZ @ 0x1800D44B4 (-ImpersonateRpcCaller@UtcApiManager@Diagnostics@Microsoft@@AEAA@XZ.c)
 *     ?SnapSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_KAEBUSnapTraceMetadata@23@@Z @ 0x1800DE820 (-SnapSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_KV-$ba.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x18010ED88 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180112738 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?GetOwnerTraceProfileHash@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ @ 0x1801ED290 (-GetOwnerTraceProfileHash@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _Microsoft::Diagnostics::UtcApiManager::SnapMiniTrace_::_3_::_lambda_1_::operator() @ 0x18027FCBC (_Microsoft--Diagnostics--UtcApiManager--SnapMiniTrace_--_3_--_lambda_1_--operator().c)
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::SnapMiniTrace(
        Microsoft::Diagnostics::UtcApiManager *this,
        const wchar_t *a2)
{
  _QWORD *v4; // rcx
  const char *v5; // r9
  WCHAR *v6; // rcx
  const char *v7; // r9
  const WCHAR *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // r8
  const char *v11; // r9
  const char *v12; // r9
  PWSTR *v13; // rax
  unsigned int v14; // ebx
  const char *v15; // r9
  struct Microsoft::Diagnostics::TraceManager *TraceManager; // rdi
  int v17; // eax
  unsigned int v18; // ebx
  const char *v19; // r9
  int appended; // eax
  unsigned int v21; // ebx
  const char *v22; // r9
  __int128 v23; // xmm6
  int v24; // eax
  unsigned int v25; // ebx
  const char *v26; // r9
  const char *v27; // r9
  int v28; // [rsp+40h] [rbp-C8h] BYREF
  PWSTR *v29; // [rsp+48h] [rbp-C0h]
  char v30; // [rsp+50h] [rbp-B8h]
  __int128 v31; // [rsp+60h] [rbp-A8h] BYREF
  unsigned int v32[4]; // [rsp+70h] [rbp-98h] BYREF
  __int128 v33; // [rsp+80h] [rbp-88h] BYREF
  PWSTR v34[2]; // [rsp+90h] [rbp-78h] BYREF
  PWSTR pszPathOut[3]; // [rsp+A0h] [rbp-68h] BYREF
  unsigned __int64 v36; // [rsp+B8h] [rbp-50h]
  _QWORD v37[2]; // [rsp+C0h] [rbp-48h] BYREF
  unsigned __int64 v38; // [rsp+D0h] [rbp-38h]
  unsigned __int64 v39; // [rsp+D8h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  if ( a2 )
  {
    Microsoft::Diagnostics::UtcApiManager::ImpersonateRpcCaller(this, (__int64)&v28);
    std::wstring::wstring((__int64)v37, (__int64)a2);
    v4 = v37;
    if ( v39 > 7 )
      v4 = (_QWORD *)v37[0];
    if ( std::_Traits_find_ch<std::char_traits<wchar_t>>((__int64)v4, v38, 0LL, 0x2Fu) == -1 )
    {
      std::wstring::wstring((__int64)pszPathOut, v38, 0);
      v6 = (WCHAR *)pszPathOut;
      if ( v36 > 7 )
        v6 = pszPathOut[0];
      if ( PathCchCanonicalizeEx(v6, (size_t)pszPathOut[2] + 1, (PCWSTR)a2, 1u) >= 0 )
      {
        Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)pszPathOut, 1, 0LL);
        v8 = (const WCHAR *)pszPathOut;
        if ( v36 > 7 )
          v8 = pszPathOut[0];
        if ( GetFileAttributesW(v8) == -1 )
        {
          if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 0x2000LL) )
          {
            v13 = pszPathOut;
            if ( v36 > 7 )
              v13 = (PWSTR *)pszPathOut[0];
            *(_QWORD *)v32 = v13;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
              (__int64)&dword_1804793B8,
              byte_1804103F3,
              v10,
              (__int64)v11,
              (const wchar_t **)v32);
          }
          v29 = pszPathOut;
          v30 = 1;
          if ( _InterlockedCompareExchange64((_QWORD *)&xmmword_180488350 + 1, 0LL, 0LL) )
          {
            TraceManager = Microsoft::Diagnostics::LifetimeManager::GetTraceManager(
                             (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                             v9,
                             v10,
                             v11);
            *(_QWORD *)&v33 = *((_QWORD *)TraceManager + 4);
            *((_QWORD *)&v33 + 1) = (char *)TraceManager + 272;
            v31 = *(_OWORD *)&off_1803928D8;
            *(_OWORD *)v32 = *(_OWORD *)std::wstring::operator std::wstring_view(pszPathOut, v34);
            v17 = Microsoft::Diagnostics::Utils::FileSystem::ExpandAndCreateDirectory(v32, 0, &v31);
            v18 = v17;
            if ( v17 >= 0 )
            {
              v31 = *(_OWORD *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotOutputNames;
              appended = Microsoft::Diagnostics::Utils::String::AppendPath(pszPathOut, &v31);
              v21 = appended;
              if ( appended >= 0 )
              {
                *(_QWORD *)&v31 = 0LL;
                BYTE8(v31) = 0;
                v23 = *(_OWORD *)std::wstring::operator std::wstring_view(pszPathOut, v34);
                *(_QWORD *)v32 = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerTraceProfileHash((Microsoft::Diagnostics::TraceSlotSafeWrapper *)&v33);
                v33 = v23;
                v24 = Microsoft::Diagnostics::TraceManager::SnapSlotTrace(
                        (__int64)TraceManager,
                        2u,
                        (__int64)&GUID_NULL,
                        (__int64)&GUID_NULL,
                        (__int64)v32,
                        &v33,
                        0LL,
                        (__int64)&v31);
                v25 = v24;
                if ( v24 >= 0 )
                {
                  if ( v30 )
                  {
                    v30 = 0;
                    Microsoft::Diagnostics::UtcApiManager::SnapMiniTrace_::_3_::_lambda_1_::operator()();
                  }
                  std::wstring::_Tidy_deallocate((__int64)pszPathOut);
                  std::wstring::_Tidy_deallocate((__int64)v37);
                  if ( BYTE1(v28) )
                  {
                    BYTE1(v28) = 0;
                    if ( RpcRevertToSelf() )
                      wil::details::in1diag3::_FailFast_Unexpected(
                        retaddr,
                        (void *)0x21E,
                        (int)"onecore\\base\\telemetry\\utc\\service\\include\\UtcApiManager.h",
                        v27);
                  }
                  return 0LL;
                }
                else
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x6B,
                    (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                    (const char *)(unsigned int)v24);
                  if ( v30 )
                  {
                    v30 = 0;
                    Microsoft::Diagnostics::UtcApiManager::SnapMiniTrace_::_3_::_lambda_1_::operator()();
                  }
                  std::wstring::_Tidy_deallocate((__int64)pszPathOut);
                  std::wstring::_Tidy_deallocate((__int64)v37);
                  if ( BYTE1(v28) )
                  {
                    BYTE1(v28) = 0;
                    if ( RpcRevertToSelf() )
                      wil::details::in1diag3::_FailFast_Unexpected(
                        retaddr,
                        (void *)0x21E,
                        (int)"onecore\\base\\telemetry\\utc\\service\\include\\UtcApiManager.h",
                        v26);
                  }
                  return v25;
                }
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x63,
                  (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                  (const char *)(unsigned int)appended);
                if ( v30 )
                {
                  v30 = 0;
                  Microsoft::Diagnostics::UtcApiManager::SnapMiniTrace_::_3_::_lambda_1_::operator()();
                }
                std::wstring::_Tidy_deallocate((__int64)pszPathOut);
                std::wstring::_Tidy_deallocate((__int64)v37);
                if ( BYTE1(v28) )
                {
                  BYTE1(v28) = 0;
                  if ( RpcRevertToSelf() )
                    wil::details::in1diag3::_FailFast_Unexpected(
                      retaddr,
                      (void *)0x21E,
                      (int)"onecore\\base\\telemetry\\utc\\service\\include\\UtcApiManager.h",
                      v22);
                }
                return v21;
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x62,
                (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                (const char *)(unsigned int)v17);
              if ( v30 )
              {
                v30 = 0;
                Microsoft::Diagnostics::UtcApiManager::SnapMiniTrace_::_3_::_lambda_1_::operator()();
              }
              std::wstring::_Tidy_deallocate((__int64)pszPathOut);
              std::wstring::_Tidy_deallocate((__int64)v37);
              if ( BYTE1(v28) )
              {
                BYTE1(v28) = 0;
                if ( RpcRevertToSelf() )
                  wil::details::in1diag3::_FailFast_Unexpected(
                    retaddr,
                    (void *)0x21E,
                    (int)"onecore\\base\\telemetry\\utc\\service\\include\\UtcApiManager.h",
                    v19);
              }
              return v18;
            }
          }
          else
          {
            v14 = wil::details::in1diag3::Return_Win32(
                    retaddr,
                    (void *)0x5C,
                    (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                    (const char *)0x15);
            if ( v30 )
            {
              v30 = 0;
              Microsoft::Diagnostics::UtcApiManager::SnapMiniTrace_::_3_::_lambda_1_::operator()();
            }
            std::wstring::_Tidy_deallocate((__int64)pszPathOut);
            std::wstring::_Tidy_deallocate((__int64)v37);
            if ( BYTE1(v28) )
            {
              BYTE1(v28) = 0;
              if ( RpcRevertToSelf() )
                wil::details::in1diag3::_FailFast_Unexpected(
                  retaddr,
                  (void *)0x21E,
                  (int)"onecore\\base\\telemetry\\utc\\service\\include\\UtcApiManager.h",
                  v15);
            }
            return v14;
          }
        }
        else
        {
          if ( (unsigned int)dword_1804793B8 > 3 && tlgKeywordOn((__int64)&dword_1804793B8, 0x2000LL) )
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
              (__int64)&dword_1804793B8,
              byte_1804103AB);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x45,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)0x80070057LL);
          std::wstring::_Tidy_deallocate((__int64)pszPathOut);
          std::wstring::_Tidy_deallocate((__int64)v37);
          if ( BYTE1(v28) )
          {
            BYTE1(v28) = 0;
            if ( RpcRevertToSelf() )
              wil::details::in1diag3::_FailFast_Unexpected(
                retaddr,
                (void *)0x21E,
                (int)"onecore\\base\\telemetry\\utc\\service\\include\\UtcApiManager.h",
                v12);
          }
          return 2147942487LL;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x36,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)0x80070057LL);
        std::wstring::_Tidy_deallocate((__int64)pszPathOut);
        std::wstring::_Tidy_deallocate((__int64)v37);
        if ( BYTE1(v28) )
        {
          BYTE1(v28) = 0;
          if ( RpcRevertToSelf() )
            wil::details::in1diag3::_FailFast_Unexpected(
              retaddr,
              (void *)0x21E,
              (int)"onecore\\base\\telemetry\\utc\\service\\include\\UtcApiManager.h",
              v7);
        }
        return 2147942487LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2F,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x80070057LL);
      std::wstring::_Tidy_deallocate((__int64)v37);
      if ( BYTE1(v28) )
      {
        BYTE1(v28) = 0;
        if ( RpcRevertToSelf() )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x21E,
            (int)"onecore\\base\\telemetry\\utc\\service\\include\\UtcApiManager.h",
            v5);
      }
      return 2147942487LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x23,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
}
