/*
 * XREFs of ?ConstructThreadWaitHandles@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180020668
 * Callers:
 *     ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x180020AB4 (-RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?IsAzureHostMode@LifetimeManager@Diagnostics@Microsoft@@SA_NXZ @ 0x18001F36C (-IsAzureHostMode@LifetimeManager@Diagnostics@Microsoft@@SA_NXZ.c)
 *     ??$_Emplace_one_at_back@AEB_K@?$vector@_KV?$allocator@_K@std@@@std@@AEAAAEA_KAEB_K@Z @ 0x18002063C (--$_Emplace_one_at_back@AEB_K@-$vector@_KV-$allocator@_K@std@@@std@@AEAAAEA_KAEB_K@Z.c)
 *     ?RegisterForTelemetryOptInRegKeyListeners@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180021598 (-RegisterForTelemetryOptInRegKeyListeners@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180025D30 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_180025D30.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180027B68 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18003C014 (-SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ @ 0x18003D804 (-GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1800B9E34 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1800CC6D4 (-ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800F6B80 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x1800F6BC0 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800F6F44 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ??$_Emplace_reallocate@AEB_K@?$vector@_KV?$allocator@_K@std@@@std@@AEAAPEA_KQEA_KAEB_K@Z @ 0x1800FD11C (--$_Emplace_reallocate@AEB_K@-$vector@_KV-$allocator@_K@std@@@std@@AEAAPEA_KQEA_KAEB_K@Z.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801C7BAC (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?FindCloseChangeNotification@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1801FBAA4 (-reset@-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-FindCloseChangeNotificati.c)
 *     Microsoft::Diagnostics::IsValid_wil::unique_any_t_wil::details::unique_storage_wil::details::handle_invalid_resource_policy_int___cdecl(void__)_&CloseHandle_______ @ 0x1801FC46C (Microsoft--Diagnostics--IsValid_wil--unique_any_t_wil--details--unique_storage_wil-_ea_1801FC46C.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::ScenarioManager::ConstructThreadWaitHandles(
        Microsoft::Diagnostics::ScenarioManager *this)
{
  char *v2; // rbx
  __int64 v3; // rax
  _QWORD *v4; // rdx
  __int64 *v5; // rsi
  const WCHAR *v6; // rcx
  HANDLE v7; // rax
  char v8; // al
  _QWORD *v9; // rdx
  __int64 v10; // rax
  int v11; // esi
  const WCHAR *v12; // rcx
  HANDLE v13; // rax
  Microsoft::Diagnostics::ScenarioManager *v14; // rcx
  Microsoft::Diagnostics::SystemStateManager *SystemStateManager; // rax
  __int64 v16; // rax
  _QWORD *v17; // rdx
  int v18; // eax
  int v19; // esi
  __int64 v20; // rax
  _QWORD *v21; // rdx
  __int64 v22; // rax
  _QWORD *v23; // rdx
  int v24; // eax
  int v25; // esi
  int v26; // ecx
  int v27; // r8d
  int v28; // r9d
  __int64 v29; // rax
  _QWORD *v30; // rdx
  __int64 v31; // rax
  _QWORD *v32; // rdx
  int v33; // eax
  int v34; // esi
  __int64 v35; // rax
  _QWORD *v36; // rdx
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  _QWORD v38[2]; // [rsp+38h] [rbp-9h] BYREF
  LPCWSTR v39[3]; // [rsp+48h] [rbp+7h] BYREF
  unsigned __int64 v40; // [rsp+60h] [rbp+1Fh]
  LPCWSTR lpPathName[2]; // [rsp+68h] [rbp+27h] BYREF
  __int128 v42; // [rsp+78h] [rbp+37h]

  v2 = (char *)this + 840;
  v3 = *((_QWORD *)this + 2);
  v38[0] = v3;
  v4 = (_QWORD *)*((_QWORD *)this + 106);
  if ( v4 == *((_QWORD **)this + 107) )
  {
    std::vector<unsigned __int64>::_Emplace_reallocate<unsigned __int64 const &>((char *)this + 840, v4, v38);
  }
  else
  {
    *v4 = v3;
    *((_QWORD *)this + 106) += 8LL;
  }
  *((_DWORD *)this + 262) = 0;
  *(_OWORD *)lpPathName = 0LL;
  v42 = 0LL;
  std::wstring::_Construct<1,wchar_t *>(lpPathName, L"%DiagtrackStorageRoot%\\Sideload", 31LL);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(lpPathName);
  v5 = (__int64 *)((char *)this + 128);
  v6 = (const WCHAR *)lpPathName;
  if ( *((_QWORD *)&v42 + 1) > 7uLL )
    v6 = lpPathName[0];
  v7 = FindFirstChangeNotificationW(v6, 0, 0x11u);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindCloseChangeNotification(void *)>>::reset(
    (char *)this + 128,
    v7);
  v8 = Microsoft::Diagnostics::IsValid_wil::unique_any_t_wil::details::unique_storage_wil::details::handle_invalid_resource_policy_int___cdecl_void_____CloseHandle_______((char *)this + 128);
  v9 = (_QWORD *)*((_QWORD *)v2 + 1);
  if ( v8 )
  {
    v10 = *v5;
    v38[0] = *v5;
    if ( v9 != *((_QWORD **)v2 + 2) )
    {
      *v9 = v10;
LABEL_11:
      *((_QWORD *)v2 + 1) += 8LL;
      goto LABEL_13;
    }
  }
  else
  {
    v38[0] = 0LL;
    if ( v9 != *((_QWORD **)v2 + 2) )
    {
      *v9 = 0LL;
      goto LABEL_11;
    }
  }
  std::vector<unsigned __int64>::_Emplace_reallocate<unsigned __int64 const &>(v2, v9, v38);
LABEL_13:
  v11 = 2;
  *((_DWORD *)this + 263) = 1;
  if ( Microsoft::Diagnostics::LifetimeManager::IsAzureHostMode() )
  {
    std::wstring::wstring(v39, &off_1803AB770);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v39);
    v12 = (const WCHAR *)v39;
    if ( v40 > 7 )
      v12 = v39[0];
    v13 = FindFirstChangeNotificationW(v12, 0, 0x11u);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindCloseChangeNotification(void *)>>::reset(
      (char *)this + 136,
      v13);
    if ( (unsigned __int8)Microsoft::Diagnostics::IsValid_wil::unique_any_t_wil::details::unique_storage_wil::details::handle_invalid_resource_policy_int___cdecl_void_____CloseHandle_______((char *)this + 136) )
      v38[0] = *((_QWORD *)this + 17);
    else
      v38[0] = 0LL;
    std::vector<unsigned __int64>::_Emplace_one_at_back<unsigned __int64 const &>((__int64)v2, v38);
    v11 = 3;
    *((_DWORD *)this + 270) = 2;
    std::wstring::_Tidy_deallocate(v39);
  }
  if ( !*((_BYTE *)this + 618) )
  {
    *(_OWORD *)v39 = *(_OWORD *)&off_180390850;
    if ( !(unsigned __int8)Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(v39) )
    {
      Microsoft::Diagnostics::ScenarioManager::ConfigureSettingsTimer(v14, 1);
      SystemStateManager = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
      *(_OWORD *)v39 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioManager::k_settingsTimerName;
      Microsoft::Diagnostics::SystemStateManager::SetTimer(SystemStateManager);
    }
  }
  v16 = *((_QWORD *)this + 5);
  v17 = (_QWORD *)*((_QWORD *)v2 + 1);
  if ( v16 )
  {
    v38[0] = *((_QWORD *)this + 5);
    if ( v17 != *((_QWORD **)v2 + 2) )
    {
      *v17 = v16;
LABEL_28:
      *((_QWORD *)v2 + 1) += 8LL;
      goto LABEL_30;
    }
  }
  else
  {
    v38[0] = 0LL;
    if ( v17 != *((_QWORD **)v2 + 2) )
    {
      *v17 = 0LL;
      goto LABEL_28;
    }
  }
  std::vector<unsigned __int64>::_Emplace_reallocate<unsigned __int64 const &>(v2, v17, v38);
LABEL_30:
  v18 = v11;
  v19 = v11 + 1;
  *((_DWORD *)this + 264) = v18;
  v20 = *((_QWORD *)this + 9);
  v38[0] = v20;
  v21 = (_QWORD *)*((_QWORD *)v2 + 1);
  if ( v21 == *((_QWORD **)v2 + 2) )
  {
    std::vector<unsigned __int64>::_Emplace_reallocate<unsigned __int64 const &>(v2, v21, v38);
  }
  else
  {
    *v21 = v20;
    *((_QWORD *)v2 + 1) += 8LL;
  }
  *((_DWORD *)this + 265) = v19;
  v22 = *((_QWORD *)this + 10);
  v38[0] = v22;
  v23 = (_QWORD *)*((_QWORD *)v2 + 1);
  if ( v23 == *((_QWORD **)v2 + 2) )
  {
    std::vector<unsigned __int64>::_Emplace_reallocate<unsigned __int64 const &>(v2, v23, v38);
  }
  else
  {
    *v23 = v22;
    *((_QWORD *)v2 + 1) += 8LL;
  }
  v24 = v19 + 1;
  v25 = v19 + 2;
  *((_DWORD *)this + 266) = v24;
  Microsoft::Diagnostics::ScenarioManager::RegisterForTelemetryOptInRegKeyListeners(this);
  v29 = *((_QWORD *)this + 6);
  if ( v29 )
  {
    v38[0] = *((_QWORD *)this + 6);
    v30 = (_QWORD *)*((_QWORD *)v2 + 1);
    if ( v30 == *((_QWORD **)v2 + 2) )
    {
      std::vector<unsigned __int64>::_Emplace_reallocate<unsigned __int64 const &>(v2, v30, v38);
    }
    else
    {
      *v30 = v29;
      *((_QWORD *)v2 + 1) += 8LL;
    }
  }
  else
  {
    v38[0] = 0LL;
    std::vector<unsigned __int64>::_Emplace_one_at_back<unsigned __int64 const &>((__int64)v2, v38);
  }
  *((_DWORD *)this + 267) = v25;
  v31 = *((_QWORD *)this + 11);
  v32 = (_QWORD *)*((_QWORD *)v2 + 1);
  if ( v31 )
  {
    v38[0] = *((_QWORD *)this + 11);
    if ( v32 != *((_QWORD **)v2 + 2) )
    {
      *v32 = v31;
LABEL_46:
      *((_QWORD *)v2 + 1) += 8LL;
      goto LABEL_48;
    }
  }
  else
  {
    v38[0] = 0LL;
    if ( v32 != *((_QWORD **)v2 + 2) )
    {
      *v32 = 0LL;
      goto LABEL_46;
    }
  }
  std::vector<unsigned __int64>::_Emplace_reallocate<unsigned __int64 const &>(v2, v32, v38);
LABEL_48:
  v33 = v25 + 1;
  v34 = v25 + 2;
  *((_DWORD *)this + 268) = v33;
  v35 = *((_QWORD *)this + 12);
  if ( v35 )
  {
    v38[0] = *((_QWORD *)this + 12);
    v36 = (_QWORD *)*((_QWORD *)v2 + 1);
    if ( v36 == *((_QWORD **)v2 + 2) )
    {
      std::vector<unsigned __int64>::_Emplace_reallocate<unsigned __int64 const &>(v2, v36, v38);
    }
    else
    {
      *v36 = v35;
      *((_QWORD *)v2 + 1) += 8LL;
    }
  }
  else
  {
    v38[0] = 0LL;
    std::vector<unsigned __int64>::_Emplace_one_at_back<unsigned __int64 const &>((__int64)v2, v38);
  }
  *((_DWORD *)this + 269) = v34;
  if ( (unsigned int)(v34 + 1) > 0xC )
  {
    if ( (unsigned int)dword_1804793B8 > 2 )
    {
      v38[0] = "ConstructThreadWaitHandles";
      v39[0] = (LPCWSTR)"numHandles <= k_maxHandles";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v26,
        (unsigned int)&unk_180413DF8,
        v27,
        v28,
        (__int64)v39,
        (__int64)v38);
    }
    if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
    {
      TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
      Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
    }
  }
  std::wstring::_Tidy_deallocate(lpPathName);
}
