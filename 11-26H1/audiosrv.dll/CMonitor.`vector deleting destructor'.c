/*
 * XREFs of ??_ECMonitor@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMonitor@@MEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CMonitor *__fastcall CMonitor::`vector deleting destructor'(CMonitor *this, char a2)
{
  CMonitor::~CMonitor(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0xD8);
  }
  return this;
}
