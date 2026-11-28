/*
 * XREFs of ?RecordSuccessfulUpload@Tenant@Diagnostics@Microsoft@@QEAAX_KVTriggerLatency@23@@Z @ 0x18001FE00
 * Callers:
 *     ?HandleSuccessfulUpload@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@_NPEAVTenant@23@@Z @ 0x1800202EC (-HandleSuccessfulUpload@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@_NPEA.c)
 * Callees:
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_KK@Z @ 0x1800216DC (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800216DC.c)
 *     ?GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180023FF0 (-GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18014B308 (-GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175D40 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179C10 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ?RecordSuccessfulUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x1801E7900 (-RecordSuccessfulUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
int __fastcall Microsoft::Diagnostics::Tenant::RecordSuccessfulUpload(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int8 a3)
{
  int v3; // edi
  struct _Mtx_internal_imp_t *v6; // rbx
  const char *v7; // r9
  Microsoft::Diagnostics::BandwidthMonitor *v8; // rcx
  __int128 v9; // xmm6
  int FileTimeAsULL; // edi
  __int64 SettingsKey; // rax
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v15; // eax
  __int64 v16; // rcx
  int v18; // [rsp+20h] [rbp-98h]
  int v19[4]; // [rsp+30h] [rbp-88h] BYREF
  __int64 v20; // [rsp+40h] [rbp-78h]
  int v21[4]; // [rsp+50h] [rbp-68h] BYREF
  _QWORD v22[4]; // [rsp+60h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v3 = a3;
  v6 = (struct _Mtx_internal_imp_t *)(a1 + 8);
  v20 = a1 + 8;
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 8));
  v8 = *(Microsoft::Diagnostics::BandwidthMonitor **)(a1 + 72);
  if ( v8 )
    Microsoft::Diagnostics::BandwidthMonitor::RecordSuccessfulUpload(v8, a2);
  if ( (_BYTE)v3 )
  {
    if ( v3 == 1 )
    {
      v9 = *(_OWORD *)&off_1803A2E40;
    }
    else
    {
      if ( v3 != 2 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x5C,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenant.cpp",
          v7);
      v9 = *(_OWORD *)&off_1803A2E30;
    }
  }
  else
  {
    v9 = *(_OWORD *)&off_1803826C0;
  }
  FileTimeAsULL = Microsoft::Diagnostics::Utils::Time::GetFileTimeAsULL();
  SettingsKey = Microsoft::Diagnostics::Tenant::GetSettingsKey(a1, v22);
  v12 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(SettingsKey);
  v14 = *(_QWORD *)(v13 + 16);
  *(_QWORD *)v19 = v12;
  *(_QWORD *)&v19[2] = v14;
  *(_OWORD *)v21 = v9;
  v15 = Microsoft::Diagnostics::Utils::Registry::SetQword(-2147483646, (int)v19, (int)v21, FileTimeAsULL, 0);
  if ( v15 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x62,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenant.cpp",
      (const char *)(unsigned int)v15,
      v18);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v22) )
    std::wstring::_Deallocate_for_capacity(v16, v22[0], v22[3]);
  return _Mtx_unlock(v6);
}
