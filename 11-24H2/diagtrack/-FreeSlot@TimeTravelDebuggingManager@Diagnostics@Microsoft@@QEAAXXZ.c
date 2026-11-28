/*
 * XREFs of ?FreeSlot@TimeTravelDebuggingManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802AC550
 * Callers:
 *     wil::details::lambda_call__Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef::Execute_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef::Execute_::_3_::_lambda_1___ @ 0x18031C194 (wil--details--lambda_call__Microsoft--Diagnostics--StopTimeTravelDebuggingActionDef--Execute_--_.c)
 *     ?Execute@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18031C320 (-Execute@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-.c)
 *     ?Execute@StopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18031DBA0 (-Execute@StopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$.c)
 * Callees:
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180054D24 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800A8084 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1344 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ?CleanFiles@TimeTravelDebuggingManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802AC0D0 (-CleanFiles@TimeTravelDebuggingManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?DisarmTimer@TimeTravelDebuggingManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1802AC4DC (-DisarmTimer@TimeTravelDebuggingManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::TimeTravelDebuggingManager::FreeSlot(
        Microsoft::Diagnostics::TimeTravelDebuggingManager *this)
{
  _BYTE v2[16]; // [rsp+20h] [rbp-58h] BYREF
  GUID v3; // [rsp+30h] [rbp-48h]
  __int64 v4; // [rsp+40h] [rbp-38h]
  _OWORD v5[2]; // [rsp+48h] [rbp-30h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v2,
    (Microsoft::Diagnostics::TimeTravelDebuggingManager *)((char *)this + 80));
  Microsoft::Diagnostics::TimeTravelDebuggingManager::DisarmTimer((PTP_TIMER *)this);
  Microsoft::Diagnostics::TimeTravelDebuggingManager::CleanFiles(this);
  v3 = GUID_NULL;
  v4 = 0LL;
  v5[0] = 0LL;
  v5[1] = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v5[0]) = 0;
  *(GUID *)((char *)this + 24) = GUID_NULL;
  *((_DWORD *)this + 10) = 0;
  std::wstring::operator=((__int64)this + 48, (__int64)v5);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v5);
  *((_BYTE *)this + 16) = 0;
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v2);
}
