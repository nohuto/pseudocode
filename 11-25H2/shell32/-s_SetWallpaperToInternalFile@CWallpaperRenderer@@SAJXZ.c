/*
 * XREFs of ?s_SetWallpaperToInternalFile@CWallpaperRenderer@@SAJXZ @ 0x1805074BC
 * Callers:
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z @ 0x1801478A0 (-DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ?_SetSlideshow@CDesktopWallpaper@@AEAAJPEAVCFileSource@@@Z @ 0x180192A88 (-_SetSlideshow@CDesktopWallpaper@@AEAAJPEAVCFileSource@@@Z.c)
 *     ?UpdateImage@CWallpaperRenderer@@QEAAJHPEBG@Z @ 0x180504818 (-UpdateImage@CWallpaperRenderer@@QEAAJHPEBG@Z.c)
 * Callees:
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x180031CF4 (-WatchCurrentThread@DesktopWallpaperTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180033208 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StartActivity@s_SetWallpaperToInternalFile@DesktopWallpaperTelemetry@@QEAAXXZ @ 0x1800E3B70 (-StartActivity@s_SetWallpaperToInternalFile@DesktopWallpaperTelemetry@@QEAAXXZ.c)
 *     ?s_GetTranscodedImagePath@CTranscodedImage@@SAPEAGXZ @ 0x1800FF804 (-s_GetTranscodedImagePath@CTranscodedImage@@SAPEAGXZ.c)
 *     ?s_SetWallpaperHelper@CWallpaperRenderer@@SAJPEBGK@Z @ 0x180147FE0 (-s_SetWallpaperHelper@CWallpaperRenderer@@SAJPEBGK@Z.c)
 *     ??0?$ActivityBase@VDesktopWallpaperProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180192C68 (--0-$ActivityBase@VDesktopWallpaperProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?Stop@?$ActivityBase@VDesktopWallpaperProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18021E858 (-Stop@-$ActivityBase@VDesktopWallpaperProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??$SetWallpaperHelperResult@AEAJ@s_SetWallpaperToInternalFile@DesktopWallpaperTelemetry@@QEAAXAEAJ@Z @ 0x1804FF564 (--$SetWallpaperHelperResult@AEAJ@s_SetWallpaperToInternalFile@DesktopWallpaperTelemetry@@QEAAXAE.c)
 *     ??1s_SetWallpaperToInternalFile@DesktopWallpaperTelemetry@@QEAA@XZ @ 0x180500360 (--1s_SetWallpaperToInternalFile@DesktopWallpaperTelemetry@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 CWallpaperRenderer::s_SetWallpaperToInternalFile(void)
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  unsigned int v2; // r8d
  unsigned __int16 *TranscodedImagePath; // rax
  DWORD v4; // edi
  __int64 v5; // rdx
  unsigned int v6; // r8d
  unsigned __int16 *v7; // rax
  HANDLE FileW; // rbx
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v11[80]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v12[42]; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+108h]

  DesktopWallpaperTelemetry::WatchCurrentThread(
    (__int64)v11,
    (__int64)"CWallpaperRenderer::s_SetWallpaperToInternalFile");
  wil::ActivityBase<DesktopWallpaperProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopWallpaperProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v12,
    (__int64)"s_SetWallpaperToInternalFile");
  v12[0] = (__int64)&DesktopWallpaperTelemetry::s_SetWallpaperToInternalFile::`vftable';
  DesktopWallpaperTelemetry::s_SetWallpaperToInternalFile::StartActivity((DesktopWallpaperTelemetry::s_SetWallpaperToInternalFile *)v12);
  TranscodedImagePath = CTranscodedImage::s_GetTranscodedImagePath(v1, v0, v2);
  v4 = CWallpaperRenderer::s_SetWallpaperHelper(TranscodedImagePath, 1u);
  SystemTimeAsFileTime.dwLowDateTime = v4;
  DesktopWallpaperTelemetry::s_SetWallpaperToInternalFile::SetWallpaperHelperResult<long &>(
    (__int64)v12,
    (int *)&SystemTimeAsFileTime);
  if ( (v4 & 0x80000000) == 0 )
  {
    v7 = CTranscodedImage::s_GetTranscodedImagePath((__int64)retaddr, v5, v6);
    FileW = CreateFileW(v7, 0x100u, 3u, 0LL, 3u, 0x80u, 0LL);
    if ( FileW != (HANDLE)-1LL )
    {
      SystemTimeAsFileTime = 0LL;
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      SetFileTime(FileW, 0LL, 0LL, &SystemTimeAsFileTime);
      CloseHandle(FileW);
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1D90,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)v4);
  }
  wil::ActivityBase<DesktopWallpaperProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v12, 0);
  DesktopWallpaperTelemetry::s_SetWallpaperToInternalFile::~s_SetWallpaperToInternalFile((DesktopWallpaperTelemetry::s_SetWallpaperToInternalFile *)v12);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v11);
  return v4;
}
