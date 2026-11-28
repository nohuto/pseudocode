/*
 * XREFs of ?s_GetCachePath@CWallpaperRenderer@@SAJPEAGI@Z @ 0x18014CC40
 * Callers:
 *     ?_GetTranscodedImagePath@CTranscodedImage@@KAJHPEAGI@Z @ 0x18014C964 (-_GetTranscodedImagePath@CTranscodedImage@@KAJHPEAGI@Z.c)
 *     ?DeleteHDRFiles@CTranscodedImage@@QEAAJXZ @ 0x18014CAC0 (-DeleteHDRFiles@CTranscodedImage@@QEAAJXZ.c)
 *     TranscodeCache::GetDir @ 0x1802306D8 (TranscodeCache--GetDir.c)
 * Callees:
 *     ?get@?$static_lazy@VDesktopWallpaperTelemetry@@@details@wil@@QEAAPEAVDesktopWallpaperTelemetry@@P6AXXZ@Z @ 0x180031D54 (-get@-$static_lazy@VDesktopWallpaperTelemetry@@@details@wil@@QEAAPEAVDesktopWallpaperTelemetry@@.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180031EA0 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x180033234 (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x1800845C0 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ResultFromKnownLastError @ 0x1800B27E8 (ResultFromKnownLastError.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18022107C (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CWallpaperRenderer::s_GetCachePath(WCHAR *lpPathName)
{
  unsigned int v2; // ebx
  HRESULT v3; // eax
  HRESULT v4; // eax
  unsigned int Error; // eax
  PWSTR ppszPath; // [rsp+20h] [rbp-19h] BYREF
  int v8; // [rsp+30h] [rbp-9h] BYREF
  const char *v9; // [rsp+38h] [rbp-1h]
  __int64 v10; // [rsp+40h] [rbp+7h]
  char v11; // [rsp+48h] [rbp+Fh]
  _QWORD v12[3]; // [rsp+50h] [rbp+17h] BYREF
  int v13; // [rsp+68h] [rbp+2Fh]
  int *v14; // [rsp+70h] [rbp+37h]
  char v15; // [rsp+78h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+5Fh]

  v11 = 0;
  v8 = 0;
  v9 = "CWallpaperRenderer::s_GetCachePath";
  v10 = 0LL;
  v12[0] = 0LL;
  v12[1] = wil::details::static_lazy<DesktopWallpaperTelemetry>::get(
             (__int64)lpPathName,
             (void (__cdecl *)())_lambda_13d42f8e58d57d50e07999b61ffa64f4_::_lambda_invoker_cdecl_);
  v12[2] = 0LL;
  v13 = 0;
  v14 = &v8;
  v15 = 0;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v12);
  v2 = -2147467259;
  ppszPath = 0LL;
  v3 = SHGetKnownFolderPath(&FOLDERID_RoamingAppData, 0x8000u, 0LL, &ppszPath);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x90,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v3);
  }
  else
  {
    v4 = PathCchCombine(lpPathName, 0x104uLL, ppszPath, L"Microsoft\\Windows\\Themes");
    v2 = v4;
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x93,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v4);
    if ( !CreateDirectoryW(lpPathName, 0LL) && GetLastError() != 183 )
    {
      Error = ResultFromKnownLastError();
      v2 = wil::details::in1diag3::Log_Hr(
             retaddr,
             (void *)0x97,
             (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
             (const char *)Error,
             (int)ppszPath);
    }
    CoTaskMemFree(ppszPath);
  }
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v12);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)&v8);
  return v2;
}
