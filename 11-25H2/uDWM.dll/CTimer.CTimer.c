/*
 * XREFs of ??0CTimer@@QEAA@XZ
 * Callers:
 *     ?_SetTimer@CAnimationClock@@AEAAJK@Z
 * Callees:
 *     ??0CBaseObject@@QEAA@XZ
 */

CTimer *__fastcall CTimer::CTimer(CTimer *this)
{
  CBaseObject::CBaseObject(this);
  *(_QWORD *)this = &CTimer::`vftable';
  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_DWORD *)this + 18) = 0;
  return this;
}
