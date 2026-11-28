/*
 * XREFs of ??_ECApplicabilityCacheMonitor@@EEAAPEAXI@Z @ 0x1800CFEC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CApplicabilityCacheMonitor@@EEAA@XZ @ 0x1800CFEF8 (--1CApplicabilityCacheMonitor@@EEAA@XZ.c)
 *     ??3@YAXPEAX@Z @ 0x180111CC0 (--3@YAXPEAX@Z.c)
 */

CApplicabilityCacheMonitor *__fastcall CApplicabilityCacheMonitor::`vector deleting destructor'(
        CApplicabilityCacheMonitor *this,
        char a2)
{
  CApplicabilityCacheMonitor::~CApplicabilityCacheMonitor(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
