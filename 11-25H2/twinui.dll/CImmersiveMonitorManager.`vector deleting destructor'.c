/*
 * XREFs of ??_ECImmersiveMonitorManager@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CImmersiveMonitorManager@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CImmersiveMonitorManager *__fastcall CImmersiveMonitorManager::`vector deleting destructor'(
        CImmersiveMonitorManager *this,
        char a2)
{
  CImmersiveMonitorManager::~CImmersiveMonitorManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x1A0);
  }
  return this;
}
