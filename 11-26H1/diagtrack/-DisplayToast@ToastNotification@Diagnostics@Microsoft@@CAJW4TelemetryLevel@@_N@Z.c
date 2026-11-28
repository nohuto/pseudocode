/*
 * XREFs of ?DisplayToast@ToastNotification@Diagnostics@Microsoft@@CAJW4TelemetryLevel@@_N@Z @ 0x180298E50
 * Callers:
 *     ?DisplayToastNotificationOnAuthorizationChange@ToastNotification@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180186B88 (-DisplayToastNotificationOnAuthorizationChange@ToastNotification@Diagnostics@Microsoft@@SAJV-$ba.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LoadSharedStringResource@Global@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@Z @ 0x18004F210 (-LoadSharedStringResource@Global@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180079C34 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1800B9E34 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800BAB10 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x1800CC0E0 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800F6B80 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x1800F6BC0 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800F6F44 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1801244D0 (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801C7BAC (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?BuildToastXml@ToastNotification@Diagnostics@Microsoft@@CA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180298D94 (-BuildToastXml@ToastNotification@Diagnostics@Microsoft@@CA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ?VPrintf@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@ZZ @ 0x1802999A0 (-VPrintf@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@__ea_1802999A0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=9 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::ToastNotification::DisplayToast(unsigned int a1, char a2)
{
  void *SharedStringResource; // rax
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // r8
  const char *v11; // r9
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rcx
  UINT v14; // edx
  void *v15; // rax
  _QWORD *v16; // rcx
  __int64 v17; // rax
  void *v18; // rax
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
  __int64 (__fastcall *v33)(__int64, _QWORD *, PVOID *, _QWORD, int, _QWORD *, wchar_t *, wchar_t *, __int128 *, _DWORD, _DWORD, _QWORD, _QWORD, _QWORD, _DWORD, int *); // r12
  _QWORD *v34; // rdi
  PVOID *v35; // rsi
  _QWORD *v36; // rax
  int v37; // ebx
  int v38; // [rsp+90h] [rbp-138h] BYREF
  __int64 v39; // [rsp+98h] [rbp-130h] BYREF
  LPVOID ppv[2]; // [rsp+A0h] [rbp-128h] BYREF
  int v41[4]; // [rsp+B0h] [rbp-118h] BYREF
  _OWORD v42[2]; // [rsp+C0h] [rbp-108h] BYREF
  _QWORD v43[4]; // [rsp+E0h] [rbp-E8h] BYREF
  _QWORD v44[3]; // [rsp+100h] [rbp-C8h] BYREF
  __int128 v45[2]; // [rsp+120h] [rbp-A8h] BYREF
  PVOID v46[4]; // [rsp+140h] [rbp-88h] BYREF
  _QWORD v47[4]; // [rsp+160h] [rbp-68h] BYREF
  _BYTE v48[32]; // [rsp+180h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+0h]

  std::wstring::wstring(v43);
  if ( a2 )
  {
    SharedStringResource = Microsoft::Diagnostics::Global::LoadSharedStringResource(v42, 0x259u);
    std::wstring::operator=((__int64)v43, (__int64)SharedStringResource);
    std::wstring::_Tidy_deallocate((__int64)v42);
    std::wstring::wstring(v44);
    if ( a1 )
    {
      v8 = a1 - 1;
      if ( v8 )
      {
        if ( v8 != 2 )
        {
          if ( (unsigned int)dword_1804793B8 > 2 )
          {
            *(_QWORD *)&v45[0] = "DisplayToast";
            *(_QWORD *)v41 = "false";
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
              v5,
              byte_1804104A6,
              v6,
              v7,
              (const wchar_t **)v41,
              (const wchar_t **)v45);
          }
          if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
          {
            TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(
                                (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                v9,
                                v10,
                                v11);
            Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x6F,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\toastnotification.cpp",
            (const char *)0x8000FFFFLL);
          std::wstring::_Tidy_deallocate((__int64)v44);
          std::wstring::_Tidy_deallocate((__int64)v43);
          return 2147549183LL;
        }
        v14 = 605;
      }
      else
      {
        v14 = 603;
      }
      v15 = Microsoft::Diagnostics::Global::LoadSharedStringResource(v42, v14);
      v16 = v44;
    }
    else
    {
      v15 = Microsoft::Diagnostics::Global::LoadSharedStringResource(v42, 0x25Au);
      v16 = v43;
    }
    std::wstring::operator=((__int64)v16, (__int64)v15);
    std::wstring::_Tidy_deallocate((__int64)v42);
    if ( v44[2] )
    {
      v42[0] = *(_OWORD *)std::wstring::operator std::wstring_view(v43, v41);
      v17 = Microsoft::Diagnostics::Utils::String::VPrintf(v45, v42);
      std::wstring::operator=((__int64)v43, v17);
      std::wstring::_Tidy_deallocate((__int64)v45);
    }
  }
  else
  {
    if ( a1 <= 1 )
    {
      std::wstring::_Tidy_deallocate((__int64)v43);
      return 0LL;
    }
    v18 = Microsoft::Diagnostics::Global::LoadSharedStringResource(v44, 0x25Eu);
    std::wstring::operator=((__int64)v43, (__int64)v18);
  }
  std::wstring::_Tidy_deallocate((__int64)v44);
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
    std::wstring::_Tidy_deallocate((__int64)v43);
    return v20;
  }
  v39 = 0LL;
  v21 = *(_QWORD *)ppv[0];
  v39 = 0LL;
  v22 = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(v21 + 24))(ppv[0], &v39);
  v23 = v22;
  if ( v22 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8F,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\toastnotification.cpp",
      (const char *)(unsigned int)v22);
    wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&v39);
    wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)ppv);
    std::wstring::_Tidy_deallocate((__int64)v43);
    return v23;
  }
  *(_QWORD *)&v42[0] = L"NonImmersivePackage";
  *((_QWORD *)&v42[0] + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"NonImmersivePackage");
  std::wstring::wstring(v46);
  *(_OWORD *)v41 = *(_OWORD *)&Microsoft::Diagnostics::ToastNotification::k_systemSettingsAumIdName;
  v45[0] = *(_OWORD *)&Microsoft::Diagnostics::ToastNotification::k_systemSettingsAumIdPath;
  String = Microsoft::Diagnostics::Utils::Registry::GetString(HKEY_LOCAL_MACHINE, v45, v41, v46);
  if ( String < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x94,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\toastnotification.cpp",
      (const char *)(unsigned int)String);
LABEL_26:
    std::wstring::assign(
      (char *)v46,
      Microsoft::Diagnostics::ToastNotification::k_settingsPcAppId,
      _mm_srli_si128(*(__m128i *)&Microsoft::Diagnostics::ToastNotification::k_settingsPcAppId, 8).m128i_u64[0]);
    goto LABEL_27;
  }
  if ( !v46[2] )
    goto LABEL_26;
LABEL_27:
  *(_OWORD *)v41 = *(_OWORD *)std::wstring::operator std::wstring_view(v43, v44);
  Microsoft::Diagnostics::ToastNotification::BuildToastXml((__int64)v47, v41);
  if ( !v47[2] )
  {
    if ( (unsigned int)dword_1804793B8 > 2 )
    {
      *(_QWORD *)v41 = "DisplayToast";
      *(_QWORD *)&v45[0] = "!toastXmlString.empty()";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v25,
        byte_18041046B,
        v26,
        v27,
        (const wchar_t **)v45,
        (const wchar_t **)v41);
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
  *(_QWORD *)v41 = 0LL;
  v38 = 0;
  v32 = v39;
  v33 = *(__int64 (__fastcall **)(__int64, _QWORD *, PVOID *, _QWORD, int, _QWORD *, wchar_t *, wchar_t *, __int128 *, _DWORD, _DWORD, _QWORD, _QWORD, _QWORD, _DWORD, int *))(*(_QWORD *)v39 + 64LL);
  v34 = v47;
  if ( v47[3] > 7uLL )
    v34 = (_QWORD *)v47[0];
  v35 = v46;
  if ( v46[3] > (PVOID)7 )
    v35 = (PVOID *)v46[0];
  v36 = (_QWORD *)std::wstring::wstring((__int64)v48, v42);
  if ( v36[3] > 7uLL )
    v36 = (_QWORD *)*v36;
  *(_QWORD *)&v45[0] = *(_QWORD *)v41;
  DWORD2(v45[0]) = v41[0];
  v37 = v33(
          v32,
          v36,
          v35,
          0LL,
          1,
          v34,
          Microsoft::Diagnostics::ToastNotification::k_settingsTag,
          Microsoft::Diagnostics::ToastNotification::k_settingsGroup,
          v45,
          0,
          0,
          0LL,
          0LL,
          0LL,
          0,
          &v38);
  std::wstring::_Tidy_deallocate((__int64)v48);
  if ( v37 >= 0 )
  {
    std::wstring::_Tidy_deallocate((__int64)v47);
    std::wstring::_Tidy_deallocate((__int64)v46);
    wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&v39);
    wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)ppv);
    std::wstring::_Tidy_deallocate((__int64)v43);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAF,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\toastnotification.cpp",
      (const char *)(unsigned int)v37);
    std::wstring::_Tidy_deallocate((__int64)v47);
    std::wstring::_Tidy_deallocate((__int64)v46);
    wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&v39);
    wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)ppv);
    std::wstring::_Tidy_deallocate((__int64)v43);
    return (unsigned int)v37;
  }
}
