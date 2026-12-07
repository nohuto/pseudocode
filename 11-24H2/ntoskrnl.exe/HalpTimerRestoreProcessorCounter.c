/*
 * XREFs of HalpTimerRestoreProcessorCounter
 * Callers:
 *     HalpPostSleepMP
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

unsigned __int64 __fastcall HalpTimerRestoreProcessorCounter(__int64 a1, __int64 a2)
{
  unsigned __int64 result; // rax

  LODWORD(a2) = KeGetPcr()->Prcb.Number;
  result = HalpTimerSavedProcessorCounter;
  if ( qword_140FC1FC8 )
  {
    if ( !(_DWORD)a2 && HalpTimerIsReferenceTimeSaved )
    {
      result = qword_140FC21B0;
      if ( qword_140FC21B0 )
      {
        return guard_dispatch_icall_no_overrides((unsigned int)HalpTimerSavedSequenceNumber);
      }
    }
  }
  else
  {
    result = *(_QWORD *)(HalpTimerSavedProcessorCounter + 8 * a2);
    __writemsr(0x10u, result);
  }
  return result;
}
