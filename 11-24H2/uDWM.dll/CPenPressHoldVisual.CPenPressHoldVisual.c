/*
 * XREFs of ??0CPenPressHoldVisual@@IEAA@_K@Z
 * Callers:
 *     ??$CreateTouchVisual@VCPenPressHoldVisual@@@@YAJ_KPEAPEAVCPenPressHoldVisual@@@Z
 * Callees:
 *     ??0CBitmapSourceArray@@QEAA@XZ
 *     ??0CTouchVisual@@IEAA@_K@Z
 */

CPenPressHoldVisual *__fastcall CPenPressHoldVisual::CPenPressHoldVisual(CPenPressHoldVisual *this, __int64 a2)
{
  CPenPressHoldVisual *result; // rax

  CTouchVisual::CTouchVisual(this, a2);
  *(_QWORD *)this = &CPenPressHoldVisual::`vftable';
  CBitmapSourceArray::CBitmapSourceArray((CPenPressHoldVisual *)((char *)this + 288));
  *((_QWORD *)this + 33) = 0LL;
  result = this;
  *((_QWORD *)this + 34) = 0LL;
  return result;
}
