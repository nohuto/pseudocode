/*
 * XREFs of ??0CInitializeAutoPlayForegroundControl@@QEAA@XZ
 * Callers:
 *     CInitializeAutoPlayForegroundControl_CreateInstance
 * Callees:
 *     <none>
 */

CInitializeAutoPlayForegroundControl *__fastcall CInitializeAutoPlayForegroundControl::CInitializeAutoPlayForegroundControl(
        CInitializeAutoPlayForegroundControl *this)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CInitializeAutoPlayForegroundControl::`vftable';
  return this;
}
