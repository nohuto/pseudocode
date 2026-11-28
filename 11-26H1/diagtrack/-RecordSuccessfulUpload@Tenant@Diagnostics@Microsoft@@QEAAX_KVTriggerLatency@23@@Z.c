/*
 * XREFs of ?RecordSuccessfulUpload@Tenant@Diagnostics@Microsoft@@QEAAX_KVTriggerLatency@23@@Z @ 0x18002A054
 * Callers:
 *     ?HandleSuccessfulUpload@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@_NPEAVTenant@23@@Z @ 0x180028FE4 (-HandleSuccessfulUpload@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@_NPEA.c)
 * Callees:
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_KK@Z @ 0x180028900 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18003B954 (-GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180193F0C (-GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?RecordSuccessfulUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x18023F300 (-RecordSuccessfulUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAAX_K@Z.c)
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
  __int64 FileTimeAsULL; // rdi
  _QWORD *SettingsKey; // rax
  _QWORD *v12; // rcx
  int v13; // eax
  DWORD v15; // [rsp+20h] [rbp-98h]
  int v16[2]; // [rsp+30h] [rbp-88h] BYREF
  __int64 v17; // [rsp+38h] [rbp-80h]
  __int64 v18; // [rsp+40h] [rbp-78h]
  int v19[4]; // [rsp+50h] [rbp-68h] BYREF
  _BYTE v20[32]; // [rsp+60h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v3 = a3;
  v6 = (struct _Mtx_internal_imp_t *)(a1 + 8);
  v18 = a1 + 8;
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 8));
  v8 = *(Microsoft::Diagnostics::BandwidthMonitor **)(a1 + 120);
  if ( v8 )
    Microsoft::Diagnostics::BandwidthMonitor::RecordSuccessfulUpload(v8, a2);
  if ( (_BYTE)v3 )
  {
    if ( v3 == 1 )
    {
      v9 = *(_OWORD *)&off_1803B1010;
    }
    else
    {
      if ( v3 != 2 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x5C,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenant.cpp",
          v7);
      v9 = *(_OWORD *)&off_1803B1000;
    }
  }
  else
  {
    v9 = *(_OWORD *)&off_1803906C0;
  }
  FileTimeAsULL = Microsoft::Diagnostics::Utils::Time::GetFileTimeAsULL();
  SettingsKey = (_QWORD *)Microsoft::Diagnostics::Tenant::GetSettingsKey(a1, v20);
  v12 = SettingsKey;
  if ( SettingsKey[3] > 7uLL )
    v12 = (_QWORD *)*SettingsKey;
  *(_OWORD *)v19 = v9;
  *(_QWORD *)v16 = v12;
  v17 = SettingsKey[2];
  v13 = Microsoft::Diagnostics::Utils::Registry::SetQword(HKEY_LOCAL_MACHINE, (__int64)v16, v19, FileTimeAsULL, 0);
  if ( v13 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x62,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenant.cpp",
      (const char *)(unsigned int)v13,
      v15);
  std::wstring::_Tidy_deallocate(v20);
  return _Mtx_unlock(v6);
}
