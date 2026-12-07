/*
 * XREFs of HalpTimerQueryCycleCounter
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpFindTimer
 *     HalpTimerGetInternalData
 */

ULONG_PTR *__fastcall HalpTimerQueryCycleCounter(_QWORD *a1)
{
  ULONG_PTR *result; // rax
  __int64 InternalData; // rax

  result = HalpFindTimer(5, 0, 0, 0, 1);
  if ( result )
  {
    if ( a1 )
    {
      *a1 = result[24];
    }
    InternalData = HalpTimerGetInternalData((__int64)result);
    return (ULONG_PTR *)guard_dispatch_icall_no_overrides(InternalData);
  }
  return result;
}
