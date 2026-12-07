/*
 * XREFs of ?Unregister@TabletModeAvailabilityEventListener@TabletModeAvailabilityEvents@@QEAAXXZ
 * Callers:
 *     ??1ShellModeToggle@ShellMode@SystemSettings@@EEAA@XZ
 *     ??1TabletModeAvailabilityEventListener@TabletModeAvailabilityEvents@@UEAA@XZ
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
