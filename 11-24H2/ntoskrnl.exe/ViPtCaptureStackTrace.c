/*
 * XREFs of ViPtCaptureStackTrace
 * Callers:
 *     ViPtLogPoolTraceWrapper
 * Callees:
 *     KeExpandKernelStackAndCalloutEx
 *     RtlEnoughStackSpaceForStackCapture
 *     ViPtCaptureStackTraceCallout
 */

void __fastcall ViPtCaptureStackTrace(_DWORD *Parameter)
{
  if ( Parameter )
  {
    if ( KeGetCurrentIrql() > 1u || (unsigned int)RtlEnoughStackSpaceForStackCapture() )
    {
      ViPtCaptureStackTraceCallout(Parameter);
    }
    else
    {
      KeExpandKernelStackAndCalloutEx((PEXPAND_STACK_CALLOUT)ViPtCaptureStackTraceCallout, Parameter, 0xE30uLL, 1u, 0LL);
    }
  }
}
