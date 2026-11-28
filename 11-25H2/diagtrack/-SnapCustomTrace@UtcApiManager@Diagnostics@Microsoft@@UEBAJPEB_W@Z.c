/*
 * XREFs of ?SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@UEBAJPEB_W@Z @ 0x18024D8A0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsSidALoggedInUser@UserManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180013384 (-IsSidALoggedInUser@UserManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_trai.c)
 *     ?GetUserManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUserManager@23@XZ @ 0x18001A2FC (-GetUserManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUserManager@23@XZ.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18001A3FC (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x18002269C (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180023FF0 (-GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180025F94 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x180029ACC (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AU_GUID@@XZ @ 0x18002CADC (-GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AU_GUID@@XZ.c)
 *     ?SnapAgentTraces@UtcApiManager@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBU_GUID@@_NU?$optional@VTraceSlotType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x18002CB60 (-SnapAgentTraces@UtcApiManager@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-$char_traits.c)
 *     ?find_first_of@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_K_W_K@Z @ 0x18002D988 (-find_first_of@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_K_W_K@Z.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x18002E6F0 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N0@Z @ 0x18002F708 (-ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$c.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18004290C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?GetUserContextForSid@UserManager@Diagnostics@Microsoft@@QEAA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800471EC (-GetUserContextForSid@UserManager@Diagnostics@Microsoft@@QEAA_KV-$basic_string_view@_WU-$char_tr.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18004DBC0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?SnapSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_KAEBUSnapTraceMetadata@23@@Z @ 0x180065B58 (-SnapSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_KV-$ba.c)
 *     ?GetUtcTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18006ADC8 (-GetUtcTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_trait.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18007A17C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18007A3A0 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007B90C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x18007BEDC (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18007C074 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??0?$_Tuple_val@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEAA@AEBU01@@Z @ 0x18008E858 (--0-$_Tuple_val@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@std@@QEAA@AEBU.c)
 *     ?GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ @ 0x1800CC3D8 (-GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x1800DA280 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x18010ADB0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18015EF40 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-.c)
 *     ?GetRpcImpersonationToken@ApiServer@Diagnostics@Microsoft@@IEBAJAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180190D40 (-GetRpcImpersonationToken@ApiServer@Diagnostics@Microsoft@@IEBAJAEAV-$unique_any_t@V-$unique_sto.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     _Microsoft::Diagnostics::UtcApiManager::SnapCustomTrace_::_13_::_lambda_1_::operator() @ 0x18023AD74 (_Microsoft--Diagnostics--UtcApiManager--SnapCustomTrace_--_13_--_lambda_1_--operator().c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_1553704249@@@details@wil@@QEAA_NXZ @ 0x180251130 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_1553704249@@@details@wil@@QEAA_NX.c)
 *     ?CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEA_N22@Z @ 0x180285B60 (-CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$.c)
 *     ?GetOwnerTraceProfileHash@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ @ 0x1802A7CFC (-GetOwnerTraceProfileHash@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     ?GetRunningWprTraceProfileType@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AW4__MIDL_IProfile_0001@@XZ @ 0x1802A7DB8 (-GetRunningWprTraceProfileType@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AW4__MIDL_IProfi.c)
 */

