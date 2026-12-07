/*
 * XREFs of UpdateSavedPoint
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateSavedPoint@CMouseProcessor@@QEAAXXZ
 *     _anonymous_namespace_::GetMouseProcessor
 */

void __fastcall UpdateSavedPoint(__int64 a1, __int64 a2)
{
  CMouseProcessor *MouseProcessor; // rax
  __int64 v3; // rdx

  MouseProcessor = (CMouseProcessor *)anonymous_namespace_::GetMouseProcessor(a1, a2);
  if ( MouseProcessor )
  {
    CMouseProcessor::UpdateSavedPoint(MouseProcessor, v3);
  }
}
