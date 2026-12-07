/*
 * XREFs of ??0CDefaultClock@@QEAA@XZ
 * Callers:
 *     ?Initialize@CComposition@@MEAAJXZ
 * Callees:
 *     ??0CClockBase@@IEAA@XZ
 */

CDefaultClock *__fastcall CDefaultClock::CDefaultClock(CDefaultClock *this)
{
  CDefaultClock *result; // rax

  CClockBase::CClockBase(this);
  *(_QWORD *)this = &CDefaultClock::`vftable';
  result = this;
  *((_QWORD *)this + 3) = g_qpcFrequency.QuadPart / 60;
  return result;
}
