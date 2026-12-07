/*
 * XREFs of HalpTimerClockActivate
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpDisableInterrupts
 *     HalpInterruptSetIdtEntry
 *     HalpTimerGetInternalData
 *     HalpTimerPrepareClockInterrupt
 */

char *__fastcall HalpTimerClockActivate(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  bool v4; // bl
  __int64 v5; // r9
  char *result; // rax
  __int64 InternalData; // rax

  if ( (_BYTE)a1 )
  {
    HalpTimerPrepareClockInterrupt(a1, a2, a3, a4);
    v4 = HalpDisableInterrupts();
    result = HalpInterruptSetIdtEntry(
               0xD1u,
               (__int64 (__fastcall *)(struct _KINTERRUPT *, void *))HalpTimerClockInterrupt,
               13,
               v5,
               -3LL);
    if ( v4 )
    {
      _enable();
    }
  }
  else
  {
    result = (char *)*(unsigned int *)(HalpClockTimer + 224);
    if ( ((unsigned __int8)result & 1) != 0 && ((unsigned __int16)result & 0x800) != 0 )
    {
      InternalData = HalpTimerGetInternalData(HalpClockTimer);
      return (char *)guard_dispatch_icall_no_overrides(InternalData);
    }
  }
  return result;
}
