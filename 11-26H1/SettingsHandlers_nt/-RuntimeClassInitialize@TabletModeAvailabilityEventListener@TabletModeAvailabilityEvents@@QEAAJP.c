/*
 * XREFs of ?RuntimeClassInitialize@TabletModeAvailabilityEventListener@TabletModeAvailabilityEvents@@QEAAJPEAUITabletModeController@@PEAUITabletModeAvailabilityHandler@2@@Z @ 0x1800AF7EC
 * Callers:
 *     ??$MakeAndInitialize@VTabletModeAvailabilityEventListener@TabletModeAvailabilityEvents@@V12@PEAUITabletModeController@@PEAVShellModeToggle@ShellMode@SystemSettings@@@Details@WRL@Microsoft@@YAJPEAPEAVTabletModeAvailabilityEventListener@TabletModeAvailabilityEvents@@$$QEAPEAUITabletModeController@@$$QEAPEAVShellModeToggle@ShellMode@SystemSettings@@@Z @ 0x1800AE2DC (--$MakeAndInitialize@VTabletModeAvailabilityEventListener@TabletModeAvailabilityEvents@@V12@PEAU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TabletModeAvailabilityEvents::TabletModeAvailabilityEventListener::RuntimeClassInitialize(
        TabletModeAvailabilityEvents::TabletModeAvailabilityEventListener *this,
        struct ITabletModeController *a2,
        struct TabletModeAvailabilityEvents::ITabletModeAvailabilityHandler *a3)
{
  int v6; // eax
  unsigned int v7; // esi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  v6 = (*(__int64 (__fastcall **)(struct ITabletModeController *, TabletModeAvailabilityEvents::TabletModeAvailabilityEventListener *, char *))(*(_QWORD *)a2 + 88LL))(
         a2,
         this,
         (char *)this + 32);
  v7 = v6;
  if ( v6 >= 0 )
  {
    if ( *((struct ITabletModeController **)this + 2) != a2 )
    {
      (*(void (__fastcall **)(struct ITabletModeController *))(*(_QWORD *)a2 + 8LL))(a2);
      v10 = *((_QWORD *)this + 2);
      *((_QWORD *)this + 2) = a2;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    }
    *((_QWORD *)this + 3) = a3;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x14,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\shellmode\\lib\\TabletModeAvailabilityEvents.h",
      (const char *)(unsigned int)v6);
    return v7;
  }
}
