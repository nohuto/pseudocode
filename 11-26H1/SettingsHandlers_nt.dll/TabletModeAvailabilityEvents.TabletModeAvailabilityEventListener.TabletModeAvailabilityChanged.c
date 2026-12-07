/*
 * XREFs of ?TabletModeAvailabilityChanged@TabletModeAvailabilityEventListener@TabletModeAvailabilityEvents@@UEAAJH@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall TabletModeAvailabilityEvents::TabletModeAvailabilityEventListener::TabletModeAvailabilityChanged(
        TabletModeAvailabilityEvents::TabletModeAvailabilityEventListener *this)
{
  void (__fastcall ***v1)(_QWORD); // rcx

  v1 = (void (__fastcall ***)(_QWORD))*((_QWORD *)this + 3);
  if ( v1 )
  {
    (**v1)(v1);
  }
  return 0LL;
}
