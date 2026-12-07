/*
 * XREFs of PopFxDeliverDevicePowerRequired
 * Callers:
 *     PopFxDeviceWork
 *     PopFxIdleTimeoutDpcRoutine
 *     PopFxProcessWork
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PopDiagTraceFxDevicePowerRequirement
 *     PopFxCompleteDevicePowerRequired
 */

char __fastcall PopFxDeliverDevicePowerRequired(ULONG_PTR BugCheckParameter2, __int64 a2)
{
  if ( *(_DWORD *)(BugCheckParameter2 + 36) == 2 )
  {
    PopDiagTraceFxDevicePowerRequirement(*(_QWORD *)(BugCheckParameter2 + 48), 0, 1u);
    if ( *(_QWORD *)(BugCheckParameter2 + 136) )
    {
      guard_dispatch_icall_no_overrides(*(_QWORD *)(BugCheckParameter2 + 192));
    }
    else
    {
      _InterlockedDecrement((volatile signed __int32 *)(BugCheckParameter2 + 36));
    }
    _InterlockedAnd((volatile signed __int32 *)(BugCheckParameter2 + 32), 0xFFFFFFBF);
  }
  return PopFxCompleteDevicePowerRequired(BugCheckParameter2, a2);
}
