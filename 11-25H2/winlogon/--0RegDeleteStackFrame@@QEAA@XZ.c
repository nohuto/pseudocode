/*
 * XREFs of ??0RegDeleteStackFrame@@QEAA@XZ @ 0x14006C12C
 * Callers:
 *     ?Initialize@RegDeleteStack@@QEAAJPEAUHKEY__@@PEBG@Z @ 0x14006D598 (-Initialize@RegDeleteStack@@QEAAJPEAUHKEY__@@PEBG@Z.c)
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
