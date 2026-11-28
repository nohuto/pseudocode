/*
 * XREFs of _Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_49_::_lambda_6_::operator() @ 0x1802528D0
 * Callers:
 *     wistd::__function::__func__Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_49_::_lambda_6__void___cdecl(_EA_EVENT_HEADER_const_&)_::operator() @ 0x180252ED0 (wistd--__function--__func__Microsoft--Diagnostics--SystemStateManager--BeginTrackin_ea_180252ED0.c)
 * Callees:
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x180025B64 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ?GetAsimovUploadQueue@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovUploadQueue@23@XZ @ 0x1800293C0 (-GetAsimovUploadQueue@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovUploadQueue@23@XZ.c)
 *     ?UpdateConnectivityStatus@ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z @ 0x18002AEB8 (-UpdateConnectivityStatus@ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z.c)
 *     ?LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAUCircularStringLog@123@@Z @ 0x18003C5D8 (-LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18003DEA8 (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1800B9E34 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     McTemplateU0zt_EventWriteTransfer @ 0x1800C7508 (McTemplateU0zt_EventWriteTransfer.c)
 *     ?InternetAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800C868C (-InternetAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEB_W$$QEAV10@@Z @ 0x1800C9918 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_1800C9918.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800DEB8C (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?GetHeartbeatManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVHeartbeatManager@23@XZ @ 0x1800E2060 (-GetHeartbeatManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVHeartbeatManager@23@XZ.c)
 *     ??$_Integral_to_string@_WH@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@H@Z @ 0x1800FB41C (--$_Integral_to_string@_WH@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?NotifyInternetPresentUpdate@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A44D4 (-NotifyInternetPresentUpdate@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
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
  __int64 v10; // rcx
  int v11; // esi
  __int64 v12; // rax
  __int64 v13; // rcx
  Microsoft::Diagnostics::ConnectivityHeartBeat *v14; // rbx
  char v15; // al
  unsigned __int8 v16; // r8
  __int64 v17; // rdx
  Microsoft::Diagnostics::AsimovUploadQueue *v18; // rcx
  __int64 v19; // r8
  const char *v20; // r9
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  const char *v24; // [rsp+20h] [rbp-88h]
  _DWORD v25[4]; // [rsp+30h] [rbp-78h] BYREF
  _OWORD v26[2]; // [rsp+40h] [rbp-68h] BYREF
  _BYTE v27[32]; // [rsp+60h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v4 = 0;
  v25[0] = 0;
  v26[0] = *(_OWORD *)&off_1803AA420;
  try
  {
    if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(v26, (__int64)v25) )
    {
      v8 = v25[0] != 0;
    }
    else
    {
      v8 = (*a2 & 2) != 0;
      if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 0x10) != 0 )
      {
        v26[0] = *(_OWORD *)&(&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)qword_180488482];
        v9 = std::wstring::wstring((__int64)v27, v26);
        v4 = 1;
        if ( *(_QWORD *)(v9 + 24) > 7uLL )
          v9 = *(_QWORD *)v9;
        v11 = v8;
        McTemplateU0zt_EventWriteTransfer(v10, (__int64)&Service_InternetAvailable, (const wchar_t *)v9, v8);
      }
      else
      {
        v11 = v8;
      }
      if ( (v4 & 1) != 0 )
        std::wstring::_Tidy_deallocate((__int64)v27);
      std::_Integral_to_string<wchar_t,int>((__int64)v26, v11);
      v12 = std::operator+<wchar_t>((__int64)v27, (__int64)L"SSM NetAvail: ");
      Microsoft::Diagnostics::BlackBox::LogStringEvent(v13, v12, (__int64)&unk_180487C90);
      std::wstring::_Tidy_deallocate((__int64)v27);
      std::wstring::_Tidy_deallocate((__int64)v26);
    }
    *((_BYTE *)*a1 + 372) = v8;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180488380 + 1, 0LL, 0LL)
      && *((_QWORD *)Microsoft::Diagnostics::LifetimeManager::GetHeartbeatManager(
                       (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                       v5,
                       v6,
                       v7)
         + 60) )
    {
      v14 = (Microsoft::Diagnostics::ConnectivityHeartBeat *)*((_QWORD *)Microsoft::Diagnostics::LifetimeManager::GetHeartbeatManager(
                                                                           (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                                                           v5,
                                                                           v6,
                                                                           v7)
                                                             + 60);
      Microsoft::Diagnostics::SystemStateManager::FreeNetworkAvailable(*a1);
      v15 = Microsoft::Diagnostics::SystemStateManager::InternetAvailable(*a1);
      Microsoft::Diagnostics::ConnectivityHeartBeat::UpdateConnectivityStatus(v14, v15, v16);
    }
    if ( *((_BYTE *)*a1 + 372)
      && _InterlockedCompareExchange64((_QWORD *)&xmmword_180488370 + 1, 0LL, 0LL)
      && _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1804883D0, 0LL, 0LL) )
    {
      Microsoft::Diagnostics::LifetimeManager::GetAsimovUploadQueue(
        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
        v5,
        v6,
        v7);
      Microsoft::Diagnostics::AsimovUploadQueue::NotifyInternetPresentUpdate(v18, v17, v19, v20);
    }
    if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 1024LL) )
    {
      LODWORD(v26[0]) = (*a2 >> 1) & 1;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
        v21,
        (__int64)&unk_180409F44,
        v22,
        v23,
        (__int64)v26);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtExceptionMsg(
      retaddr,
      (void *)0x194,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      "Callback InternetPresent",
      v24);
  }
}
