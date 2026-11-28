/*
 * XREFs of ?UnthrottleSlotTimerCallback@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802DB510
 * Callers:
 *     ??$MethodToTpCallbackAdapterInternal@VTraceManager@Diagnostics@Microsoft@@$1?UnthrottleSlotTimerCallback@123@AEAAXXZ@Os@Utils@Diagnostics@Microsoft@@CAXAEAVTraceManager@23@@Z @ 0x1802D9724 (--$MethodToTpCallbackAdapterInternal@VTraceManager@Diagnostics@Microsoft@@$1-UnthrottleSlotTimer.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?UnthrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJVTraceSlotThrottleReason@EnumDetails@23@@Z @ 0x1800DC854 (-UnthrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJVTraceSlotThrottleReason@EnumDetails@23@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801261A0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::TraceManager::UnthrottleSlotTimerCallback(
        Microsoft::Diagnostics::TraceManager *this)
{
  char *v2; // rbx
  __int64 v3; // rdi
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // rcx
  __int64 v7; // rax
  _BYTE v8[24]; // [rsp+20h] [rbp-18h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v8, (__int64)this + 272);
  v2 = (char *)this + 16;
  v3 = 4LL;
  v4 = *(_QWORD *)GUID_NULL.Data4;
  v5 = *(_QWORD *)&GUID_NULL.Data1;
  do
  {
    v6 = *(_QWORD *)v2;
    v7 = *(_QWORD *)(*(_QWORD *)v2 + 8LL) - v5;
    if ( !v7 )
      v7 = *(_QWORD *)(v6 + 16) - v4;
    if ( v7 && *(_BYTE *)(v6 + 61) && (*(_BYTE *)(v6 + 64) & 2) != 0 )
    {
      Microsoft::Diagnostics::TraceSlot::UnthrottleSlot(v6, 2u);
      v4 = *(_QWORD *)GUID_NULL.Data4;
      v5 = *(_QWORD *)&GUID_NULL.Data1;
    }
    v2 += 8;
    --v3;
  }
  while ( v3 );
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v8);
}
