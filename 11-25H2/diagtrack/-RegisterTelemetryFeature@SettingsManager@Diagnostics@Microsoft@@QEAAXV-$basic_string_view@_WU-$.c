/*
 * XREFs of ?RegisterTelemetryFeature@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800EC350
 * Callers:
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x18016AEAC (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV-$share.c)
 *     ?BringUpSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802E529C (-BringUpSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?BringUpSystems@AriaTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802E5E0C (-BringUpSystems@AriaTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_KK@Z @ 0x1800216DC (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800216DC.c)
 *     ?GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180023FF0 (-GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$_Emplace@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_K@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_KU?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@PEAX@std@@_N@1@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEA_K@Z @ 0x1800EC524 (--$_Emplace@AEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@AEA_K@-$_Tree@V-$_Tmap_traits.c)
 *     ?RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0VSettingsType@23@VSettingsPriority@23@VSettingsRegistrationType@23@VSettingsPayloadType@23@VSettingsParseType@23@VSettingsCreationType@23@0_N77@Z @ 0x1800EC64C (-RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ?TriggerSettingsDownload@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180199810 (-TriggerSettingsDownload@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
int __fastcall Microsoft::Diagnostics::SettingsManager::RegisterTelemetryFeature(__int64 a1, _OWORD *a2, char a3)
{
  _FILETIME FileTimeAsULL; // rbx
  int result; // eax
  const char *v7; // r9
  int v8; // eax
  Microsoft::Diagnostics::SettingsManager *v9; // rcx
  int v10[4]; // [rsp+70h] [rbp-48h] BYREF
  int v11[4]; // [rsp+80h] [rbp-38h] BYREF
  __int128 v12; // [rsp+90h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]
  _FILETIME v14; // [rsp+C0h] [rbp+8h] BYREF

  try
  {
    if ( a3 )
      FileTimeAsULL = Microsoft::Diagnostics::Utils::Time::GetFileTimeAsULL();
    else
      FileTimeAsULL = 0LL;
    v14 = FileTimeAsULL;
    *(_QWORD *)v11 = a1 + 136;
    std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 136));
    LOBYTE(v11[2]) = 1;
    std::_Tree<std::_Tmap_traits<std::wstring,unsigned __int64,std::less<void>,std::allocator<std::pair<std::wstring const,unsigned __int64>>,0>>::_Emplace<std::wstring_view &,unsigned __int64 &>(
      a1 + 56,
      v10,
      a2,
      &v14);
    if ( !LOBYTE(v10[2]) )
      *(_FILETIME *)(*(_QWORD *)v10 + 64LL) = FileTimeAsULL;
    result = _Mtx_unlock((_Mtx_t)(a1 + 136));
    if ( LOBYTE(v10[2]) )
    {
      *(_OWORD *)v11 = *a2;
      *(_OWORD *)v10 = *(_OWORD *)&off_180383378;
      v8 = Microsoft::Diagnostics::Utils::Registry::SetQword(
             HKEY_LOCAL_MACHINE,
             (__int128 *)v10,
             v11,
             *(_QWORD *)&FileTimeAsULL,
             0);
      v9 = retaddr;
      if ( v8 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xE9B,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
          (const char *)(unsigned int)v8);
      Microsoft::Diagnostics::SettingsManager::TriggerSettingsDownload(v9);
      *(_QWORD *)v11 = &LocaleName;
      *(_QWORD *)&v11[2] = 0LL;
      *(_OWORD *)v10 = *a2;
      v12 = *(_OWORD *)&off_180381AF8;
      result = Microsoft::Diagnostics::SettingsManager::RegisterSettingsEndpoint(
                 a1,
                 (unsigned int)&v12,
                 (unsigned int)v10,
                 1,
                 2,
                 2,
                 0,
                 0,
                 0,
                 (__int64)v11);
    }
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Log_CaughtException(
             retaddr,
             (void *)0xEAD,
             (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
             v7);
  }
  return result;
}
