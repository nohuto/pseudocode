/*
 * XREFs of ??_ECMonitorClock@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

CMonitorClock *__fastcall CMonitorClock::`vector deleting destructor'(CMonitorClock *this, char a2)
{
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
