/*
 * XREFs of ?CaptureRegularHookOriginalInputTargetFromThreadState@HOOKMSGSTRUCT@@QEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

void __fastcall HOOKMSGSTRUCT::CaptureRegularHookOriginalInputTargetFromThreadState(HOOKMSGSTRUCT *this)
{
  struct tagTHREADINFO *v2; // rax

  v2 = PtiCurrent();
  *(_QWORD *)((char *)this + 44) = *((_QWORD *)v2 + 206);
  *((_DWORD *)this + 13) = *((_DWORD *)v2 + 414);
}
