/*
 * XREFs of ForceResetMouseButtonsDownState
 * Callers:
 *     <none>
 * Callees:
 *     ?ForceResetMouseButtonInMakeAccumulator@CMouseProcessor@@QEAAXXZ
 *     _anonymous_namespace_::GetMouseProcessor
 */

void __fastcall ForceResetMouseButtonsDownState(__int64 a1, __int64 a2)
{
  CMouseProcessor *MouseProcessor; // rax

  MouseProcessor = (CMouseProcessor *)anonymous_namespace_::GetMouseProcessor(a1, a2);
  if ( MouseProcessor )
  {
    CMouseProcessor::ForceResetMouseButtonInMakeAccumulator(MouseProcessor);
  }
}
