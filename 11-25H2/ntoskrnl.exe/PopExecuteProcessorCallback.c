/*
 * XREFs of PopExecuteProcessorCallback
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PopGetIdleTimesCallback
 *     PopQueueTargetDpc
 */

BOOLEAN __fastcall PopExecuteProcessorCallback(PRKDPC Dpc, __int64 a2)
{
  struct _KPRCB *CurrentPrcb; // rcx
  __int64 v5; // r8
  __int64 v6; // rdx
  int IdleTimesCallback; // eax

  CurrentPrcb = KeGetCurrentPrcb();
  v5 = *(_QWORD *)(a2 + 16);
  v6 = *(_QWORD *)(a2 + 8);
  if ( *(__int64 (__fastcall **)(struct _KPRCB *, __int64, __int64))a2 == PopGetIdleTimesCallback )
  {
    IdleTimesCallback = PopGetIdleTimesCallback(CurrentPrcb, v6, v5);
  }
  else
  {
    IdleTimesCallback = guard_dispatch_icall_no_overrides((__int64)CurrentPrcb, v6, v5);
  }
  if ( IdleTimesCallback < 0 )
  {
    *(_DWORD *)(a2 + 40) = IdleTimesCallback;
  }
  return PopQueueTargetDpc(Dpc, a2);
}
