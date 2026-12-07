/*
 * XREFs of ??0CContactStationaryVisual@@IEAA@_K@Z
 * Callers:
 *     ??$CreateTouchVisual@VCContactStationaryVisual@@@@YAJ_KPEAPEAVCContactStationaryVisual@@@Z
 * Callees:
 *     ??0CBitmapSourceArray@@QEAA@XZ
 *     ??0CTouchVisual@@IEAA@_K@Z
 */

CContactStationaryVisual *__fastcall CContactStationaryVisual::CContactStationaryVisual(
        CContactStationaryVisual *this,
        __int64 a2)
{
  CTouchVisual::CTouchVisual(this, a2);
  *(_QWORD *)this = &CContactStationaryVisual::`vftable';
  CBitmapSourceArray::CBitmapSourceArray((CContactStationaryVisual *)((char *)this + 344));
  *((_QWORD *)this + 41) = 0LL;
  return this;
}
