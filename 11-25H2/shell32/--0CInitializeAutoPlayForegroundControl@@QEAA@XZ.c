/*
 * XREFs of ??0CInitializeAutoPlayForegroundControl@@QEAA@XZ @ 0x1802FEE08
 * Callers:
 *     CInitializeAutoPlayForegroundControl_CreateInstance @ 0x180308B30 (CInitializeAutoPlayForegroundControl_CreateInstance.c)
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
