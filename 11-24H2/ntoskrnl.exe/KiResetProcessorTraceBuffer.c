/*
 * XREFs of KiResetProcessorTraceBuffer
 * Callers:
 *     SwapContext
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 KiResetProcessorTraceBuffer()
{
  unsigned __int8 CurrentIrql; // bl
  unsigned __int64 v1; // rax
  unsigned __int64 v2; // rdx
  __int64 result; // rax

  CurrentIrql = KeGetCurrentIrql();
  __writecr8(0xFuLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
  }
  v1 = __readmsr(0x570u);
  v2 = (unsigned __int64)HIDWORD(v1) << 32;
  if ( (v1 & 1) != 0 )
  {
    __writemsr(0x570u, v1 & 0xFFFFFFFFFFFFFFFEuLL);
    __writemsr(0x561u, 0LL);
    __writemsr(0x571u, 0LL);
    v2 = HIDWORD(v1);
    __writemsr(0x570u, v1);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(v2) = CurrentIrql;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v2);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
