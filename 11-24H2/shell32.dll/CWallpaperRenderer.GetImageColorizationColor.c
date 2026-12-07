/*
 * XREFs of ?GetImageColorizationColor@CWallpaperRenderer@@QEAAJPEAKPEAUIMMERSIVE_COLOR_PREFERENCE@@@Z
 * Callers:
 *     ?_CreateAndFadeWallpaper@CDesktopBrowser@@IEAAJK@Z
 *     ?_EnsureAutoColorization@CDesktopBrowser@@IEAAX_N@Z
 * Callees:
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ
 *     ?get@?$static_lazy@VDesktopWallpaperTelemetry@@@details@wil@@QEAAPEAVDesktopWallpaperTelemetry@@P6AXXZ@Z
 *     ?GetImageColorizationColor@CAutoColorization@@QEAAJPEAKPEAUIMMERSIVE_COLOR_PREFERENCE@@@Z
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWallpaperRenderer::GetImageColorizationColor(
        CAutoColorization **this,
        unsigned int *a2,
        struct IMMERSIVE_COLOR_PREFERENCE *a3)
{
  unsigned int ImageColorizationColor; // edi
  int v8; // [rsp+20h] [rbp-60h] BYREF
  const char *v9; // [rsp+28h] [rbp-58h]
  __int64 v10; // [rsp+30h] [rbp-50h]
  char v11; // [rsp+38h] [rbp-48h]
  _QWORD v12[3]; // [rsp+40h] [rbp-40h] BYREF
  int v13; // [rsp+58h] [rbp-28h]
  int *v14; // [rsp+60h] [rbp-20h]
  char v15; // [rsp+68h] [rbp-18h]

  v11 = 0;
  v8 = 0;
  v9 = "CWallpaperRenderer::GetImageColorizationColor";
  v10 = 0LL;
  v12[0] = 0LL;
  v12[1] = wil::details::static_lazy<DesktopWallpaperTelemetry>::get(
             (__int64)this,
             (void (__cdecl *)())_lambda_13d42f8e58d57d50e07999b61ffa64f4_::_lambda_invoker_cdecl_);
  v12[2] = 0LL;
  v13 = 0;
  v14 = &v8;
  v15 = 0;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v12);
  *a2 = 0;
  *(_QWORD *)a3 = 0LL;
  ImageColorizationColor = -2147467259;
  if ( *this )
  {
    ImageColorizationColor = CAutoColorization::GetImageColorizationColor(*this, a2, a3);
  }
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v12);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)&v8);
  return ImageColorizationColor;
}
