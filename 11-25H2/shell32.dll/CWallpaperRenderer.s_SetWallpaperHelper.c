/*
 * XREFs of ?s_SetWallpaperHelper@CWallpaperRenderer@@SAJPEBGK@Z
 * Callers:
 *     ?_ApplyWallpaper@CActiveDesktop@@AEAAJPEBGK0@Z
 *     ?_LoadWallpaper@CDesktopBrowser@@IEAAXXZ
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z
 *     ?_SetWallpaper@CDesktopWallpaper@@AEAAJPEBG0@Z
 *     ?Enable@CDesktopWallpaper@@UEAAJH@Z
 *     ?s_SetWallpaperToInternalFile@CWallpaperRenderer@@SAJXZ
 * Callees:
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ
 *     ?get@?$static_lazy@VDesktopWallpaperTelemetry@@@details@wil@@QEAAPEAVDesktopWallpaperTelemetry@@P6AXXZ@Z
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     __security_check_cookie
 *     ResultFromKnownLastError
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CWallpaperRenderer::s_SetWallpaperHelper(PVOID pvParam, UINT fWinIni)
{
  signed int Error; // ebx
  int v6; // [rsp+20h] [rbp-60h] BYREF
  const char *v7; // [rsp+28h] [rbp-58h]
  __int64 v8; // [rsp+30h] [rbp-50h]
  char v9; // [rsp+38h] [rbp-48h]
  _QWORD v10[3]; // [rsp+40h] [rbp-40h] BYREF
  int v11; // [rsp+58h] [rbp-28h]
  int *v12; // [rsp+60h] [rbp-20h]
  char v13; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  v9 = 0;
  v6 = 0;
  v7 = "CWallpaperRenderer::s_SetWallpaperHelper";
  v8 = 0LL;
  v10[0] = 0LL;
  v10[1] = wil::details::static_lazy<DesktopWallpaperTelemetry>::get(
             (__int64)pvParam,
             (void (__cdecl *)())_lambda_13d42f8e58d57d50e07999b61ffa64f4_::_lambda_invoker_cdecl_);
  v10[2] = 0LL;
  v11 = 0;
  v12 = &v6;
  v13 = 0;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v10);
  if ( SystemParametersInfoW(0x14u, 0, pvParam, fWinIni) )
  {
    Error = 0;
  }
  else
  {
    Error = ResultFromKnownLastError();
  }
  if ( Error < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      7591LL,
      (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)Error);
  }
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v10);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)&v6);
  return (unsigned int)Error;
}
