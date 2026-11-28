/*
 * XREFs of ?PaintMonitor@PaintBatch@@QEAAXPEAUHBITMAP__@@IAEBUtagRECT@@PEAUHMONITOR__@@_N@Z @ 0x1801400D8
 * Callers:
 *     ?PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@Z @ 0x1800842B0 (-PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@.c)
 *     ?UpdateBlurredWallpaper@CWallpaperRenderer@@QEAAXIPEAPEAUHMONITOR__@@@Z @ 0x1802037AC (-UpdateBlurredWallpaper@CWallpaperRenderer@@QEAAXIPEAPEAUHMONITOR__@@@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800331A0 (--1-$com_ptr_t@V-$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@Uerr_returncode_policy.c)
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x180033234 (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@UIPropertyDescriptionList@@@winrt@@AEAAXXZ @ 0x180086694 (-unconditional_release_ref@-$com_ptr@UIPropertyDescriptionList@@@winrt@@AEAAXXZ.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x1800C5D78 (-ensure_data@-$tip_test@V-$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@@tip2@@AEBAAE.c)
 *     ??0?$test_watcher@V?$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@@tip2@@IEAA@AEAV?$com_ptr_t@V?$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@@Z @ 0x1800C5DD0 (--0-$test_watcher@V-$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@@tip2@@IEAA@AEAV-$c.c)
 *     ??$Paint@AEAIAEBJAEBJJJAEBMAEA_N@DesktopWallpaperTelemetry@@SAXAEAIAEBJ1$$QEAJ2AEBMAEA_N@Z @ 0x1800E12C4 (--$Paint@AEAIAEBJAEBJJJAEBMAEA_N@DesktopWallpaperTelemetry@@SAXAEAIAEBJ1$$QEAJ2AEBMAEA_N@Z.c)
 *     ?ConvertGdiBitsToWicBitmap@PaintBatch@@AEAA?AU?$com_ptr@UIWICBitmapSource@@@winrt@@PEAUHBITMAP__@@@Z @ 0x180140238 (-ConvertGdiBitsToWicBitmap@PaintBatch@@AEAA-AU-$com_ptr@UIWICBitmapSource@@@winrt@@PEAUHBITMAP__.c)
 *     _anonymous_namespace_::GetDpiScaleFactor @ 0x180140374 (_anonymous_namespace_--GetDpiScaleFactor.c)
 *     ??$emplace_back@UMonitorData@PaintBatch@@@?$vector@UMonitorData@PaintBatch@@V?$allocator@UMonitorData@PaintBatch@@@std@@@std@@QEAA?A_T$$QEAUMonitorData@PaintBatch@@@Z @ 0x1801403E4 (--$emplace_back@UMonitorData@PaintBatch@@@-$vector@UMonitorData@PaintBatch@@V-$allocator@UMonito.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall PaintBatch::PaintMonitor(
        volatile signed __int32 **this,
        HBITMAP a2,
        int a3,
        const struct tagRECT *a4,
        HMONITOR a5,
        bool a6)
{
  __int64 *v10; // rax
  double DpiScaleFactor; // xmm0_8
  const char *v12; // r9
  int v13; // [rsp+40h] [rbp-C8h] BYREF
  int v14; // [rsp+44h] [rbp-C4h] BYREF
  int v15; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v16; // [rsp+50h] [rbp-B8h] BYREF
  int v17; // [rsp+58h] [rbp-B0h]
  __int128 v18; // [rsp+5Ch] [rbp-ACh]
  int v19; // [rsp+6Ch] [rbp-9Ch]
  bool v20; // [rsp+70h] [rbp-98h]
  int v21; // [rsp+71h] [rbp-97h]
  __int16 v22; // [rsp+75h] [rbp-93h]
  char v23; // [rsp+77h] [rbp-91h]
  int v24; // [rsp+78h] [rbp-90h] BYREF
  __int64 v25; // [rsp+80h] [rbp-88h] BYREF
  _BYTE v26[48]; // [rsp+88h] [rbp-80h] BYREF
  void *v27; // [rsp+B8h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v24 = a3;
  v10 = (__int64 *)tip2::tip_test<tip2::details::merged_data<_tip_PaintWallpaperTest,_tip_PaintWallpaperTest>>::ensure_data(this + 6);
  tip2::test_watcher<tip2::details::merged_data<_tip_PaintWallpaperTest,_tip_PaintWallpaperTest>>::test_watcher<tip2::details::merged_data<_tip_PaintWallpaperTest,_tip_PaintWallpaperTest>>(
    &v25,
    v10);
  DpiScaleFactor = anonymous_namespace_::GetDpiScaleFactor(a5);
  v13 = LODWORD(DpiScaleFactor);
  v14 = a4->bottom - a4->top;
  v15 = a4->right - a4->left;
  DesktopWallpaperTelemetry::Paint<unsigned int &,long const &,long const &,long,long,float const &,bool &>(
    &v24,
    &a4->left,
    &a4->top,
    &v15,
    &v14,
    &v13,
    (char *)&a6);
  try
  {
    PaintBatch::ConvertGdiBitsToWicBitmap(this, &v16, a2);
    v17 = a3;
    v18 = (__int128)*a4;
    v19 = LODWORD(DpiScaleFactor);
    v20 = a6;
    v21 = 0;
    v22 = 0;
    v23 = 0;
    std::vector<PaintBatch::MonitorData>::emplace_back<PaintBatch::MonitorData>(this + 9, &v16);
    if ( v16 )
      winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref(&v16);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xE7,
      (unsigned int)"shell\\shell32\\unicpp\\wallpaper2.cpp",
      v12);
  }
  wil::com_ptr_t<tip2::details::merged_data<_tip_PaintWallpaperTest,_tip_PaintWallpaperTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_PaintWallpaperTest,_tip_PaintWallpaperTest>,wil::err_returncode_policy>(&v27);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v26);
}
