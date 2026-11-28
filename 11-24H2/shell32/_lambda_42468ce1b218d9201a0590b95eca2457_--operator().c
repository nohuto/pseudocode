/*
 * XREFs of _lambda_42468ce1b218d9201a0590b95eca2457_::operator() @ 0x1804ECFBC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_42468ce1b218d9201a0590b95eca2457___::Run @ 0x1804F0840 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_42468ce1b218d9201a0590b95eca2457___--Run.c)
 * Callees:
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x180051864 (-WatchCurrentThread@DesktopWallpaperTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180052D78 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@VWallpaper2@@@winrt@@AEAAXXZ @ 0x18016FA14 (-unconditional_release_ref@-$com_ptr@VWallpaper2@@@winrt@@AEAAXXZ.c)
 *     ?IsSupported@Wallpaper2@@AEAA_NXZ @ 0x180223EB8 (-IsSupported@Wallpaper2@@AEAA_NXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??$CompositionCapabilitiesChanged@AEB_NAEB_N@DesktopWallpaperTelemetry@@SAXAEB_N0@Z @ 0x1804EB228 (--$CompositionCapabilitiesChanged@AEB_NAEB_N@DesktopWallpaperTelemetry@@SAXAEB_N0@Z.c)
 *     ?DiscardDevice@Wallpaper2@@AEAAXXZ @ 0x1804ED9C4 (-DiscardDevice@Wallpaper2@@AEAAXXZ.c)
 *     ?RecreateDevice@Wallpaper2@@AEAAXXZ @ 0x1804F02A0 (-RecreateDevice@Wallpaper2@@AEAAXXZ.c)
 *     ?get@?$weak_ref@VWallpaper2@@@winrt@@QEBA@XZ @ 0x1804F1504 (-get@-$weak_ref@VWallpaper2@@@winrt@@QEBA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_42468ce1b218d9201a0590b95eca2457_::operator()(__int64 a1)
{
  Wallpaper2 *v1; // rbx
  char v2; // si
  bool IsSupported; // di
  const char *v4; // r9
  bool v5; // [rsp+20h] [rbp-78h] BYREF
  char v6[7]; // [rsp+21h] [rbp-77h] BYREF
  Wallpaper2 *v7; // [rsp+28h] [rbp-70h] BYREF
  _BYTE v8[80]; // [rsp+30h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  winrt::weak_ref<Wallpaper2>::get(a1, &v7);
  v1 = v7;
  if ( v7 )
  {
    DesktopWallpaperTelemetry::WatchCurrentThread((__int64)v8, (__int64)"HandleCompositionCapabilitiesChanged");
    v2 = *(_BYTE *)(*((_QWORD *)v1 + 3) + 40LL);
    v6[0] = v2;
    try
    {
      IsSupported = Wallpaper2::IsSupported(v1);
      v5 = IsSupported;
      DesktopWallpaperTelemetry::CompositionCapabilitiesChanged<bool const &,bool const &>(v6, (char *)&v5);
      if ( v2 )
      {
        if ( !IsSupported )
          Wallpaper2::DiscardDevice(v1);
      }
      else if ( IsSupported )
      {
        Wallpaper2::RecreateDevice(v1);
      }
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x364,
        (int)"shell\\shell32\\unicpp\\wallpaper2.cpp",
        v4);
      v1 = v7;
    }
    wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v8);
  }
  if ( v1 )
    winrt::com_ptr<Wallpaper2>::unconditional_release_ref((_QWORD **)&v7);
}