// Hidden C++ exception states: #wind=14 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::SnapCustomTrace(
        Microsoft::Diagnostics::UtcApiManager *this,
        const wchar_t *a2)
{
  unsigned __int16 v4; // r8
  WCHAR *v5; // rax
  size_t v6; // rdx
  const WCHAR *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  const char *v10; // r9
  __int64 v11; // r8
  __int64 v12; // r9
  unsigned int v13; // ebx
  struct Microsoft::Diagnostics::TraceManager *TraceManager; // rdi
  struct _GUID *OwnerScenarioId; // rax
  _QWORD *UtcTemporaryPath; // rax
  __int64 v17; // r8
  const char *v18; // r9
  __int16 *appended; // rax
  __int64 v20; // r8
  const char *v21; // r9
  __int16 *v22; // rax
  _WORD *v23; // rbx
  _FILETIME FileTimeAsULL; // rax
  int v25; // eax
  int v26; // eax
  unsigned int v27; // ebx
  struct _GUID v28; // xmm6
  int v29; // eax
  __int64 v30; // rcx
  int v31; // eax
  wil::details::in1diag3 *v32; // rcx
  int RpcImpersonationToken; // eax
  __int64 v34; // rdx
  __int64 v35; // r8
  const char *v36; // r9
  unsigned int v37; // ebx
  _QWORD *v38; // r9
  __int64 v39; // rdx
  __int64 v40; // r8
  const char *v41; // r9
  Microsoft::Diagnostics::UserManager *v42; // r9
  __int64 UserContextForSid; // rbx
  int v44; // eax
  int v45; // eax
  unsigned int v46; // ebx
  char v47; // [rsp+40h] [rbp-228h] BYREF
  int v48; // [rsp+41h] [rbp-227h] BYREF
  _BYTE *v49; // [rsp+48h] [rbp-220h]
  char v50; // [rsp+50h] [rbp-218h]
  void *v51; // [rsp+58h] [rbp-210h] BYREF
  __int128 v52; // [rsp+60h] [rbp-208h] BYREF
  unsigned int v53[2]; // [rsp+70h] [rbp-1F8h] BYREF
  __int16 v54; // [rsp+80h] [rbp-1E8h] BYREF
  char v55; // [rsp+82h] [rbp-1E6h]
  bool v56; // [rsp+83h] [rbp-1E5h]
  int v57; // [rsp+84h] [rbp-1E4h]
  char v58; // [rsp+88h] [rbp-1E0h]
  __int128 v59; // [rsp+90h] [rbp-1D8h] BYREF
  __int128 v60; // [rsp+A0h] [rbp-1C8h] BYREF
  int v61[2]; // [rsp+B0h] [rbp-1B8h] BYREF
  struct _GUID v62; // [rsp+140h] [rbp-128h] BYREF
  _OWORD v63[2]; // [rsp+150h] [rbp-118h] BYREF
  _BYTE v64[16]; // [rsp+170h] [rbp-F8h] BYREF
  _BYTE v65[16]; // [rsp+190h] [rbp-D8h] BYREF
  __int64 v66; // [rsp+1A0h] [rbp-C8h]
  _OWORD v67[2]; // [rsp+1B0h] [rbp-B8h] BYREF
  _BYTE v68[32]; // [rsp+1D0h] [rbp-98h] BYREF
  __int128 Src; // [rsp+1F0h] [rbp-78h] BYREF
  __m128i si128; // [rsp+200h] [rbp-68h]
  _QWORD v71[4]; // [rsp+220h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_1553704249>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_1553704249>::GetImpl'::`2'::impl) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD1B,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80004001LL);
    return 2147500033LL;
  }
  if ( !a2 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD23,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  std::wstring::wstring((__int64)v65, (__int64)a2);
  if ( std::wstring::find_first_of((__int64)v65) != -1 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD29,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v65);
    return 2147942487LL;
  }
  std::wstring::wstring((__int64)v64, v66, v4);
  v5 = (WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v64);
  if ( PathCchCanonicalizeEx(v5, v6, (PCWSTR)a2, 1u) < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD30,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v64);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v65);
    return 2147942487LL;
  }
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v64, 1, 0LL);
  v7 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v64);
  if ( GetFileAttributesW(v7) != -1 )
  {
    if ( (unsigned int)dword_1804643B0 > 3 )
    {
      if ( tlgKeywordOn((__int64)&dword_1804643B0, 0x2000LL) )
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
          (__int64)&dword_1804643B0,
          byte_1803FD5EB);
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD3F,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v64);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v65);
    return 2147942487LL;
  }
  if ( (unsigned int)dword_1804643B0 > 4 && tlgKeywordOn((__int64)&dword_1804643B0, 0x2000LL) )
  {
    *(_QWORD *)v53 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v64);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
      (__int64)&dword_1804643B0,
      byte_1803FD56F,
      v11,
      v12,
      (const WCHAR **)v53);
  }
  v49 = v64;
  v50 = 1;
  if ( !_InterlockedCompareExchange64((_QWORD *)&xmmword_180472FE0 + 1, 0LL, 0LL) )
  {
    v13 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0xD56,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)0x15);
    v50 = 0;
    Microsoft::Diagnostics::UtcApiManager::SnapCustomTrace_::_13_::_lambda_1_::operator()();
