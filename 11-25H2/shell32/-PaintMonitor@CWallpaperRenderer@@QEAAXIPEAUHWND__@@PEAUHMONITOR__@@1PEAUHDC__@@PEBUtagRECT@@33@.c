/*
 * XREFs of ?PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@Z @ 0x1800842B0
 * Callers:
 *     ?PaintWallpaper@CWallpaperRenderer@@QEAAXPEAUHWND__@@PEAUHDC__@@IPEAPEAUHMONITOR__@@PEAUtagRECT@@@Z @ 0x180083FD8 (-PaintWallpaper@CWallpaperRenderer@@QEAAXPEAUHWND__@@PEAUHDC__@@IPEAPEAUHMONITOR__@@PEAUtagRECT@.c)
 * Callees:
 *     ?get@?$static_lazy@VDesktopWallpaperTelemetry@@@details@wil@@QEAAPEAVDesktopWallpaperTelemetry@@P6AXXZ@Z @ 0x180031D54 (-get@-$static_lazy@VDesktopWallpaperTelemetry@@@details@wil@@QEAAPEAVDesktopWallpaperTelemetry@@.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180031EA0 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x180033234 (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_UnsupportedHardwareNotification@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18003DFF8 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_UnsupportedHardwareNotifi.c)
 *     ?s_IsTestSigningEnabled@CDesktopWatermark@@CA_NXZ @ 0x1800403E8 (-s_IsTestSigningEnabled@CDesktopWatermark@@CA_NXZ.c)
 *     ?s_IsMachineUnsupported@CDesktopWatermark@@CA_NXZ @ 0x18004045C (-s_IsMachineUnsupported@CDesktopWatermark@@CA_NXZ.c)
 *     ?IsProductionConfiguration@@YA_NXZ @ 0x180041874 (-IsProductionConfiguration@@YA_NXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x1800845C0 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ?_CreateBitmapOfDesktopWallpaper@CWallpaperRenderer@@AEBAXPEAUHDC__@@AEBUtagRECT@@PEAPEAUHBITMAP__@@@Z @ 0x1800F6398 (-_CreateBitmapOfDesktopWallpaper@CWallpaperRenderer@@AEBAXPEAUHDC__@@AEBUtagRECT@@PEAPEAUHBITMAP.c)
 *     ?_PaintDesktopWatermarkText@CWallpaperRenderer@@AEAAXIPEAUHDC__@@PEAUHMONITOR__@@PEBUtagRECT@@_N@Z @ 0x1800FED64 (-_PaintDesktopWatermarkText@CWallpaperRenderer@@AEAAXIPEAUHDC__@@PEAUHMONITOR__@@PEBUtagRECT@@_N.c)
 *     ?s_IsDrawVersionAlwaysSet@CDesktopWatermark@@CA_NXZ @ 0x1800FFA58 (-s_IsDrawVersionAlwaysSet@CDesktopWatermark@@CA_NXZ.c)
 *     ?s_IsCanPaintDesktopSet@CDesktopWatermark@@CA_NXZ @ 0x1801002C0 (-s_IsCanPaintDesktopSet@CDesktopWatermark@@CA_NXZ.c)
 *     ?s_BitBltToScreen@CWallpaperRenderer@@SAXPEAUHBITMAP__@@PEAUHDC__@@AEBUtagRECT@@2@Z @ 0x18012D010 (-s_BitBltToScreen@CWallpaperRenderer@@SAXPEAUHBITMAP__@@PEAUHDC__@@AEBUtagRECT@@2@Z.c)
 *     ?s_IsDrawProductNameAlwaysSet@CDesktopWatermark@@CA_NXZ @ 0x18013FE88 (-s_IsDrawProductNameAlwaysSet@CDesktopWatermark@@CA_NXZ.c)
 *     ?PaintMonitor@PaintBatch@@QEAAXPEAUHBITMAP__@@IAEBUtagRECT@@PEAUHMONITOR__@@_N@Z @ 0x1801400D8 (-PaintMonitor@PaintBatch@@QEAAXPEAUHBITMAP__@@IAEBUtagRECT@@PEAUHMONITOR__@@_N@Z.c)
 *     ?s_IsCleanBoot@CDesktopWatermark@@CA_NXZ @ 0x1801588C4 (-s_IsCleanBoot@CDesktopWatermark@@CA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs@@@details@wil@@QEAA_NXZ @ 0x1801F012C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs@@@de.c)
 *     ??$WallpaperPaintMonitor@AEAIAEB_N@DesktopWallpaperTelemetry@@SAXAEAIAEB_N@Z @ 0x180202AF0 (--$WallpaperPaintMonitor@AEAIAEB_N@DesktopWallpaperTelemetry@@SAXAEAIAEB_N@Z.c)
 *     ?s_IsDUTModeEnabled@CDesktopWatermark@@CA_NXZ @ 0x180231488 (-s_IsDUTModeEnabled@CDesktopWatermark@@CA_NXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?s_IsTimeBasedLicenseOn@CDesktopWatermark@@CA_NXZ @ 0x1804CFD58 (-s_IsTimeBasedLicenseOn@CDesktopWatermark@@CA_NXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CWallpaperRenderer::PaintMonitor(
        CWallpaperRenderer *this,
        unsigned int a2,
        HWND a3,
        HMONITOR a4,
        HMONITOR a5,
        HDC hdc,
        const struct tagRECT *a7,
        struct tagRECT *a8,
        struct tagRECT *a9)
{
  __int64 v9; // r15
  CWallpaperRenderer *v10; // rdi
  HMONITOR v11; // r13
  HDC v12; // rsi
  const struct tagRECT *v13; // r12
  bool v14; // r14
  struct tagRECT *v15; // r14
  struct tagRECT *v16; // r9
  __int64 v17; // rax
  HBITMAP v18; // rcx
  HBITMAP v19; // rdx
  PaintBatch *v20; // rcx
  const char *v21; // r9
  bool v22[8]; // [rsp+30h] [rbp-E8h] BYREF
  struct tagRECT *v23; // [rsp+38h] [rbp-E0h]
  struct tagRECT *v24; // [rsp+40h] [rbp-D8h]
  HBITMAP v25; // [rsp+48h] [rbp-D0h] BYREF
  CWallpaperRenderer *v26; // [rsp+50h] [rbp-C8h]
  HDC v27; // [rsp+58h] [rbp-C0h]
  HMONITOR v28; // [rsp+60h] [rbp-B8h]
  const struct tagRECT *v29; // [rsp+68h] [rbp-B0h]
  struct tagRECT *v30; // [rsp+70h] [rbp-A8h]
  struct tagRECT *v31; // [rsp+78h] [rbp-A0h]
  _DWORD v32[4]; // [rsp+80h] [rbp-98h] BYREF
  int v33; // [rsp+90h] [rbp-88h] BYREF
  const char *v34; // [rsp+98h] [rbp-80h]
  __int64 v35; // [rsp+A0h] [rbp-78h]
  char v36; // [rsp+A8h] [rbp-70h]
  _QWORD v37[3]; // [rsp+B0h] [rbp-68h] BYREF
  int v38; // [rsp+C8h] [rbp-50h]
  int *v39; // [rsp+D0h] [rbp-48h]
  char v40; // [rsp+D8h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  v9 = a2;
  v10 = this;
  v26 = this;
  v32[0] = a2;
  v11 = a5;
  v28 = a5;
  v12 = hdc;
  v27 = hdc;
  v13 = a7;
  v29 = a7;
  v23 = a8;
  v30 = a8;
  v24 = a9;
  v31 = a9;
  v36 = 0;
  v33 = 0;
  v34 = "CWallpaperRenderer::PaintMonitor";
  v35 = 0LL;
  v37[0] = 0LL;
  v37[1] = wil::details::static_lazy<DesktopWallpaperTelemetry>::get(
             (__int64)this,
             (void (__cdecl *)())_lambda_13d42f8e58d57d50e07999b61ffa64f4_::_lambda_invoker_cdecl_);
  v37[2] = 0LL;
  v38 = 0;
  v39 = &v33;
  v40 = 0;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v37);
  v14 = 1;
  if ( *((_QWORD *)v10 + v9 + 38) )
  {
    v17 = *((_QWORD *)v10 + 34);
    if ( !v17 || !*(_BYTE *)(v17 + 68) )
      v14 = 0;
  }
  v22[0] = v14;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::GetImpl'::`2'::impl) )
    DesktopWallpaperTelemetry::WallpaperPaintMonitor<unsigned int &,bool const &>(v32, v22);
  if ( v14 )
  {
    v25 = 0LL;
    CWallpaperRenderer::_CreateBitmapOfDesktopWallpaper(v10, hdc, a7, &v25);
    v19 = v25;
    if ( v25 )
    {
      *((_QWORD *)v10 + v9 + 38) = v25;
      v20 = (PaintBatch *)*((_QWORD *)v10 + 34);
      if ( v20 )
      {
        try
        {
          PaintBatch::PaintMonitor(v20, v19, v9, a7, a5, 1);
        }
        catch ( ... )
        {
          wil::details::in1diag3::Log_CaughtException(
            retaddr,
            (void *)0x25FF,
            (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
            v21);
          v10 = v26;
          v12 = v27;
          LODWORD(v9) = v32[0];
          v11 = v28;
          v13 = v29;
          v16 = v30;
          v15 = v31;
          goto LABEL_7;
        }
      }
    }
  }
  v15 = v24;
  v16 = v23;
LABEL_7:
  if ( v12 )
  {
    v18 = (HBITMAP)*((_QWORD *)v10 + (unsigned int)v9 + 38);
    if ( v18 )
      CWallpaperRenderer::s_BitBltToScreen(v18, v12, v13, v16);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_UnsupportedHardwareNotification>::__private_IsEnabledPreCheck(
      (__int64)&`wil::Feature<__WilFeatureTraits_Feature_UnsupportedHardwareNotification>::GetImpl'::`2'::impl,
      3u);
    if ( !CDesktopWatermark::s_IsDrawVersionAlwaysSet()
      && !CDesktopWatermark::s_IsCanPaintDesktopSet()
      && CDesktopWatermark::s_IsCleanBoot()
      && !CDesktopWatermark::s_IsTestSigningEnabled()
      && !CDesktopWatermark::s_IsDUTModeEnabled()
      && !CDesktopWatermark::s_IsTimeBasedLicenseOn()
      && IsProductionConfiguration()
      && !CDesktopWatermark::s_IsDrawProductNameAlwaysSet() )
    {
      if ( !CDesktopWatermark::s_IsMachineUnsupported() )
        goto LABEL_8;
      CDesktopWatermark::s_showProductAndBuildStrings = 0;
    }
    CWallpaperRenderer::_PaintDesktopWatermarkText(v10, v9, v12, v11, v15, 0);
  }
LABEL_8:
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v37);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)&v33);
}
