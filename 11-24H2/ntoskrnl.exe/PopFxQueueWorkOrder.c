/*
 * XREFs of PopFxQueueWorkOrder
 * Callers:
 *     PoFxCompleteDevicePowerNotRequired
 *     PopFxIdleComponent
 *     PopFxIssueComponentPerfStateChanges
 *     PopFxIssueDirectedPowerTransition
 * Callees:
 *     PopFxQueueWorkItem
 *     PopFxReferenceDevice
 */

char __fastcall PopFxQueueWorkOrder(__int64 a1, ULONG_PTR a2)
{
  void *v2; // rdi
  signed __int32 v4; // eax

  v2 = &PopFxSystemWorkPool;
  if ( (*(_DWORD *)(a2 + 864) & 0x1000) != 0 )
  {
    v2 = &PopFxNoFaultSystemWorkPool;
  }
  v4 = _InterlockedIncrement((volatile signed __int32 *)(a1 + 32));
  if ( v4 == 1 )
  {
    PopFxReferenceDevice(a2, 4);
    LOBYTE(v4) = PopFxQueueWorkItem((__int64)v2, (_LIST_ENTRY *)a1, 0);
  }
  return v4;
}
