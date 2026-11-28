/*
 * XREFs of ?TryConsumeSlot@TimeTravelDebuggingManager@Diagnostics@Microsoft@@QEAA_NK$$QEBUTimeTravelDebuggingActionTracking@23@@Z @ 0x1802DD4F8
 * Callers:
 *     ?Execute@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180334300 (-Execute@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-.c)
 * Callees:
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18005866C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801261A0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@Utry_to_lock_t@1@@Z @ 0x1801F810C (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@Utry_to_lock_t@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::TimeTravelDebuggingManager::TryConsumeSlot(__int64 a1, int a2, __int64 a3)
{
  _BYTE v7[24]; // [rsp+20h] [rbp-18h] BYREF
  _FILETIME pftDueTime; // [rsp+40h] [rbp+8h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v7,
    (std::recursive_mutex *)(a1 + 80));
  if ( !v7[8] || *(_BYTE *)(a1 + 16) )
  {
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v7);
    return 0;
  }
  else
  {
    pftDueTime = (_FILETIME)(-10000LL * (unsigned int)(1000 * a2));
    SetThreadpoolTimer(*(PTP_TIMER *)a1, &pftDueTime, 0, 0);
    *(_BYTE *)(a1 + 16) = 1;
    *(_OWORD *)(a1 + 24) = *(_OWORD *)a3;
    *(_DWORD *)(a1 + 40) = *(_DWORD *)(a3 + 16);
    std::wstring::operator=((_QWORD *)(a1 + 48), (_QWORD *)(a3 + 24));
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v7);
    return 1;
  }
}
