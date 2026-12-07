/*
 * XREFs of ??_GCDevicesFlowExperienceManager@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDevicesFlowExperienceManager@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CDevicesFlowExperienceManager *__fastcall CDevicesFlowExperienceManager::`scalar deleting destructor'(
        CDevicesFlowExperienceManager *this,
        char a2)
{
  CDevicesFlowExperienceManager::~CDevicesFlowExperienceManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x78);
  }
  return this;
}
