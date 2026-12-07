/*
 * XREFs of UpdateGlobalCursorOwner
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateGlobalCursorOwner@CMouseProcessor@@QEAAXAEBVCInputDest@@AEBUtagPOINT@@@Z
 *     _anonymous_namespace_::GetMouseProcessor
 */

void __fastcall UpdateGlobalCursorOwner(struct CInputDest *a1, struct tagPOINT *a2, __int64 a3)
{
  CMouseProcessor *MouseProcessor; // rax

  MouseProcessor = (CMouseProcessor *)anonymous_namespace_::GetMouseProcessor((__int64)a1, (__int64)a2, a3);
  if ( MouseProcessor )
  {
    CMouseProcessor::UpdateGlobalCursorOwner(MouseProcessor, a1, a2);
  }
}
