/*
 * XREFs of ?CaptureFromThreadState@HOOKMSGSTRUCT@@QEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

void __fastcall HOOKMSGSTRUCT::CaptureFromThreadState(HOOKMSGSTRUCT *this)
{
  struct tagTHREADINFO *v2; // rax

  v2 = PtiCurrent();
  *((_QWORD *)this + 4) = *((_QWORD *)v2 + 202);
  *((_DWORD *)this + 10) = *((_DWORD *)v2 + 406);
  *(_QWORD *)((char *)this + 44) = *(_QWORD *)((char *)v2 + 1628);
  *((_DWORD *)this + 13) = *((_DWORD *)v2 + 409);
  *((_QWORD *)this + 2) = *((_QWORD *)v2 + 205);
}
