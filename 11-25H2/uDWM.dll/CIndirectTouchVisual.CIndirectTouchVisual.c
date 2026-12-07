/*
 * XREFs of ??0CIndirectTouchVisual@@IEAA@_K@Z
 * Callers:
 *     ??$CreateTouchVisual@VCIndirectTouchVisual@@@@YAJ_KPEAPEAVCIndirectTouchVisual@@@Z
 * Callees:
 *     ??0CBitmapSourceArray@@QEAA@XZ
 *     ??0CTouchVisual@@IEAA@_K@Z
 */

CIndirectTouchVisual *__fastcall CIndirectTouchVisual::CIndirectTouchVisual(CIndirectTouchVisual *this, __int64 a2)
{
  CTouchVisual::CTouchVisual(this, a2);
  *(_QWORD *)this = &CIndirectTouchVisual::`vftable';
  CBitmapSourceArray::CBitmapSourceArray((CIndirectTouchVisual *)((char *)this + 344));
  *((_QWORD *)this + 42) = 0LL;
  return this;
}
