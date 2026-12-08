/*
 * XREFs of PsSetLoadImageNotifyRoutineEx
 * Callers:
 *     EtwpCoverageSamplerStart
 *     PsSetLoadImageNotifyRoutine
 * Callees:
 *     ExAllocateCallBack
 *     ExCompareExchangeCallBack
 *     ExFreePoolWithTag
 *     PspLogAuditSetLoadImageNotifyRoutineEvent
 */

NTSTATUS PsSetLoadImageNotifyRoutineEx(PLOAD_IMAGE_NOTIFY_ROUTINE NotifyRoutine, ULONG_PTR Flags)
{
  int v3; // ebx
  _EX_RUNDOWN_REF *v4; // rsi
  unsigned int i; // edi

  if ( (Flags & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
  {
    return STATUS_INVALID_PARAMETER_2;
  }
  v3 = 0;
  v4 = (_EX_RUNDOWN_REF *)ExAllocateCallBack((__int64)NotifyRoutine, Flags);
  if ( v4 )
  {
    for ( i = 0; ; ++i )
    {
      if ( i >= 0x40 )
      {
        ExFreePoolWithTag(v4, 0);
        goto LABEL_12;
      }
      if ( ExCompareExchangeCallBack((_EX_RUNDOWN_REF *)&PspLoadImageNotifyRoutine.Ptr + i, v4, 0LL) )
      {
        break;
      }
    }
    _InterlockedIncrement(&PspLoadImageNotifyRoutineCount);
    if ( (PspNotifyEnableMask & 1) == 0 )
    {
      _interlockedbittestandset(&PspNotifyEnableMask, 0);
    }
  }
  else
  {
LABEL_12:
    v3 = -1073741670;
  }
  PspLogAuditSetLoadImageNotifyRoutineEvent((__int64)NotifyRoutine, v3);
  return v3;
}
