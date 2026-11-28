/*
 * XREFs of IsTraceLoggedRecently @ 0x18000A7B4
 * Callers:
 *     TraceLoggingIrpIoctlFailed @ 0x180009B98 (TraceLoggingIrpIoctlFailed.c)
 *     HidpGetSetReport @ 0x180009CA0 (HidpGetSetReport.c)
 * Callees:
 *     <none>
 */

char __fastcall IsTraceLoggedRecently(__int64 a1)
{
  __int64 v1; // rdx
  signed __int64 v2; // rax

  v1 = MEMORY[0xFFFFF78000000014];
  v2 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 2048), 0LL, 0LL);
  if ( v2 && v1 - v2 <= 864000000000LL )
    return 1;
  _InterlockedExchange64((volatile __int64 *)(a1 + 2048), v1);
  return 0;
}
