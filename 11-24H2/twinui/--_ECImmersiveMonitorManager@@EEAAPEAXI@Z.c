/*
 * XREFs of ??_ECImmersiveMonitorManager@@EEAAPEAXI@Z @ 0x180272DF0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CImmersiveMonitorManager@@EEAA@XZ @ 0x180272B24 (--1CImmersiveMonitorManager@@EEAA@XZ.c)
 */

CImmersiveMonitorManager *__fastcall CImmersiveMonitorManager::`vector deleting destructor'(
        CImmersiveMonitorManager *this,
        char a2)
{
  CImmersiveMonitorManager::~CImmersiveMonitorManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x1A0);
  return this;
}
