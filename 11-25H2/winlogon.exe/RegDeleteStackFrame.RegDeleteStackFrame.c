/*
 * XREFs of ??0RegDeleteStackFrame@@QEAA@XZ
 * Callers:
 *     ?Initialize@RegDeleteStack@@QEAAJPEAUHKEY__@@PEBG@Z
 * Callees:
 *     <none>
 */

RegDeleteStackFrame *__fastcall RegDeleteStackFrame::RegDeleteStackFrame(RegDeleteStackFrame *this)
{
  RegDeleteStackFrame *result; // rax

  *(_QWORD *)this = 0LL;
  result = this;
  *((_QWORD *)this + 1) = 0LL;
  return result;
}
