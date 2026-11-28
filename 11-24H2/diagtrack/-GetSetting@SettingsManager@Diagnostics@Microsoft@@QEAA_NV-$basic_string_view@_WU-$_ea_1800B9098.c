/*
 * XREFs of ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x1800B9098
 * Callers:
 *     ?UploadsAreAllowed@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NXZ @ 0x180044DF8 (-UploadsAreAllowed@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ?ApplyAggregationSettingsCloudOverrides@ETWTriggerInst@Diagnostics@Microsoft@@AEAAXXZ @ 0x180044E68 (-ApplyAggregationSettingsCloudOverrides@ETWTriggerInst@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ResetHeartbeatInterval@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800450F8 (-ResetHeartbeatInterval@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1800468E8 (-ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?UpdateOneSettingsValue@?$DynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18008F660 (-UpdateOneSettingsValue@-$DynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?GetTimerParameter@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAK@Z @ 0x1800B8ED0 (-GetTimerParameter@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_t.c)
 *     ?LogDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@CAXAEBU_EVENT_RECORD@@VEtwDecodingFailureSite@23@JV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVrecursive_mutex@7@AEA_KAEAV?$map@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@@7@@Z @ 0x180113FC8 (-LogDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@CAXAEBU_EVENT_RECORD@@VEtwDecodingFailureS.c)
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x1801167B8 (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 *     ?CalculateTraceBufferBudget@TraceManager@Diagnostics@Microsoft@@AEAA_KK@Z @ 0x18013451C (-CalculateTraceBufferBudget@TraceManager@Diagnostics@Microsoft@@AEAA_KK@Z.c)
 *     ?NotifyReceivers@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18014ADF4 (-NotifyReceivers@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?UpdateOneSettingsValue@?$DynamicConfig@E@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18014D2D0 (-UpdateOneSettingsValue@-$DynamicConfig@E@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?NotifySettingUpdate@UtcWatchdog@Diagnostics@Microsoft@@UEAAXXZ @ 0x18014EFF0 (-NotifySettingUpdate@UtcWatchdog@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?NotifySettingUpdate@SystemStateManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x180154DD0 (-NotifySettingUpdate@SystemStateManager@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ??0SettingsManager@Diagnostics@Microsoft@@QEAA@AEAUSettingsManagerConfig@12@@Z @ 0x180205BD0 (--0SettingsManager@Diagnostics@Microsoft@@QEAA@AEAUSettingsManagerConfig@12@@Z.c)
 *     ?RefreshFromDisk@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@VLoadSettings@23@@Z @ 0x18020D198 (-RefreshFromDisk@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAV-$vector@V-$basic_string@_WU-$c.c)
 *     ?UpdateOneSettingsValue@?$DynamicConfig@G@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180215874 (-UpdateOneSettingsValue@-$DynamicConfig@G@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?UpdateOneSettingsValue@?$DynamicConfig@_K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180215984 (-UpdateOneSettingsValue@-$DynamicConfig@_K@Diagnostics@Microsoft@@AEBA_NXZ.c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18008C608 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$ToUIntTStrict@K@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_zstring_view@_W@wil@@AEAKE_N@Z @ 0x18012D594 (--$ToUIntTStrict@K@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_zstring_view@_W@wil@@AEAKE_N@.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179C10 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     ?HandleInvalidSetting@SettingsManager@Diagnostics@Microsoft@@AEAAXJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18017B6E8 (-HandleInvalidSetting@SettingsManager@Diagnostics@Microsoft@@AEAAXJV-$basic_string_view@_WU-$cha.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ??$find@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@$0A@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@$0A@@std@@@std@@QEBA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@std@@@std@@@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180205194 (--$find@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@UCaseInsensitiveLessTha_ea_180205194.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::SettingsManager::GetSetting(__int64 a1, __int128 *a2, __int64 a3)
{
  struct _Mtx_internal_imp_t *v6; // rdi
  __int64 v7; // rcx
  __int64 v9; // rcx
  unsigned int v10; // r10d
  __int128 v11; // [rsp+20h] [rbp-60h] BYREF
  __int128 v12; // [rsp+30h] [rbp-50h] BYREF
  __int128 v13; // [rsp+40h] [rbp-40h] BYREF
  __int128 v14; // [rsp+50h] [rbp-30h] BYREF
  __int64 v15; // [rsp+60h] [rbp-20h]
  __int64 v16; // [rsp+68h] [rbp-18h]

  v14 = 0LL;
  v15 = 0LL;
  v16 = 7LL;
  LOWORD(v14) = 0;
  v13 = *a2;
  v6 = (struct _Mtx_internal_imp_t *)(a1 + 104);
  *(_QWORD *)&v12 = a1 + 104;
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 104));
  BYTE8(v12) = 1;
  std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::find<std::wstring_view,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,0>(
    a1 + 24,
    &v11,
    &v13);
  if ( (_QWORD)v11 == *(_QWORD *)(a1 + 24) )
  {
    _Mtx_unlock(v6);
LABEL_3:
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v14) )
      std::wstring::_Deallocate_for_capacity(v7, v14, v16);
    return 0;
  }
  std::wstring::operator=((char *)&v14, (char *)(v11 + 64));
  _Mtx_unlock(v6);
  *(_QWORD *)&v11 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v14);
  *((_QWORD *)&v11 + 1) = v15;
  if ( (int)Microsoft::Diagnostics::Utils::String::ToUIntTStrict<unsigned long>(&v11, a3) < 0 )
  {
    *(_QWORD *)&v11 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v14);
    *((_QWORD *)&v11 + 1) = v15;
    v13 = v11;
    v12 = *a2;
    ((void (__fastcall *)(__int64, _QWORD, __int128 *, __int128 *, _QWORD, __int64))Microsoft::Diagnostics::SettingsManager::HandleInvalidSetting)(
      a1,
      v10,
      &v12,
      &v13,
      v11,
      v15);
    goto LABEL_3;
  }
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v14) )
    std::wstring::_Deallocate_for_capacity(v9, v14, v16);
  return 1;
}
