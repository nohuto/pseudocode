/*
 * XREFs of _lambda_4b4b9d54ad8ba1e1d1f8c9a704a3b547_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4b4b9d54ad8ba1e1d1f8c9a704a3b547___::Run
 * Callees:
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ?FinishInitialize@Wallpaper2@@AEAAXXZ
 *     ?get@?$weak_ref@VWallpaper2@@@winrt@@QEBA@XZ
 *     ?unconditional_release_ref@?$com_ptr@VWallpaper2@@@winrt@@AEAAXXZ
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_4b4b9d54ad8ba1e1d1f8c9a704a3b547_::operator()(__int64 *a1)
{
  Wallpaper2 *v1; // rbx
  const char *v2; // r9
  Wallpaper2 *v3[2]; // [rsp+20h] [rbp-78h] BYREF
  _BYTE v4[80]; // [rsp+30h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  winrt::weak_ref<Wallpaper2>::get(a1, (struct IUnknown *)v3);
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
        (__int64)"shell\\shell32\\unicpp\\wallpaper2.cpp",
        v2);
      v1 = v3[0];
    }
    wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v4);
  }
  if ( v1 )
  {
    winrt::com_ptr<Wallpaper2>::unconditional_release_ref((_QWORD **)v3);
  }
}
