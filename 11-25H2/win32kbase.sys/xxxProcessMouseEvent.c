/*
 * XREFs of xxxProcessMouseEvent
 * Callers:
 *     HandleMITWakeSignal
 * Callees:
 *     ?xxxProcessMouseEvent@CMouseProcessor@@QEAAXXZ
 *     _anonymous_namespace_::GetMouseProcessor
 */

void __fastcall xxxProcessMouseEvent(__int64 a1, __int64 a2)
{
  CMouseProcessor *MouseProcessor; // rax

  MouseProcessor = (CMouseProcessor *)anonymous_namespace_::GetMouseProcessor(a1, a2);
  if ( MouseProcessor )
  {
    CMouseProcessor::xxxProcessMouseEvent(MouseProcessor);
  }
}
