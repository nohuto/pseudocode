/*
 * XREFs of IsCapturedBySystem
 * Callers:
 *     <none>
 * Callees:
 *     ?IsMouseOwner@CMouseProcessor@@QEBA_NAEBUtagINPUTDEST@@@Z
 *     _anonymous_namespace_::GetMouseProcessor
 */

bool __fastcall IsCapturedBySystem(struct tagINPUTDEST *a1, __int64 a2)
{
  CMouseProcessor *MouseProcessor; // rax
  char v4; // bl

  MouseProcessor = (CMouseProcessor *)anonymous_namespace_::GetMouseProcessor((__int64)a1, a2);
  v4 = 0;
  if ( MouseProcessor )
  {
    return CMouseProcessor::IsMouseOwner(MouseProcessor, a1) != 0;
  }
  return v4;
}
