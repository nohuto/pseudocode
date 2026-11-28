/*
 * XREFs of ?ScaleSpotlightImageFile@CDesktopWallpaper@@UEAAJPEBG0UtagSIZE@@@Z @ 0x1804FEFF0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightImageRescale@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18001A85C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightImageRescale@@@details@wi.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?TraceLoggingInfo@DesktopWallpaperTelemetry@@SAXPEBDZZ @ 0x1800E299C (-TraceLoggingInfo@DesktopWallpaperTelemetry@@SAXPEBDZZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?ScaleSpotlightImageHelper@CWallpaperRenderer@@QEAAJPEBGPEBUtagRECT@@PEAUIStream@@@Z @ 0x1804F6A30 (-ScaleSpotlightImageHelper@CWallpaperRenderer@@QEAAJPEBGPEBUtagRECT@@PEAUIStream@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDesktopWallpaper::ScaleSpotlightImageFile(
        CDesktopWallpaper *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct tagSIZE a4)
{
  LONG cx; // esi
  LONG cy; // edi
  HMONITOR PrimaryMonitor; // rax
  HRESULT v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  struct tagRECT v15; // [rsp+38h] [rbp-30h] BYREF
  IStream *ppstm; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+30h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightImageRescale>::ReportUsage(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightImageRescale>::GetImpl'::`2'::impl,
    1u,
    3u);
  DesktopWallpaperTelemetry::TraceLoggingInfo(
    "CDesktopWallpaper::ScaleSpotlightImage imagePath=%ws scaledImagePath=%ws",
    a2,
    a3);
  v15.left = 0;
  v15.top = 0;
  cx = a4.cx;
  *(struct tagSIZE *)&v15.right = a4;
  cy = a4.cy;
  if ( !a4.cx || !a4.cy )
  {
    PrimaryMonitor = GetPrimaryMonitor();
    GetMonitorRects(PrimaryMonitor, &v15, 0);
    cx = v15.right - v15.left;
    cy = v15.bottom - v15.top;
  }
  ppstm = 0LL;
  v10 = SHCreateStreamOnFileEx(a3, 0x1012u, 0x80u, 1, 0LL, &ppstm);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v10 = CWallpaperRenderer::ScaleSpotlightImageHelper((CDesktopWallpaper *)((char *)this + 16), a2, &v15, ppstm);
    v11 = v10;
    if ( v10 >= 0 )
    {
      DesktopWallpaperTelemetry::TraceLoggingInfo(
        "CDesktopWallpaper::ScaleSpotlightImage Spotlight Image rescaled for height=%d width=%d",
        cy,
        cx);
      v11 = 0;
      goto LABEL_10;
    }
    v12 = 2592LL;
  }
  else
  {
    v12 = 2590LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
    (const char *)(unsigned int)v10);
LABEL_10:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppstm);
  return v11;
}
