/*
 * XREFs of ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z @ 0x180138498
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800A07DC (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x180106934 (-_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z.c)
 *     ?v_WndProc@CDesktopWallpaper@@UEAA_JPEAUHWND__@@I_K_J@Z @ 0x18012E4C0 (-v_WndProc@CDesktopWallpaper@@UEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z @ 0x180137030 (-DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ?OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ @ 0x180138254 (-OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ.c)
 *     ?UpdateImage@CWallpaperRenderer@@QEAAXXZ @ 0x1801C8988 (-UpdateImage@CWallpaperRenderer@@QEAAXXZ.c)
 *     ?OnAsyncTranscodeCompleted@CWallpaperRenderer@@QEAAXAEBV?$shared_ptr@X@std@@@Z @ 0x1804F5E40 (-OnAsyncTranscodeCompleted@CWallpaperRenderer@@QEAAXAEBV-$shared_ptr@X@std@@@Z.c)
 *     ?UpdateImage@CWallpaperRenderer@@QEAAJHPEBG@Z @ 0x1804F7374 (-UpdateImage@CWallpaperRenderer@@QEAAJHPEBG@Z.c)
 *     ?v_WndProc@CBasicWallpaperWindow@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804FA6F0 (-v_WndProc@CBasicWallpaperWindow@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_UpdateScreenWithAnimation@CDesktopWallpaper@@AEAAX_N@Z @ 0x180502918 (-_UpdateScreenWithAnimation@CDesktopWallpaper@@AEAAX_N@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VDesktopWallpaperTelemetry@@@details@wil@@QEAAPEAVDesktopWallpaperTelemetry@@P6AXXZ@Z @ 0x1800518C4 (-get@-$static_lazy@VDesktopWallpaperTelemetry@@@details@wil@@QEAAPEAVDesktopWallpaperTelemetry@@.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180051A10 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x180052DA4 (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x1800AA264 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CWallpaperRenderer::Invalidate(CWallpaperRenderer *this)
{
  HGDIOBJ *v2; // rbx
  __int64 v3; // rdi
  int v4; // [rsp+20h] [rbp-60h] BYREF
  const char *v5; // [rsp+28h] [rbp-58h]
  __int64 v6; // [rsp+30h] [rbp-50h]
  char v7; // [rsp+38h] [rbp-48h]
  _QWORD v8[3]; // [rsp+40h] [rbp-40h] BYREF
  int v9; // [rsp+58h] [rbp-28h]
  int *v10; // [rsp+60h] [rbp-20h]
  char v11; // [rsp+68h] [rbp-18h]

  v7 = 0;
  v4 = 0;
  v5 = "CWallpaperRenderer::Invalidate";
  v6 = 0LL;
  v8[0] = 0LL;
  v8[1] = wil::details::static_lazy<DesktopWallpaperTelemetry>::get(
            (__int64)this,
            (void (__cdecl *)())_lambda_13d42f8e58d57d50e07999b61ffa64f4_::_lambda_invoker_cdecl_);
  v8[2] = 0LL;
  v9 = 0;
  v10 = &v4;
  v11 = 0;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v8);
  v2 = (HGDIOBJ *)((char *)this + 216);
  v3 = 16LL;
  do
  {
    if ( *v2 )
    {
      DeleteObject(*v2);
      *v2 = 0LL;
    }
    ++v2;
    --v3;
  }
  while ( v3 );
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v8);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)&v4);
}
