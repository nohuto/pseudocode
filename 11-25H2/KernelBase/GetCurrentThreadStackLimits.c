/*
 * XREFs of GetCurrentThreadStackLimits @ 0x1800F69D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __cdecl GetCurrentThreadStackLimits(PULONG_PTR LowLimit, PULONG_PTR HighLimit)
{
  *LowLimit = (unsigned __int64)NtCurrentTeb()->DeallocationStack;
  *HighLimit = (unsigned __int64)NtCurrentTeb()->NtTib.StackBase;
}
