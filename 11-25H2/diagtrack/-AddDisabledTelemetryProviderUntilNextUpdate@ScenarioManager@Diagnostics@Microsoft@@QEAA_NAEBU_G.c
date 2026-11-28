/*
 * XREFs of ?AddDisabledTelemetryProviderUntilNextUpdate@ScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z @ 0x18014CB40
 * Callers:
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x18016AEAC (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV-$share.c)
 * Callees:
 *     ??$insert@$0A@$0A@@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x180039D04 (--$insert@$0A@$0A@@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@st.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall Microsoft::Diagnostics::ScenarioManager::AddDisabledTelemetryProviderUntilNextUpdate(
        Microsoft::Diagnostics::ScenarioManager *this,
        const struct _GUID *a2)
{
  Microsoft::Diagnostics::ScenarioManager *v3; // rbx
  struct _Mtx_internal_imp_t *v4; // rsi
  _BYTE v6[24]; // [rsp+30h] [rbp-18h] BYREF

  v3 = this;
  v4 = (Microsoft::Diagnostics::ScenarioManager *)((char *)this + 392);
  std::_Mutex_base::lock((Microsoft::Diagnostics::ScenarioManager *)((char *)this + 392));
  LOBYTE(v3) = *(_BYTE *)(std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::insert<0,0>(
                            (__int64 *)v3 + 53,
                            (__int64)v6,
                            a2)
                        + 8);
  _Mtx_unlock(v4);
  return (char)v3;
}
