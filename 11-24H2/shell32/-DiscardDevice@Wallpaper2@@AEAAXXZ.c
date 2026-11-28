/*
 * XREFs of ?DiscardDevice@Wallpaper2@@AEAAXXZ @ 0x1804ED9C4
 * Callers:
 *     _lambda_42468ce1b218d9201a0590b95eca2457_::operator() @ 0x1804ECFBC (_lambda_42468ce1b218d9201a0590b95eca2457_--operator().c)
 *     ?RecreateDevice@Wallpaper2@@AEAAXXZ @ 0x1804F02A0 (-RecreateDevice@Wallpaper2@@AEAAXXZ.c)
 * Callees:
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x180051864 (-WatchCurrentThread@DesktopWallpaperTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180052D78 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@UIPropertyDescriptionList@@@winrt@@AEAAXXZ @ 0x1800AC2A4 (-unconditional_release_ref@-$com_ptr@UIPropertyDescriptionList@@@winrt@@AEAAXXZ.c)
 *     ??4?$com_ptr@UID2D1Device@@@winrt@@QEAAAEAU01@$$QEAU01@@Z @ 0x18022F550 (--4-$com_ptr@UID2D1Device@@@winrt@@QEAAAEAU01@$$QEAU01@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

void __fastcall Wallpaper2::DiscardDevice(Wallpaper2 *this)
{
  __int64 v2; // rax
  __int64 v3[2]; // [rsp+20h] [rbp-78h] BYREF
  _BYTE v4[80]; // [rsp+30h] [rbp-68h] BYREF

  DesktopWallpaperTelemetry::WatchCurrentThread((__int64)v4, (__int64)"DiscardDevice");
  v2 = *((_QWORD *)this + 3);
  v3[0] = 0LL;
  *(_BYTE *)(v2 + 40) = 0;
  winrt::com_ptr<ID2D1Device>::operator=((__int64 *)(*((_QWORD *)this + 3) + 8LL), v3);
  if ( v3[0] )
    winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref(v3);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v4);
}
