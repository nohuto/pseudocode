/*
 * XREFs of ?UpdateInputSource@tagTHREADINFO@@QEAAXAEBUtagINPUT_MESSAGE_SOURCE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall tagTHREADINFO::UpdateInputSource(
        struct tagINPUT_MESSAGE_SOURCE *this,
        const struct tagINPUT_MESSAGE_SOURCE *a2)
{
  this[174] = *a2;
}
