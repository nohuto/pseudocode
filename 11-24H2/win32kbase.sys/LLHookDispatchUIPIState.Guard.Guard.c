/*
 * XREFs of ??0Guard@LLHookDispatchUIPIState@@QEAA@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

LLHookDispatchUIPIState::Guard *__fastcall LLHookDispatchUIPIState::Guard::Guard(
        LLHookDispatchUIPIState::Guard *this,
        void *a2)
{
  struct tagTHREADINFO *v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax

  v4 = PtiCurrent();
  *(_QWORD *)this = (char *)v4 + 1616;
  *((_QWORD *)this + 1) = *((_QWORD *)v4 + 202);
  *((_DWORD *)this + 4) = *((_DWORD *)v4 + 406);
  *(_QWORD *)((char *)this + 20) = *(_QWORD *)((char *)v4 + 1628);
  *((_DWORD *)this + 7) = *((_DWORD *)v4 + 409);
  *((_QWORD *)this + 4) = *((_QWORD *)v4 + 205);
  *((_QWORD *)v4 + 205) = a2;
  v5 = *(_QWORD *)this;
  *(_QWORD *)v5 = 0xFFFFFFFFLL;
  *(_DWORD *)(v5 + 8) = 0;
  v6 = *(_QWORD *)this;
  *(_QWORD *)(v6 + 12) = 0xFFFFFFFFLL;
  *(_DWORD *)(v6 + 20) = 0;
  return this;
}
