/*
 * XREFs of ForceCapture
 * Callers:
 *     <none>
 * Callees:
 *     ?ForceMouseOwner@CMouseProcessor@@QEAAXPEBUtagINPUTDEST@@K@Z
 *     _anonymous_namespace_::GetMouseProcessor
 */

void __fastcall ForceCapture(__int64 a1, struct tagINPUTDEST *a2, __int64 a3)
{
  unsigned int v4; // ebx
  CMouseProcessor *MouseProcessor; // rax

  v4 = a1;
  MouseProcessor = (CMouseProcessor *)anonymous_namespace_::GetMouseProcessor(a1, (__int64)a2, a3);
  if ( MouseProcessor && (a2 || v4 == 3) )
  {
    CMouseProcessor::ForceMouseOwner(MouseProcessor, a2, v4);
  }
}
