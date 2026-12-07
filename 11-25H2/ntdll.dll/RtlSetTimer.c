/*
 * XREFs of RtlSetTimer
 * Callers:
 *     <none>
 * Callees:
 *     RtlCreateTimer
 */

// attributes: thunk
NTSTATUS RtlSetTimer(
        HANDLE TimerQueueHandle,
        PHANDLE Handle,
        PRTL_TIMER_CALLBACK Function,
        PVOID Context,
        ULONG DueTime,
        ULONG Period,
        ULONG Flags)
{
  return RtlCreateTimer(TimerQueueHandle, Handle, Function, Context, DueTime, Period, Flags);
}
