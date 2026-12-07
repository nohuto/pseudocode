/*
 * XREFs of PopFxHandleDirectedPowerTransition
 * Callers:
 *     PopFxDirectedPowerTransitionWorker
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PopDiagTraceFxDeviceDirectedTransition
 *     PopFxAddLogEntry
 *     PopFxCompleteDirectedPowerTransition
 *     PopFxEnableWorkOrderWatchdog
 */

LONG __fastcall PopFxHandleDirectedPowerTransition(ULONG_PTR BugCheckParameter3)
{
  signed __int32 v2; // eax
  signed __int32 v3; // ett
  int v4; // ebx
  unsigned int v5; // edx
  __int64 v6; // rax

  _m_prefetchw((const void *)(BugCheckParameter3 + 32));
  v2 = *(_DWORD *)(BugCheckParameter3 + 32);
  do
  {
    v3 = v2;
    v2 = _InterlockedCompareExchange((volatile signed __int32 *)(BugCheckParameter3 + 32), v2, v2);
  }
  while ( v3 != v2 );
  v4 = v2 & 0x1000;
  PopDiagTraceFxDeviceDirectedTransition(*(_QWORD *)(BugCheckParameter3 + 48), v4 != 0);
  v5 = PopFxDirectedPowerDownTimeoutMs;
  if ( !v4 )
  {
    v5 = PopFxDirectedPowerUpTimeoutMs;
  }
  PopFxEnableWorkOrderWatchdog(BugCheckParameter3 + 960, v5);
  guard_dispatch_icall_no_overrides(*(_QWORD *)(BugCheckParameter3 + 192), 0LL);
  v6 = *(_QWORD *)(BugCheckParameter3 + 1008);
  if ( v6 )
  {
    *(_QWORD *)(v6 + 168) = 0LL;
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(BugCheckParameter3 + 1200), 0xFFFFFFFF) == 1 )
  {
    return PopFxCompleteDirectedPowerTransition(BugCheckParameter3, v4 != 0);
  }
  else
  {
    return (unsigned int)PopFxAddLogEntry(*(_QWORD *)(BugCheckParameter3 + 48), 0, 24, 0LL);
  }
}
