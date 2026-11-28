/*
 * XREFs of ?Unregister@TabletModeAvailabilityEventListener@TabletModeAvailabilityEvents@@QEAAXXZ @ 0x18010A1C8
 * Callers:
 *     ??1ShellModeToggle@ShellMode@SystemSettings@@EEAA@XZ @ 0x180108BA8 (--1ShellModeToggle@ShellMode@SystemSettings@@EEAA@XZ.c)
 *     ??1TabletModeAvailabilityEventListener@TabletModeAvailabilityEvents@@UEAA@XZ @ 0x180108C84 (--1TabletModeAvailabilityEventListener@TabletModeAvailabilityEvents@@UEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E080 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall TabletModeAvailabilityEvents::TabletModeAvailabilityEventListener::Unregister(
        TabletModeAvailabilityEvents::TabletModeAvailabilityEventListener *this)
{
  __int64 v2; // rcx

  *((_QWORD *)this + 3) = 0LL;
  v2 = *((_QWORD *)this + 2);
  if ( v2 )
  {
    if ( *((_DWORD *)this + 8) )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 96LL))(v2);
      *((_DWORD *)this + 8) = 0;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 2);
  }
}
