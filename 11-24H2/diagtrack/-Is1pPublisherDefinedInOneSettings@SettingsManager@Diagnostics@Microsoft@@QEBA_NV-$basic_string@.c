/*
 * XREFs of ?Is1pPublisherDefinedInOneSettings@SettingsManager@Diagnostics@Microsoft@@QEBA_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18026614C
 * Callers:
 *     ?PublisherTypeFromName@AppIdMetadata@Diagnostics@Microsoft@@AEAAGV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1802661CC (-PublisherTypeFromName@AppIdMetadata@Diagnostics@Microsoft@@AEAAGV-$basic_string@_WU-$char_trait.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800A8084 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1344 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??$_Find@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@AEBAPEAU?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1800F3DA8 (--$_Find@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$_Tree@V-$_Tset_trai.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::SettingsManager::Is1pPublisherDefinedInOneSettings(
        __int64 a1,
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties *a2)
{
  __int64 v3; // rbx
  _BYTE v5[16]; // [rsp+20h] [rbp-28h] BYREF
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v6; // [rsp+30h] [rbp-18h]

  v3 = a1;
  v6 = a2;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v5, (std::_Mutex_base *)(a1 + 104));
  LOBYTE(v3) = std::_Tree<std::_Tset_traits<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>,0>>::_Find<std::wstring>(
                 v3 + 832,
                 (__int64)a2) != *(_QWORD *)(v3 + 832);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v5);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties(a2);
  return v3;
}
