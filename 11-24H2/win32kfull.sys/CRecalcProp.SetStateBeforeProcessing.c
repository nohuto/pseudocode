/*
 * XREFs of ?SetStateBeforeProcessing@CRecalcProp@@AEAAPEAVCRecalcState@@XZ
 * Callers:
 *     ?xxxProcessPendingRecalcStateOld@CRecalcProp@@AEAAXPEAUtagWND@@PEAVCRecalcState@@_NPEAVCRecalcContext@@@Z
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

struct CRecalcState *__fastcall CRecalcProp::SetStateBeforeProcessing(CRecalcProp *this)
{
  struct CRecalcState *result; // rax

  if ( *((_DWORD *)this + 6) != 2 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 4914);
  }
  result = (struct CRecalcState *)*((_QWORD *)this + 4);
  *((_QWORD *)result + 1) = *((_QWORD *)this + 5);
  *((_QWORD *)this + 5) = result;
  *((_QWORD *)this + 4) = 0LL;
  *((_DWORD *)this + 6) = 3;
  return result;
}