LABEL_19:
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v64);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v65);
    return v13;
  }
  TraceManager = Microsoft::Diagnostics::LifetimeManager::GetTraceManager(
                   (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                   v8,
                   v9,
                   v10);
  *(_QWORD *)&v59 = *((_QWORD *)TraceManager + 2);
  *((_QWORD *)&v59 + 1) = (char *)TraceManager + 224;
  OwnerScenarioId = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerScenarioId(
                      (Microsoft::Diagnostics::TraceSlotSafeWrapper *)&v59,
                      &v62);
  if ( *(_QWORD *)&OwnerScenarioId->Data1 != *(_QWORD *)&Microsoft::Diagnostics::UtcApiManager::k_customTraceId.Data1
    || *(_QWORD *)OwnerScenarioId->Data4 != *(_QWORD *)Microsoft::Diagnostics::UtcApiManager::k_customTraceId.Data4 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD5E,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x87C5100DLL);
    Microsoft::Diagnostics::UtcApiManager::SnapCustomTrace_::_13_::_lambda_1_::operator()();
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v64);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v65);
    return 2277838861LL;
  }
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&Src);
  UtcTemporaryPath = Microsoft::Diagnostics::Utils::FileSystem::GetUtcTemporaryPath(v71);
  v62 = *(struct _GUID *)std::wstring::operator std::wstring_view((__int64)UtcTemporaryPath);
  appended = Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)&Src, (__int128 *)&v62, v17, v18);
  v22 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"DiagTrack_CustomTrace_", v20, v21);
  LOBYTE(v60) = 1;
  *(_DWORD *)((char *)&v60 + 2) = 0x10000;
  WORD3(v60) = 32;
  *((_QWORD *)&v60 + 1) = 0LL;
  v62 = (struct _GUID)(unsigned __int64)v60;
  v23 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v22, (__int64)&v62);
  FileTimeAsULL = Microsoft::Diagnostics::Utils::Time::GetFileTimeAsULL();
  Microsoft::Diagnostics::WideStringStream::operator<<(v23, *(_QWORD *)&FileTimeAsULL);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v71);
  v63[0] = Src;
  v63[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v63, 1, 0LL);
  v62 = *(struct _GUID *)&off_1803807B8;
  v60 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v63);
  v25 = Microsoft::Diagnostics::Utils::FileSystem::ExpandAndCreateDirectory(&v60, 0, (__int128 *)&v62);
  v13 = v25;
  if ( v25 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD6C,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)(unsigned int)v25);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v63);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
    v50 = 0;
    Microsoft::Diagnostics::UtcApiManager::SnapCustomTrace_::_13_::_lambda_1_::operator()();
    goto LABEL_19;
  }
  *(_QWORD *)&v52 = v63;
  BYTE8(v52) = 1;
  v54 = 0;
  v55 = 0;
  v57 = 0;
  v58 = 0;
  v56 = (unsigned int)Microsoft::Diagnostics::TraceSlotSafeWrapper::GetRunningWprTraceProfileType(&v59) == 2;
  std::_Tuple_val<std::wstring>::_Tuple_val<std::wstring>((__int64)v68, (__int64)v63);
  v62 = *(struct _GUID *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotOutputNames;
  v26 = Microsoft::Diagnostics::Utils::String::AppendPath((__int64)v68, &v62);
  v27 = v26;
  if ( v26 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD78,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)(unsigned int)v26);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v68);
    v52 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v63);
    Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(&v52);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v63);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
    v50 = 0;
    Microsoft::Diagnostics::UtcApiManager::SnapCustomTrace_::_13_::_lambda_1_::operator()();
