/*
 * XREFs of HalpTimerClockInterruptStub
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpTimerGetInternalData
 */

char HalpTimerClockInterruptStub()
{
  __int64 InternalData; // rax
  char result; // al

  InternalData = HalpTimerGetInternalData(HalpClockTimer);
  guard_dispatch_icall_no_overrides(InternalData);
  result = 1;
  ++*(_DWORD *)(HalpClockTimer + 64);
  return result;
}
