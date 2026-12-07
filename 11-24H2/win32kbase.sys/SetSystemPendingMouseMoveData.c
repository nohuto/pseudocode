/*
 * XREFs of SetSystemPendingMouseMoveData
 * Callers:
 *     <none>
 * Callees:
 *     ?SetSystemPendingMouseMoveData@CMouseProcessor@@QEAAXPEAUtagQ@@@Z
 *     _anonymous_namespace_::GetMouseProcessor
 */

void __fastcall SetSystemPendingMouseMoveData(struct tagQ *a1, __int64 a2, __int64 a3)
{
  CMouseProcessor *MouseProcessor; // rax

  MouseProcessor = (CMouseProcessor *)anonymous_namespace_::GetMouseProcessor((__int64)a1, a2, a3);
  if ( MouseProcessor )
  {
    CMouseProcessor::SetSystemPendingMouseMoveData(MouseProcessor, a1);
  }
}
