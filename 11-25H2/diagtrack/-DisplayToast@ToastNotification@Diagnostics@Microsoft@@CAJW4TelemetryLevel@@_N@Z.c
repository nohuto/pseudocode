/*
 * XREFs of ?DisplayToast@ToastNotification@Diagnostics@Microsoft@@CAJW4TelemetryLevel@@_N@Z @ 0x180254194
 * Callers:
 *     ?DisplayToastNotificationOnAuthorizationChange@ToastNotification@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180147F44 (-DisplayToastNotificationOnAuthorizationChange@ToastNotification@Diagnostics@Microsoft@@SAJV-$ba.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x180001938 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180024028 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800318C0 (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180054D24 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x18007B438 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18008CA78 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800A8344 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ?LoadSharedStringResource@Global@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@Z @ 0x180176374 (-LoadSharedStringResource@Global@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x180190CB0 (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801983C4 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ?BuildToastXml@ToastNotification@Diagnostics@Microsoft@@CA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1802540D4 (-BuildToastXml@ToastNotification@Diagnostics@Microsoft@@CA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ?VPrintf@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@ZZ @ 0x180254C98 (-VPrintf@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@__ea_180254C98.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=9 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::ToastNotification::DisplayToast(unsigned int a1, char a2)
{
  _QWORD *SharedStringResource; // rax
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // r8
  const char *v10; // r9
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rcx
  UINT v13; // edx
  _QWORD *v14; // rax
  __int128 *v15; // rcx
  __int64 v16; // r9
  __int64 v17; // rax
  _QWORD *v18; // rax
  HRESULT Instance; // eax
  unsigned __int32 v20; // ebx
  __int64 v21; // rax
  int v22; // eax
  unsigned int v23; // ebx
  int String; // eax
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r9
  __int64 v28; // rdx
  __int64 v29; // r8
  const char *v30; // r9
  Microsoft::Diagnostics::TelemetryAssert *v31; // rax
  __int64 v32; // rbx
  __int64 (__fastcall *v33)(__int64, __int64, __int64, _QWORD, int, __int64, wchar_t *, wchar_t *, __int128 *, _DWORD, _DWORD, _QWORD, _QWORD, _QWORD, _DWORD, int *); // r12
  __int64 v34; // r14
  __int64 v35; // r15
  __int64 v36; // rax
  __int64 v37; // rax
  int v38; // ebx
  int v39; // [rsp+90h] [rbp-138h] BYREF
  __int64 v40; // [rsp+98h] [rbp-130h] BYREF
  LPVOID ppv[2]; // [rsp+A0h] [rbp-128h] BYREF
  int v42[4]; // [rsp+B0h] [rbp-118h] BYREF
  _OWORD v43[2]; // [rsp+C0h] [rbp-108h] BYREF
  _OWORD v44[2]; // [rsp+E0h] [rbp-E8h] BYREF
  __int128 v45; // [rsp+100h] [rbp-C8h] BYREF
  __int64 v46; // [rsp+110h] [rbp-B8h]
  __int64 v47; // [rsp+118h] [rbp-B0h]
  __int128 v48[2]; // [rsp+120h] [rbp-A8h] BYREF
  __int128 v49; // [rsp+140h] [rbp-88h] BYREF
  __int64 v50; // [rsp+150h] [rbp-78h]
  __int64 v51; // [rsp+158h] [rbp-70h]
  _BYTE v52[16]; // [rsp+160h] [rbp-68h] BYREF
  __int64 v53; // [rsp+170h] [rbp-58h]
  _BYTE v54[32]; // [rsp+180h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+0h]

  v43[0] = 0LL;
  v43[1] = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v43[0]) = 0;
  if ( a2 )
  {
    SharedStringResource = Microsoft::Diagnostics::Global::LoadSharedStringResource(v44, 0x259u);
    std::wstring::operator=((__int64)v43, (__int64)SharedStringResource);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v44);
    v45 = 0LL;
    v46 = 0LL;
    v47 = 7LL;
    LOWORD(v45) = 0;
    if ( a1 )
    {
      v7 = a1 - 1;
      if ( v7 )
      {
        if ( v7 != 2 )
        {
          if ( (unsigned int)dword_1804643B0 > 2 )
          {
            *(_QWORD *)&v48[0] = "DisplayToast";
            *(_QWORD *)v42 = "false";
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
              v4,
              (__int64)&unk_1803F54A0,
              v5,
              v6,
              (const wchar_t **)v42,
              (const wchar_t **)v48);
          }
          if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
          {
            TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(
                                (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                v8,
                                v9,
                                v10);
            Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x6F,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\toastnotification.cpp",
            (const char *)0x8000FFFFLL);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v45);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v43);
          return 2147549183LL;
        }
        v13 = 605;
      }
      else
      {
        v13 = 603;
      }
      v14 = Microsoft::Diagnostics::Global::LoadSharedStringResource(v44, v13);
      v15 = &v45;
    }
    else
    {
      v14 = Microsoft::Diagnostics::Global::LoadSharedStringResource(v44, 0x25Au);
      v15 = v43;
    }
    std::wstring::operator=((__int64)v15, (__int64)v14);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v44);
    if ( v46 )
    {
      std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v45);
      v44[0] = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v43);
      v17 = Microsoft::Diagnostics::Utils::String::VPrintf(v48, v44, v16);
      std::wstring::operator=((__int64)v43, v17);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v48);
    }
  }
  else
  {
    if ( a1 <= 1 )
    {
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v43);
      return 0LL;
    }
    v18 = Microsoft::Diagnostics::Global::LoadSharedStringResource(&v45, 0x25Eu);
    std::wstring::operator=((__int64)v43, (__int64)v18);
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v45);
  ppv[0] = 0LL;
  Instance = CoCreateInstance(
               &GUID_0c9281f9_6da1_4006_8729_de6e6b61581c,
               0LL,
               4u,
               &GUID_df8e9480_ca73_448e_b8f0_da000f581428,
               ppv);
  v20 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8C,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\toastnotification.cpp",
      (const char *)(unsigned int)Instance);
    wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)ppv);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v43);
    return v20;
  }
  v40 = 0LL;
  v21 = *(_QWORD *)ppv[0];
  v40 = 0LL;
  v22 = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(v21 + 24))(ppv[0], &v40);
  v23 = v22;
  if ( v22 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8F,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\toastnotification.cpp",
      (const char *)(unsigned int)v22);
    wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&v40);
    wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)ppv);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v43);
    return v23;
  }
  *(_QWORD *)&v44[0] = L"NonImmersivePackage";
  *((_QWORD *)&v44[0] + 1) = 19LL;
  v49 = 0LL;
  v50 = 0LL;
  v51 = 7LL;
  LOWORD(v49) = 0;
  *(_OWORD *)v42 = *(_OWORD *)&Microsoft::Diagnostics::ToastNotification::k_systemSettingsAumIdName;
  v48[0] = *(_OWORD *)&Microsoft::Diagnostics::ToastNotification::k_systemSettingsAumIdPath;
  String = Microsoft::Diagnostics::Utils::Registry::GetString(HKEY_LOCAL_MACHINE, v48, v42, (__int64)&v49);
  if ( String < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x94,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\toastnotification.cpp",
      (const char *)(unsigned int)String);
LABEL_26:
    std::wstring::assign((char *)&v49, (__int64)Microsoft::Diagnostics::ToastNotification::k_settingsPcAppId, 0x53uLL);
    goto LABEL_27;
  }
  if ( !v50 )
    goto LABEL_26;
LABEL_27:
  *(_OWORD *)v42 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v43);
  Microsoft::Diagnostics::ToastNotification::BuildToastXml((__int64)v52, v42);
  if ( !v53 )
  {
    if ( (unsigned int)dword_1804643B0 > 2 )
    {
      *(_QWORD *)v42 = "DisplayToast";
      *(_QWORD *)&v48[0] = "!toastXmlString.empty()";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v25,
        (__int64)&unk_1803F54A0,
        v26,
        v27,
        (const wchar_t **)v48,
        (const wchar_t **)v42);
    }
    if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
    {
      v31 = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v28,
              v29,
              v30);
      Microsoft::Diagnostics::TelemetryAssert::Assert(v31);
    }
  }
  *(_QWORD *)v42 = 0LL;
  v39 = 0;
  v32 = v40;
  v33 = *(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, int, __int64, wchar_t *, wchar_t *, __int128 *, _DWORD, _DWORD, _QWORD, _QWORD, _QWORD, _DWORD, int *))(*(_QWORD *)v40 + 64LL);
  v34 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v52);
  v35 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v49);
  v36 = std::wstring::wstring((__int64)v54, v44);
  v37 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v36);
  *(_QWORD *)&v48[0] = *(_QWORD *)v42;
  DWORD2(v48[0]) = v42[0];
  v38 = v33(
          v32,
          v37,
          v35,
          0LL,
          1,
          v34,
          Microsoft::Diagnostics::ToastNotification::k_settingsGroup,
          Microsoft::Diagnostics::ToastNotification::k_settingsGroup,
          v48,
          0,
          0,
          0LL,
          0LL,
          0LL,
          0,
          &v39);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v54);
  if ( v38 >= 0 )
  {
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v52);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v49);
    wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&v40);
    wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)ppv);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v43);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAF,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\toastnotification.cpp",
      (const char *)(unsigned int)v38);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v52);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v49);
    wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&v40);
    wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)ppv);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v43);
    return (unsigned int)v38;
  }
}
