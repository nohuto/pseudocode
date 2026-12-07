/*
 * XREFs of WheaFlushETWEventsWorkerRoutine
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall WheaFlushETWEventsWorkerRoutine(__int64 a1)
{
  __int64 result; // rax

  for ( result = *(unsigned int *)(a1 + 96); (int)result > 0; result = *(unsigned int *)(a1 + 96) )
  {
    guard_dispatch_icall_no_overrides(a1);
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 96));
  }
  return result;
}
