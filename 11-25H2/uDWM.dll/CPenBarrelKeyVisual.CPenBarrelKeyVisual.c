/*
 * XREFs of ??0CPenBarrelKeyVisual@@IEAA@_K@Z
 * Callers:
 *     ??$CreateTouchVisual@VCPenBarrelKeyVisual@@@@YAJ_KPEAPEAVCPenBarrelKeyVisual@@@Z
 * Callees:
 *     ??0CTouchVisual@@IEAA@_K@Z
 */

CPenBarrelKeyVisual *__fastcall CPenBarrelKeyVisual::CPenBarrelKeyVisual(CPenBarrelKeyVisual *this, __int64 a2)
{
  CTouchVisual::CTouchVisual(this, a2);
  *((_WORD *)this + 150) = 1;
  *(_QWORD *)this = &CPenBarrelKeyVisual::`vftable';
  *((_DWORD *)this + 67) = 0;
  *((_BYTE *)this + 302) = 0;
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 35) = 0LL;
  return this;
}
