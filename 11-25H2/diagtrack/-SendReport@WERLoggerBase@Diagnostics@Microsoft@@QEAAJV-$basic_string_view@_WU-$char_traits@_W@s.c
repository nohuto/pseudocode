/*
 * XREFs of ?SendReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_zstring_view@_W@wil@@AEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x180260B4C
 * Callers:
 *     ?ExtractAndUploadWatsonCab@AgentWatsonCrashManager@Diagnostics@Microsoft@@AEAAJV?$shared_ptr@UWatsonCrashRequest@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18025AB70 (-ExtractAndUploadWatsonCab@AgentWatsonCrashManager@Diagnostics@Microsoft@@AEAAJV-$shared_ptr@UWa.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x180001938 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180027AB0 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU_GUID@@_N@Z @ 0x18008B7BC (-GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800A8344 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 *     ?CreateReportAndAddParameters@WERLoggerBase@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?WerReportCloseHandle@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x180117938 (-CreateReportAndAddParameters@WERLoggerBase@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU.c)
 *     ??0?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x180159CC8 (--0-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$all_ea_180159CC8.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?WerReportCloseHandle@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18015AF7C (--1-$unique_storage@U-$resource_policy@PEAX$$A6AJPEAX@Z$1-WerReportCloseHandle@@YAJ0@ZU-$integra.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x180190CB0 (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?DoForEachFileRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x180193CC4 (-DoForEachFileRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$ba_ea_180193CC4.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801983C4 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     IsWerReportCreatePresent @ 0x18019C294 (IsWerReportCreatePresent.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::WERLoggerBase::SendReport(__int64 a1, __int128 *a2, _QWORD *a3, _QWORD *a4)
{
  _QWORD *v9; // rax
  __int64 v10; // rcx
  int ReportAndAddParameters; // eax
  unsigned int v12; // ebx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rax
  unsigned int v17; // eax
  __int64 v18; // rdx
  Microsoft::Diagnostics::LifetimeManager *v19; // rcx
  __int64 v20; // r8
  const char *v21; // r9
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  __int64 v23; // rdx
  HRESULT v24; // ebx
  HREPORT hReportHandle[2]; // [rsp+30h] [rbp-138h] BYREF
  __int128 v26; // [rsp+40h] [rbp-128h] BYREF
  enum _WER_SUBMIT_RESULT pSubmitResult[4]; // [rsp+50h] [rbp-118h] BYREF
  __int128 v28; // [rsp+60h] [rbp-108h] BYREF
  _QWORD v29[3]; // [rsp+70h] [rbp-F8h] BYREF
  CLSID v30; // [rsp+88h] [rbp-E0h] BYREF
  _QWORD v31[7]; // [rsp+A0h] [rbp-C8h] BYREF
  _QWORD *v32; // [rsp+D8h] [rbp-90h]
  _BYTE v33[32]; // [rsp+E0h] [rbp-88h] BYREF
  CLSID *v34; // [rsp+100h] [rbp-68h]
  int v35; // [rsp+108h] [rbp-60h]
  int v36; // [rsp+10Ch] [rbp-5Ch]
  __int128 *v37; // [rsp+110h] [rbp-58h]
  int v38; // [rsp+118h] [rbp-50h]
  int v39; // [rsp+11Ch] [rbp-4Ch]
  __int128 *v40; // [rsp+120h] [rbp-48h]
  int v41; // [rsp+128h] [rbp-40h]
  int v42; // [rsp+12Ch] [rbp-3Ch]
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+0h]

  if ( IsWerReportCreatePresent() )
  {
    hReportHandle[0] = 0LL;
    v9 = std::vector<std::wstring>::vector<std::wstring>(v29, a4);
    v26 = *a2;
    ReportAndAddParameters = Microsoft::Diagnostics::WERLoggerBase::CreateReportAndAddParameters(
                               v10,
                               (__int64)&v26,
                               (__int64)v9,
                               hReportHandle);
    v12 = ReportAndAddParameters;
    if ( ReportAndAddParameters >= 0 )
    {
      v30 = 0LL;
      v26 = *(_OWORD *)a3;
      if ( (int)Microsoft::Diagnostics::Utils::String::GUIDFromString((__int64)&v26, &v30, 0) < 0 )
        goto LABEL_11;
      v16 = *(_QWORD *)&v30.Data1 - *(_QWORD *)&GUID_NULL.Data1;
      if ( *(_QWORD *)&v30.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
        v16 = *(_QWORD *)v30.Data4 - *(_QWORD *)GUID_NULL.Data4;
      if ( v16 )
      {
        v17 = WerpSetIntegratorReportId(hReportHandle[0], *a3);
        if ( v17 != -2147467263 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xB0,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
            (const char *)v17);
      }
      else
      {
LABEL_11:
        if ( (unsigned int)dword_1804643B0 > 2 )
        {
          *(_QWORD *)&v26 = "SendReport";
          *(_QWORD *)&v28 = "false";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
            v13,
            (__int64)&unk_1803F54A0,
            v14,
            v15,
            (const wchar_t **)&v28,
            (const wchar_t **)&v26);
        }
        if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
        {
          TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v19, v18, v20, v21);
          Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
        }
      }
      LOBYTE(v40) = 0;
      v31[0] = off_180392F68;
      v31[1] = a1;
      v31[2] = hReportHandle;
      v32 = v31;
      *(_QWORD *)&v26 = L"*";
      *((_QWORD *)&v26 + 1) = 1LL;
      v28 = *(_OWORD *)std::wstring::operator std::wstring_view(a1);
      Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileRecursivelyInPattern(
        &v28,
        &v26,
        (__int64)v31,
        (__int64)v33);
      if ( v32 )
      {
        LOBYTE(v23) = v32 != v31;
        (*(void (__fastcall **)(_QWORD *, __int64))(*v32 + 32LL))(v32, v23);
      }
      pSubmitResult[0] = 0;
      v24 = WerReportSubmit(hReportHandle[0], WerConsentNotAsked, 0x40024u, pSubmitResult);
      if ( (unsigned int)dword_1804643B0 > 4 && tlgKeywordOn((__int64)&dword_1804643B0, 0x8000LL) )
      {
        SLODWORD(v28) = pSubmitResult[0];
        LODWORD(v26) = v24;
        v40 = &v28;
        v41 = 4;
        v42 = 0;
        v37 = &v26;
        v38 = 4;
        v39 = 0;
        v34 = &v30;
        v35 = 16;
        v36 = 0;
        tlgWriteTransfer_EventWriteTransfer(
          (__int64)&dword_1804643B0,
          byte_1803FF629,
          0LL,
          0LL,
          5u,
          (PEVENT_DATA_DESCRIPTOR)v33);
      }
      if ( v24 >= 0 )
      {
        if ( pSubmitResult[0] == WerReportFailed )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xD1,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
            (const char *)0x80004005LL);
          wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(hReportHandle);
          return 2147500037LL;
        }
        else
        {
          wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(hReportHandle);
          return 0LL;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xD0,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
          (const char *)(unsigned int)v24);
        wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(hReportHandle);
        return (unsigned int)v24;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA5,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
        (const char *)(unsigned int)ReportAndAddParameters);
      wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(hReportHandle);
      return v12;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA1,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
      (const char *)0x80004001LL);
    return 2147500033LL;
  }
}
