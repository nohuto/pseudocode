/*
 * XREFs of HalpTimerHypervisorInterruptStub
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpTimerGetInternalData
 */

char HalpTimerHypervisorInterruptStub()
{
  __int64 InternalData; // rax
  char result; // al

  InternalData = HalpTimerGetInternalData(HalpHypervisorHpet);
  guard_dispatch_icall_no_overrides(InternalData);
  result = 1;
  ++*(_DWORD *)(HalpHypervisorHpet + 64);
  return result;
}
