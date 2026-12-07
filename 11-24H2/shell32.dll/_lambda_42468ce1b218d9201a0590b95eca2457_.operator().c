/*
 * XREFs of _lambda_42468ce1b218d9201a0590b95eca2457_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_42468ce1b218d9201a0590b95eca2457___::Run
 * Callees:
 *     ??$CompositionCapabilitiesChanged@AEB_NAEB_N@DesktopWallpaperTelemetry@@SAXAEB_N0@Z
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ?DiscardDevice@Wallpaper2@@AEAAXXZ
 *     ?get@?$weak_ref@VWallpaper2@@@winrt@@QEBA@XZ
 *     ?IsSupported@Wallpaper2@@AEAA_NXZ
 *     ?RecreateDevice@Wallpaper2@@AEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@VWallpaper2@@@winrt@@AEAAXXZ
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_42468ce1b218d9201a0590b95eca2457_::operator()(__int64 *a1)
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

  winrt::weak_ref<Wallpaper2>::get(a1, (struct IUnknown *)&v7);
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
        {
          Wallpaper2::DiscardDevice(v1);
        }
      }
      else if ( IsSupported )
      {
        Wallpaper2::RecreateDevice((HWND *)v1);
      }
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x364,
        (__int64)"shell\\shell32\\unicpp\\wallpaper2.cpp",
        v4);
      v1 = v7;
    }
    wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v8);
  }
  if ( v1 )
  {
    winrt::com_ptr<Wallpaper2>::unconditional_release_ref((_QWORD **)&v7);
  }
}
