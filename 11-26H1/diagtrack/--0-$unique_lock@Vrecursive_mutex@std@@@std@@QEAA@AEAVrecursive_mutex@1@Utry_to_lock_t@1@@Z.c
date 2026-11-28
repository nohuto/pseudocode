/*
 * XREFs of ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@Utry_to_lock_t@1@@Z @ 0x1801F810C
 * Callers:
 *     ?TryGetScenarioById@ScenarioManager@Diagnostics@Microsoft@@QEBAJAEBU_GUID@@KAEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x1801F8000 (-TryGetScenarioById@ScenarioManager@Diagnostics@Microsoft@@QEBAJAEBU_GUID@@KAEAV-$shared_ptr@$$C.c)
 *     ?TryGetScenarioByStableId@ScenarioManager@Diagnostics@Microsoft@@QEBAJAEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KAEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x1802B06D8 (-TryGetScenarioByStableId@ScenarioManager@Diagnostics@Microsoft@@QEBAJAEBV-$basic_string_view@_W.c)
 *     ?TryConsumeSlot@TimeTravelDebuggingManager@Diagnostics@Microsoft@@QEAA_NK$$QEBUTimeTravelDebuggingActionTracking@23@@Z @ 0x1802DD4F8 (-TryConsumeSlot@TimeTravelDebuggingManager@Diagnostics@Microsoft@@QEAA_NK$$QEBUTimeTravelDebuggi.c)
 * Callees:
 *     ?try_lock@recursive_mutex@std@@QEAA_NXZ @ 0x1800C8950 (-try_lock@recursive_mutex@std@@QEAA_NXZ.c)
 */

__int64 __fastcall std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
        __int64 a1,
        std::recursive_mutex *a2)
{
  *(_QWORD *)a1 = a2;
  *(_BYTE *)(a1 + 8) = std::recursive_mutex::try_lock(a2);
  return a1;
}
