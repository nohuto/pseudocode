/*
 * XREFs of KiGetCurrentScheduledThreadProcessor
 * Callers:
 *     KiParkCurrentProcessor
 * Callees:
 *     <none>
 */

__int64 __fastcall KiGetCurrentScheduledThreadProcessor(struct _KPRCB *a1)
{
  __int64 result; // rax

  result = (__int64)a1->NextThread;
  if ( !result )
  {
    return (__int64)a1->CurrentThread;
  }
  return result;
}
