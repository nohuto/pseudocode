/*
 * XREFs of _lambda_4b4b9d54ad8ba1e1d1f8c9a704a3b547_::operator() @ 0x1804ED0A4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4b4b9d54ad8ba1e1d1f8c9a704a3b547___::Run @ 0x1804F0850 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_4b4b9d54ad8ba1e1d1f8c9a704a3b547___--Run.c)
 * Callees:
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x180051864 (-WatchCurrentThread@DesktopWallpaperTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180052D78 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@VWallpaper2@@@winrt@@AEAAXXZ @ 0x18016FA14 (-unconditional_release_ref@-$com_ptr@VWallpaper2@@@winrt@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?FinishInitialize@Wallpaper2@@AEAAXXZ @ 0x1804EDA50 (-FinishInitialize@Wallpaper2@@AEAAXXZ.c)
 *     ?get@?$weak_ref@VWallpaper2@@@winrt@@QEBA@XZ @ 0x1804F1504 (-get@-$weak_ref@VWallpaper2@@@winrt@@QEBA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_4b4b9d54ad8ba1e1d1f8c9a704a3b547_::operator()(__int64 a1)
{
  Wallpaper2 *v1; // rbx
  const char *v2; // r9
  Wallpaper2 *v3[2]; // [rsp+20h] [rbp-78h] BYREF
  _BYTE v4[80]; // [rsp+30h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  winrt::weak_ref<Wallpaper2>::get(a1, v3);
  v1 = v3[0];
  if ( v3[0] )
  {
    DesktopWallpaperTelemetry::WatchCurrentThread((__int64)v4, (__int64)"FinishInitialize");
    try
    {
      Wallpaper2::FinishInitialize(v1);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x2FD,
        (int)"shell\\shell32\\unicpp\\wallpaper2.cpp",
        v2);
      v1 = v3[0];
    }
    wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v4);
  }
  if ( v1 )
    winrt::com_ptr<Wallpaper2>::unconditional_release_ref((_QWORD **)v3);
}
