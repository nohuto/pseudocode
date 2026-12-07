/*
 * XREFs of ExecuteMarshaledInterceptRequest
 * Callers:
 *     HandleMITWakeSignal
 * Callees:
 *     ?InvokeMarshaledInterceptRequest@MouseInterceptState@CMouseProcessor@@QEAAXXZ
 *     _anonymous_namespace_::GetMouseProcessor
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall ExecuteMarshaledInterceptRequest(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 MouseProcessor; // rbx

  MouseProcessor = anonymous_namespace_::GetMouseProcessor(a1, a2, a3);
  if ( MouseProcessor )
  {
    if ( *(_DWORD *)(MouseProcessor + 32) == (unsigned int)PsGetCurrentThreadId() )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2110);
    }
    CMouseProcessor::MouseInterceptState::InvokeMarshaledInterceptRequest((CMouseProcessor::MouseInterceptState *)(MouseProcessor + 4416));
  }
}
