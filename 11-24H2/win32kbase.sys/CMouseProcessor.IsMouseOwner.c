/*
 * XREFs of ?IsMouseOwner@CMouseProcessor@@QEBA_NAEBUtagINPUTDEST@@@Z
 * Callers:
 *     IsCapturedBySystem
 * Callees:
 *     ??8CInputDest@@QEBA_NAEBUtagINPUTDEST@@@Z
 */

char __fastcall CMouseProcessor::IsMouseOwner(CMouseProcessor *this, const struct tagINPUTDEST *a2)
{
  return CInputDest::operator==((int *)this + 1072, (__int64)a2);
}
