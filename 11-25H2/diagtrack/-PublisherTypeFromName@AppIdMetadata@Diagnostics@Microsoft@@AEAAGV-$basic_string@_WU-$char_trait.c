/*
 * XREFs of ?PublisherTypeFromName@AppIdMetadata@Diagnostics@Microsoft@@AEAAGV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1802647C0
 * Callers:
 *     ?GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVAppIdKey@23@@Z @ 0x180167C98 (-GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@Dia.c)
 * Callees:
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180043BE0 (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$_Tuple_val@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEAA@AEBU01@@Z @ 0x18008E858 (--0-$_Tuple_val@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@std@@QEAA@AEBU.c)
 *     ??$_Find@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@AEBAPEAU?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1800F3D88 (--$_Find@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$_Tree@V-$_Tset_trai.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ?Is1pPublisherDefinedInOneSettings@SettingsManager@Diagnostics@Microsoft@@QEBA_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180264740 (-Is1pPublisherDefinedInOneSettings@SettingsManager@Diagnostics@Microsoft@@QEBA_NV-$basic_string@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::AppIdMetadata::PublisherTypeFromName(
        __int64 a1,
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties *a2,
        __int64 a3,
        const char *a4)
{
  struct Microsoft::Diagnostics::SettingsManager *SettingsManager; // rbx
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v6; // rax
  _BYTE v8[32]; // [rsp+28h] [rbp-40h] BYREF
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v9; // [rsp+48h] [rbp-20h]

  v9 = a2;
  if ( _InterlockedCompareExchange64(&qword_180472F88, 0LL, 0LL)
    && (SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                            (__int64)a2,
                            a3,
                            a4),
        v6 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)std::_Tuple_val<std::wstring>::_Tuple_val<std::wstring>(
                                                                            (__int64)v8,
                                                                            (__int64)a2),
        Microsoft::Diagnostics::SettingsManager::Is1pPublisherDefinedInOneSettings((__int64)SettingsManager, v6))
    || std::_Tree<std::_Tset_traits<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>,0>>::_Find<std::wstring>(
         (__int64)&qword_180472B50,
         (__int64)a2) != qword_180472B50 )
  {
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties(a2);
    return 1LL;
  }
  else
  {
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties(a2);
    return 2LL;
  }
}
