/*
 * XREFs of ??1TabletModeAvailabilityEventListener@TabletModeAvailabilityEvents@@UEAA@XZ @ 0x180108C84
 * Callers:
 *     ??_GTabletModeAvailabilityEventListener@TabletModeAvailabilityEvents@@UEAAPEAXI@Z @ 0x180108D40 (--_GTabletModeAvailabilityEventListener@TabletModeAvailabilityEvents@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E080 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Unregister@TabletModeAvailabilityEventListener@TabletModeAvailabilityEvents@@QEAAXXZ @ 0x18010A1C8 (-Unregister@TabletModeAvailabilityEventListener@TabletModeAvailabilityEvents@@QEAAXXZ.c)
 */

void __fastcall TabletModeAvailabilityEvents::TabletModeAvailabilityEventListener::~TabletModeAvailabilityEventListener(
        TabletModeAvailabilityEvents::TabletModeAvailabilityEventListener *this)
{
  *(_QWORD *)this = &TabletModeAvailabilityEvents::TabletModeAvailabilityEventListener::`vftable';
  TabletModeAvailabilityEvents::TabletModeAvailabilityEventListener::Unregister(this);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 2);
  *((_DWORD *)this + 3) = -1073741823;
}
