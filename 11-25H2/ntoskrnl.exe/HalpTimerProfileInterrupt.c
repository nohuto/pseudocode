/*
 * XREFs of HalpTimerProfileInterrupt
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpTimerGetInternalData
 *     KeProfileInterruptWithSource
 */

char __fastcall HalpTimerProfileInterrupt(__int64 a1)
{
  __int64 v1; // rbx
  __int64 InternalData; // rax

  v1 = *(_QWORD *)(a1 + 136);
  InternalData = HalpTimerGetInternalData(HalpProfileTimer);
  guard_dispatch_icall_no_overrides(InternalData);
  if ( HalpTimerProfilingCallback )
  {
    guard_dispatch_icall_no_overrides(v1);
  }
  else
  {
    KeProfileInterruptWithSource(v1, 0);
  }
  return 1;
}
