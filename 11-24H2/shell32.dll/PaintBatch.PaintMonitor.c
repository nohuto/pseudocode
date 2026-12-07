/*
 * XREFs of ?PaintMonitor@PaintBatch@@QEAAXPEAUHBITMAP__@@IAEBUtagRECT@@PEAUHMONITOR__@@_N@Z
 * Callers:
 *     ?PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@Z
 *     ?UpdateBlurredWallpaper@CWallpaperRenderer@@QEAAXIPEAPEAUHMONITOR__@@@Z
 * Callees:
 *     ??$emplace_back@UMonitorData@PaintBatch@@@?$vector@UMonitorData@PaintBatch@@V?$allocator@UMonitorData@PaintBatch@@@std@@@std@@QEAA?A_T$$QEAUMonitorData@PaintBatch@@@Z
 *     ??$Paint@AEAIAEBJAEBJJJAEBMAEA_N@DesktopWallpaperTelemetry@@SAXAEAIAEBJ1$$QEAJ2AEBMAEA_N@Z
 *     ??0?$test_watcher@V?$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@@tip2@@IEAA@AEAV?$com_ptr_t@V?$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?ConvertGdiBitsToWicBitmap@PaintBatch@@AEAA?AU?$com_ptr@UIWICBitmapSource@@@winrt@@PEAUHBITMAP__@@@Z
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?unconditional_release_ref@?$com_ptr@UIPropertyDescriptionList@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _anonymous_namespace_::GetDpiScaleFactor
 */

// Hidden C++ exception states: #wind=2
void __fastcall PaintBatch::PaintMonitor(
        PaintBatch *this,
        __int64 a2,
        int a3,
        const struct tagRECT *a4,
        HMONITOR a5,
        bool a6)
{
  __int64 *v10; // rax
  float DpiScaleFactor; // xmm6_4
  const char *v12; // r9
  float v13; // [rsp+40h] [rbp-C8h] BYREF
  int v14; // [rsp+44h] [rbp-C4h] BYREF
  int v15; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v16; // [rsp+50h] [rbp-B8h] BYREF
  int v17; // [rsp+58h] [rbp-B0h]
  __int128 v18; // [rsp+5Ch] [rbp-ACh]
  float v19; // [rsp+6Ch] [rbp-9Ch]
  bool v20; // [rsp+70h] [rbp-98h]
  int v21; // [rsp+71h] [rbp-97h]
  __int16 v22; // [rsp+75h] [rbp-93h]
  char v23; // [rsp+77h] [rbp-91h]
  int v24; // [rsp+78h] [rbp-90h] BYREF
  __int64 v25; // [rsp+80h] [rbp-88h] BYREF
  _BYTE v26[48]; // [rsp+88h] [rbp-80h] BYREF
  volatile signed __int32 *v27; // [rsp+B8h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v24 = a3;
  v10 = (__int64 *)tip2::tip_test<tip2::details::merged_data<_tip_PaintWallpaperTest,_tip_PaintWallpaperTest>>::ensure_data((volatile signed __int32 **)this + 6);
  tip2::test_watcher<tip2::details::merged_data<_tip_PaintWallpaperTest,_tip_PaintWallpaperTest>>::test_watcher<tip2::details::merged_data<_tip_PaintWallpaperTest,_tip_PaintWallpaperTest>>(
    &v25,
    v10);
  DpiScaleFactor = anonymous_namespace_::GetDpiScaleFactor((__int64)a5);
  v13 = DpiScaleFactor;
  v14 = a4->bottom - a4->top;
  v15 = a4->right - a4->left;
  DesktopWallpaperTelemetry::Paint<unsigned int &,long const &,long const &,long,long,float const &,bool &>(
    &v24,
    &a4->left,
    &a4->top,
    &v15,
    &v14,
    (int *)&v13,
    (char *)&a6);
  try
  {
    PaintBatch::ConvertGdiBitsToWicBitmap((__int64)this, &v16, a2);
    v17 = a3;
    v18 = (__int128)*a4;
    v19 = DpiScaleFactor;
    v20 = a6;
    v21 = 0;
    v22 = 0;
    v23 = 0;
    std::vector<PaintBatch::MonitorData>::emplace_back<PaintBatch::MonitorData>((__int64 *)this + 9, (__int64)&v16);
    if ( v16 )
    {
      winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref(&v16);
    }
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
