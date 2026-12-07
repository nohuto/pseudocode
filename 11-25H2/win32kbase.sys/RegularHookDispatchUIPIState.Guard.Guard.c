/*
 * XREFs of ??0Guard@RegularHookDispatchUIPIState@@QEAA@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

RegularHookDispatchUIPIState::Guard *__fastcall RegularHookDispatchUIPIState::Guard::Guard(
        RegularHookDispatchUIPIState::Guard *this)
{
  struct tagTHREADINFO *v2; // rax

  v2 = PtiCurrent();
  *(_QWORD *)this = (char *)v2 + 1648;
  *((_QWORD *)this + 1) = *((_QWORD *)v2 + 206);
  *((_DWORD *)this + 4) = *((_DWORD *)v2 + 414);
  *((_QWORD *)v2 + 206) = 0xFFFFFFFFLL;
  *((_DWORD *)v2 + 414) = 0;
  return this;
}