LABEL_26:
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v64);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v65);
    return v27;
  }
  v28 = *(struct _GUID *)std::wstring::operator std::wstring_view((__int64)v68);
  *(_QWORD *)v61 = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerTraceProfileHash((Microsoft::Diagnostics::TraceSlotSafeWrapper *)&v59);
  v62 = v28;
  v29 = Microsoft::Diagnostics::TraceManager::SnapSlotTrace(
          (__int64)TraceManager,
          0,
          (__int64)&Microsoft::Diagnostics::UtcApiManager::k_customTraceId,
          (__int64)&GUID_NULL,
          (__int64)v61,
          (__int128 *)&v62,
          0LL,
          (__int64)&v54);
  v27 = v29;
  if ( v29 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD80,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)(unsigned int)v29);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v68);
    v52 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v63);
    Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(&v52);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v63);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
    v50 = 0;
    Microsoft::Diagnostics::UtcApiManager::SnapCustomTrace_::_13_::_lambda_1_::operator()();
    goto LABEL_26;
  }
  LOWORD(v53[0]) = 1;
  v62 = *(struct _GUID *)&off_18039AB20;
  v59 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v63);
  v31 = Microsoft::Diagnostics::UtcApiManager::SnapAgentTraces(
          v30,
          (__int64)&v59,
          (__int128 *)&v62,
          (bool)&Microsoft::Diagnostics::UtcApiManager::k_customTraceId,
          1,
          v53[0]);
  v32 = retaddr;
  if ( v31 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xD83,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)(unsigned int)v31);
  v51 = 0LL;
  v67[0] = 0LL;
  v67[1] = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v67[0]) = 0;
  *(_QWORD *)v53 = 0LL;
  RpcImpersonationToken = Microsoft::Diagnostics::ApiServer::GetRpcImpersonationToken(
                            (__int64)v32,
                            (void **)v53,
                            (__int64)v67);
  v37 = RpcImpersonationToken;
  if ( RpcImpersonationToken < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD8A,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)(unsigned int)RpcImpersonationToken);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)v53);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v67);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v51);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v68);
    v52 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v63);
    Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(&v52);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v63);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
    v50 = 0;
    Microsoft::Diagnostics::UtcApiManager::SnapCustomTrace_::_13_::_lambda_1_::operator()();
LABEL_33:
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v64);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v65);
    return v37;
  }
  Microsoft::Diagnostics::LifetimeManager::GetUserManager(
    (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
    v34,
    v35,
    v36);
  v62 = *(struct _GUID *)std::wstring::operator std::wstring_view((__int64)v67);
  if ( Microsoft::Diagnostics::UserManager::IsSidALoggedInUser(v38, (__m128i *)&v62) )
  {
    Microsoft::Diagnostics::LifetimeManager::GetUserManager(
      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
      v39,
      v40,
      v41);
    v62 = *(struct _GUID *)std::wstring::operator std::wstring_view((__int64)v67);
    UserContextForSid = Microsoft::Diagnostics::UserManager::GetUserContextForSid(v42, (__int128 *)&v62);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      &v51,
      0LL);
    v44 = UMgrQueryUserToken(UserContextForSid, &v51);
    v37 = v44;
    if ( v44 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD8F,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)v44);
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)v53);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v67);
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v51);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v68);
      v52 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v63);
      Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(&v52);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v63);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
      v50 = 0;
      Microsoft::Diagnostics::UtcApiManager::SnapCustomTrace_::_13_::_lambda_1_::operator()();
      goto LABEL_33;
    }
  }
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)v53);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v67);
  LOWORD(v48) = 0;
  v47 = 0;
  v62 = *(struct _GUID *)std::wstring::operator std::wstring_view((__int64)v64);
  v59 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v63);
  v45 = Microsoft::Diagnostics::EscalationWorkItem::CopyDiagnosticDirectory(
          (unsigned int)&v59,
          (unsigned int)&v62,
          (unsigned int)&v51,
          (unsigned int)&v48 + 1,
          (__int64)&v48,
          (__int64)&v47);
  v46 = v45;
  if ( v45 >= 0 )
  {
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v51);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v68);
    v52 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v63);
    Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(&v52);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v63);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
    if ( v50 )
    {
      v50 = 0;
      Microsoft::Diagnostics::UtcApiManager::SnapCustomTrace_::_13_::_lambda_1_::operator()();
    }
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v64);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v65);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD9C,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)(unsigned int)v45);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v51);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v68);
    v52 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v63);
    Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(&v52);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v63);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
    if ( v50 )
    {
      v50 = 0;
      Microsoft::Diagnostics::UtcApiManager::SnapCustomTrace_::_13_::_lambda_1_::operator()();
    }
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v64);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v65);
    return v46;
  }
}
