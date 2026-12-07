/*
 * XREFs of ??_GTabletModeAvailabilityEventListener@TabletModeAvailabilityEvents@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1TabletModeAvailabilityEventListener@TabletModeAvailabilityEvents@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

TabletModeAvailabilityEvents::TabletModeAvailabilityEventListener *__fastcall TabletModeAvailabilityEvents::TabletModeAvailabilityEventListener::`scalar deleting destructor'(
        TabletModeAvailabilityEvents::TabletModeAvailabilityEventListener *this,
        char a2)
{
  TabletModeAvailabilityEvents::TabletModeAvailabilityEventListener::~TabletModeAvailabilityEventListener(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
