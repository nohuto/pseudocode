/*
 * XREFs of ?RegisterTelemetryFeature@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18003F880
 * Callers:
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x18006F3A4 (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV-$share.c)
 *     ?BringUpSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x1803049FC (-BringUpSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?BringUpSystems@AriaTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x18030562C (-BringUpSystems@AriaTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_KK@Z @ 0x180028900 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18003B954 (-GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??$_Emplace@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_K@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_KU?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@PEAX@std@@_N@1@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEA_K@Z @ 0x18003FA38 (--$_Emplace@AEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@AEA_K@-$_Tree@V-$_Tmap_traits.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ?RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0VSettingsType@23@VSettingsPriority@23@VSettingsRegistrationType@23@VSettingsPayloadType@23@VSettingsParseType@23@VSettingsCreationType@23@0_N77@Z @ 0x180153E98 (-RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ?TriggerSettingsDownload@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801C7CC8 (-TriggerSettingsDownload@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
int __fastcall Microsoft::Diagnostics::SettingsManager::RegisterTelemetryFeature(__int64 a1, _OWORD *a2, char a3)
{
  _FILETIME FileTimeAsULL; // rbx
  int result; // eax
  const char *v7; // r9
  int v8; // eax
  Microsoft::Diagnostics::SettingsManager *v9; // rcx
  __int64 v10; // r8
  __int16 v11; // dx
  int v12; // r9d
  int v13[4]; // [rsp+70h] [rbp-38h] BYREF
  _Mtx_t v14[2]; // [rsp+80h] [rbp-28h] BYREF
  __int128 v15; // [rsp+90h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  _FILETIME v17; // [rsp+B0h] [rbp+8h] BYREF

  try
  {
    if ( a3 )
      FileTimeAsULL = Microsoft::Diagnostics::Utils::Time::GetFileTimeAsULL();
    else
      FileTimeAsULL = 0LL;
    v17 = FileTimeAsULL;
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(v14, a1 + 232);
    result = std::_Tree<std::_Tmap_traits<std::wstring,unsigned __int64,std::less<void>,std::allocator<std::pair<std::wstring const,unsigned __int64>>,0>>::_Emplace<std::wstring_view &,unsigned __int64 &>(
               a1 + 56,
               v13,
               a2,
               &v17);
    if ( !LOBYTE(v13[2]) )
    {
      result = v13[0];
      *(_FILETIME *)(*(_QWORD *)v13 + 64LL) = FileTimeAsULL;
    }
    if ( LOBYTE(v14[1]) )
      result = _Mtx_unlock(v14[0]);
    if ( LOBYTE(v13[2]) )
    {
      *(_OWORD *)v14 = *a2;
      *(_OWORD *)v13 = *(_OWORD *)&off_180390C98;
      v8 = Microsoft::Diagnostics::Utils::Registry::SetQword(
             HKEY_LOCAL_MACHINE,
             (__int64)v13,
             v14,
             *(_QWORD *)&FileTimeAsULL,
             0);
      v9 = retaddr;
      if ( v8 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xE98,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
          (const char *)(unsigned int)v8);
      Microsoft::Diagnostics::SettingsManager::TriggerSettingsDownload(v9);
      v14[0] = (_Mtx_t)&Src;
      v14[1] = (_Mtx_t)std::_WChar_traits<wchar_t>::length(&Src, 2LL, v10, 1LL);
      *(_OWORD *)v13 = *a2;
      v15 = *(_OWORD *)&off_180390080;
      result = Microsoft::Diagnostics::SettingsManager::RegisterSettingsEndpoint(
                 a1,
                 (unsigned int)&v15,
                 (unsigned int)v13,
                 v12,
                 v11,
                 v11,
                 0,
                 0,
                 0,
                 (__int64)v14);
    }
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Log_CaughtException(
             retaddr,
             (void *)0xEAA,
             (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
             v7);
  }
  return result;
}
