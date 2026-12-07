/*
 * XREFs of ??0CDirectTouchVisual@@IEAA@_K@Z
 * Callers:
 *     ??$CreateTouchVisual@VCDirectTouchVisual@@@@YAJ_KPEAPEAVCDirectTouchVisual@@@Z
 * Callees:
 *     ??0CTouchVisual@@IEAA@_K@Z
 */

CDirectTouchVisual *__fastcall CDirectTouchVisual::CDirectTouchVisual(CDirectTouchVisual *this, __int64 a2)
{
  CTouchVisual::CTouchVisual(this, a2);
  *((_QWORD *)this + 46) = 0LL;
  *((_QWORD *)this + 47) = 0LL;
  *(_QWORD *)this = &CDirectTouchVisual::`vftable';
  return this;
}
