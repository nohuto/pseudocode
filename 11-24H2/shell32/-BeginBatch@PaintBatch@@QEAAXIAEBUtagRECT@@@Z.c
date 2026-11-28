/*
 * XREFs of ?BeginBatch@PaintBatch@@QEAAXIAEBUtagRECT@@@Z @ 0x18003D248
 * Callers:
 *     ?_BeginPaintBatch@CWallpaperRenderer@@AEAAXI@Z @ 0x18003D0A0 (-_BeginPaintBatch@CWallpaperRenderer@@AEAAXI@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180052D10 (--1-$com_ptr_t@V-$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@Uerr_returncode_policy.c)
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x180052DA4 (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@UIPropertyDescriptionList@@@winrt@@AEAAXXZ @ 0x1800AC2A4 (-unconditional_release_ref@-$com_ptr@UIPropertyDescriptionList@@@winrt@@AEAAXXZ.c)
 *     ??$BeginBatch@AEBIAEAIAEBJAEBJJJ@DesktopWallpaperTelemetry@@SAXAEBIAEAIAEBJ2$$QEAJ3@Z @ 0x1800E3328 (--$BeginBatch@AEBIAEAIAEBJAEBJJJ@DesktopWallpaperTelemetry@@SAXAEBIAEAIAEBJ2$$QEAJ3@Z.c)
 *     ?start@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ @ 0x1800FBD88 (-start@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA-AU_GUID@@XZ.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x1800FBF88 (-ensure_data@-$tip_test@V-$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@@tip2@@AEBAAE.c)
 *     ??0?$test_watcher@V?$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@@tip2@@IEAA@AEAV?$com_ptr_t@V?$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@@Z @ 0x1800FBFE0 (--0-$test_watcher@V-$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@@tip2@@IEAA@AEAV-$c.c)
 *     ??$capture@UIWICImagingFactory2@@A6AHAEBUguid@winrt@@PEAXI0PEAPEAX@_EAEBU23@AEAPEAXAEAI@winrt@@YA?AU?$com_ptr@UIWICImagingFactory2@@@0@A6AHAEBUguid@0@PEAXI0PEAPEAX@_E0AEAPEAXAEAI@Z @ 0x18018349C (--$capture@UIWICImagingFactory2@@A6AHAEBUguid@winrt@@PEAXI0PEAPEAX@_EAEBU23@AEAPEAXAEAI@winrt@@Y.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180216FC0 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x18022A7F8 (-reset@-$com_ptr_t@V-$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@Uerr_returncode_po.c)
 *     ?has_ever_started@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ @ 0x180232BF0 (-has_ever_started@-$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall PaintBatch::BeginBatch(PaintBatch *this, int a2, const struct tagRECT *a3)
{
  char *v6; // rbx
  __int64 v7; // rcx
  _QWORD *v8; // rax
  __int64 v9; // rdx
  _QWORD *v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // rax
  _DWORD v13[4]; // [rsp+30h] [rbp-49h] BYREF
  __int64 v14; // [rsp+40h] [rbp-39h] BYREF
  int v15; // [rsp+48h] [rbp-31h] BYREF
  __int64 v16; // [rsp+50h] [rbp-29h] BYREF
  int v17; // [rsp+58h] [rbp-21h] BYREF
  _BYTE v18[8]; // [rsp+60h] [rbp-19h] BYREF
  _BYTE v19[48]; // [rsp+68h] [rbp-11h] BYREF
  _BYTE v20[8]; // [rsp+98h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v17 = a2;
  v6 = (char *)this + 48;
  v7 = *((_QWORD *)this + 6);
  if ( v7 && (unsigned __int8)tip2::details::shared_data<0,0,1>::has_ever_started(v7 + 8) )
    wil::com_ptr_t<tip2::details::merged_data<_tip_PaintWallpaperTest,_tip_PaintWallpaperTest>,wil::err_returncode_policy>::reset(v6);
  v8 = (_QWORD *)tip2::tip_test<tip2::details::merged_data<_tip_PaintWallpaperTest,_tip_PaintWallpaperTest>>::ensure_data(v6);
  tip2::details::shared_data<0,0,0>::start(*v8 + 8LL, v13);
  tip2::test_watcher<tip2::details::merged_data<_tip_PaintWallpaperTest,_tip_PaintWallpaperTest>>::test_watcher<tip2::details::merged_data<_tip_PaintWallpaperTest,_tip_PaintWallpaperTest>>(
    v18,
    v6);
  v15 = a3->bottom - a3->top;
  LODWORD(v16) = a3->right - a3->left;
  DesktopWallpaperTelemetry::BeginBatch<unsigned int const &,unsigned int &,long const &,long const &,long,long>(
    (_DWORD)this + 64,
    (unsigned int)&v17,
    (_DWORD)a3,
    (_DWORD)a3 + 4,
    (__int64)&v16,
    (__int64)&v15);
  *((_DWORD *)this + 24) = a2;
  *(struct tagRECT *)((char *)this + 100) = *a3;
  v13[0] = 830277352;
  v13[1] = 1128095524;
  v13[2] = -830867523;
  v13[3] = -1028925336;
  v16 = 0LL;
  v17 = 1;
  ___capture_UIWICImagingFactory2__A6AHAEBUguid_winrt__PEAXI0PEAPEAX__EAEBU23_AEAPEAXAEAI_winrt__YA_AU__com_ptr_UIWICImagingFactory2___0_A6AHAEBUguid_0_PEAXI0PEAPEAX__E0AEAPEAXAEAI_Z(
    &v14,
    v9,
    v13,
    &v16);
  v10 = (_QWORD *)((char *)this + 56);
  if ( (__int64 *)((char *)this + 56) == &v14 )
  {
    v12 = v14;
  }
  else
  {
    if ( *v10 )
      winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref((char *)this + 56);
    v11 = v14;
    v12 = 0LL;
    v14 = 0LL;
    *v10 = v11;
  }
  if ( v12 )
    winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref(&v14);
  if ( !*v10 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0xD5,
      (unsigned int)"shell\\shell32\\unicpp\\wallpaper2.cpp",
      (const char *)0x8007000ELL,
      (int)&v17);
  wil::com_ptr_t<tip2::details::merged_data<_tip_PaintWallpaperTest,_tip_PaintWallpaperTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_PaintWallpaperTest,_tip_PaintWallpaperTest>,wil::err_returncode_policy>(v20);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v19);
}
