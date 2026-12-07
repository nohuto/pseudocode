/*
 * XREFs of ??0CDefaultClock@@QEAA@XZ
 * Callers:
 *     ?Initialize@CComposition@@MEAAJXZ
 * Callees:
 *     ??0CClockBase@@IEAA@XZ
 */

CDefaultClock *__fastcall CDefaultClock::CDefaultClock(CDefaultClock *this)
{
  CDefaultClock *v1; // rcx
  CDefaultClock *result; // rax

  CClockBase::CClockBase(this);
  *(_QWORD *)v1 = &CDefaultClock::`vftable';
  result = v1;
  *((_QWORD *)v1 + 3) = g_qpcFrequency.QuadPart / 60;
  return result;
}
