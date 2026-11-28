/*
 * XREFs of _Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_49_::_lambda_6_::operator() @ 0x180164710
 * Callers:
 *     wistd::__function::__func__Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_49_::_lambda_6__void___cdecl(_SEB_EVENT_HEADER_const_&)_::operator() @ 0x180199E10 (wistd--__function--__func__Microsoft--Diagnostics--SystemStateManager--BeginTrackingSystemState_.c)
 * Callees:
 *     ?UpdateConnectivityStatus@ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z @ 0x18001E5B0 (-UpdateConnectivityStatus@ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x180021FA8 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_180021FA8.c)
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18003B7CC (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x18007B438 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ?GetAsimovUploadQueue@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovUploadQueue@23@XZ @ 0x1800B8DF8 (-GetAsimovUploadQueue@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovUploadQueue@23@XZ.c)
 *     ??$_Integral_to_string@_WH@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@H@Z @ 0x1800BCA24 (--$_Integral_to_string@_WH@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 *     ?GetHeartbeatManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVHeartbeatManager@23@XZ @ 0x180116778 (-GetHeartbeatManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVHeartbeatManager@23@XZ.c)
 *     McTemplateU0zt_EventWriteTransfer @ 0x18012A1C8 (McTemplateU0zt_EventWriteTransfer.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1801561A8 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?NotifyInternetPresentUpdate@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801597E0 (-NotifyInternetPresentUpdate@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAUCircularStringLog@123@@Z @ 0x180186AAC (-LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEB_W$$QEAV10@@Z @ 0x1801883E0 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_1801883E0.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_49_::_lambda_6_::operator()(
        Microsoft::Diagnostics::SystemStateManager **a1,
        _DWORD *a2)
{
  char v4; // di
  __int64 v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9
  bool v8; // bl
  __int64 v9; // rax
  const wchar_t *v10; // rax
  int v11; // esi
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rcx
  Microsoft::Diagnostics::SystemStateManager *v15; // rdi
  Microsoft::Diagnostics::ConnectivityHeartBeat *v16; // rbx
  char v17; // al
  char v18; // dl
  Microsoft::Diagnostics::AsimovUploadQueue *v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  const char *v23; // [rsp+20h] [rbp-C8h]
  int v24; // [rsp+30h] [rbp-B8h] BYREF
  int v25[3]; // [rsp+34h] [rbp-B4h] BYREF
  __int128 v26; // [rsp+40h] [rbp-A8h] BYREF
  __int128 v27; // [rsp+50h] [rbp-98h] BYREF
  _BYTE v28[32]; // [rsp+60h] [rbp-88h] BYREF
  _BYTE v29[32]; // [rsp+80h] [rbp-68h] BYREF
  _BYTE v30[32]; // [rsp+A0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v4 = 0;
  v25[0] = 0;
  v24 = 0;
  v26 = *(_OWORD *)&off_18039BC90;
  try
  {
    if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v26, (__int64)&v24) )
    {
      v8 = v24 != 0;
    }
    else
    {
      v8 = (*a2 & 2) != 0;
      if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 0x10) != 0 )
      {
        v27 = *(_OWORD *)&(&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)qword_180475172];
        v9 = std::wstring::wstring((__int64)v29, &v27);
        v4 = 1;
        v10 = (const wchar_t *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v9);
        v11 = v8;
        McTemplateU0zt_EventWriteTransfer(v12, (__int64)&Service_InternetAvailable, v10, v8);
      }
      else
      {
        v11 = v8;
      }
      if ( (v4 & 1) != 0 )
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v29);
      std::_Integral_to_string<wchar_t,int>((__int64)v28, v11);
      v13 = std::operator+<wchar_t>(v30, L"SSM NetAvail: ", v28);
      Microsoft::Diagnostics::BlackBox::LogStringEvent(v14, v13, &unk_180474C80);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v30);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v28);
    }
    v15 = *a1;
    *((_BYTE *)*a1 + 228) = v8;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180475070 + 1, 0LL, 0LL)
      && *((_QWORD *)Microsoft::Diagnostics::LifetimeManager::GetHeartbeatManager(
                       (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                       v5,
                       v6,
                       v7)
         + 54) )
    {
      v16 = (Microsoft::Diagnostics::ConnectivityHeartBeat *)*((_QWORD *)Microsoft::Diagnostics::LifetimeManager::GetHeartbeatManager(
                                                                           (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                                                           v5,
                                                                           v6,
                                                                           v7)
                                                             + 54);
      v17 = Microsoft::Diagnostics::SystemStateManager::FreeNetworkAvailable(v15);
      if ( *((_BYTE *)v15 + 233) )
        v18 = 1;
      else
        v18 = *((_BYTE *)v15 + 228);
      Microsoft::Diagnostics::ConnectivityHeartBeat::UpdateConnectivityStatus(v16, v18, v17);
    }
    if ( *((_BYTE *)v15 + 228)
      && _InterlockedCompareExchange64((_QWORD *)&xmmword_180475060 + 1, 0LL, 0LL)
      && _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1804750C0, 0LL, 0LL) )
    {
      Microsoft::Diagnostics::LifetimeManager::GetAsimovUploadQueue(
        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
        v5,
        v6,
        v7);
      Microsoft::Diagnostics::AsimovUploadQueue::NotifyInternetPresentUpdate(v19);
    }
    if ( (unsigned int)dword_180466348 > 4 && tlgKeywordOn((__int64)&dword_180466348, 1024LL) )
    {
      v25[0] = (*a2 >> 1) & 1;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
        v20,
        byte_1803FB016,
        v21,
        v22,
        (__int64)v25);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtExceptionMsg(
      retaddr,
      (void *)0x194,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      "Callback InternetPresent",
      v23);
  }
}
