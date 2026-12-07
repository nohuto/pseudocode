/*
 * XREFs of ?BeginBatch@PaintBatch@@QEAAXIAEBUtagRECT@@@Z
 * Callers:
 *     ?_BeginPaintBatch@CWallpaperRenderer@@AEAAXI@Z
 * Callees:
 *     ??$BeginBatch@AEBIAEAIAEBJAEBJJJ@DesktopWallpaperTelemetry@@SAXAEBIAEAIAEBJ2$$QEAJ3@Z
 *     ??$capture@UIWICImagingFactory2@@A6AHAEBUguid@winrt@@PEAXI0PEAPEAX@_EAEBU23@AEAPEAXAEAI@winrt@@YA?AU?$com_ptr@UIWICImagingFactory2@@@0@A6AHAEBUguid@0@PEAXI0PEAPEAX@_E0AEAPEAXAEAI@Z
 *     ??0?$test_watcher@V?$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@@tip2@@IEAA@AEAV?$com_ptr_t@V?$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?has_ever_started@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?start@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ
 *     ?unconditional_release_ref@?$com_ptr@UIPropertyDescriptionList@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
void __fastcall PaintBatch::BeginBatch(PaintBatch *this, int a2, const struct tagRECT *a3)
{
  volatile signed __int32 **v6; // rbx
  __int64 v7; // rcx
  volatile signed __int32 **v8; // rax
  __int64 v9; // rdx
  _QWORD *v10; // rbx
  LPVOID v11; // rcx
  LPVOID v12; // rax
  int v13; // [rsp+20h] [rbp-59h]
  IID v14; // [rsp+30h] [rbp-49h] BYREF
  LPVOID v15; // [rsp+40h] [rbp-39h] BYREF
  int v16; // [rsp+48h] [rbp-31h] BYREF
  IUnknown *v17; // [rsp+50h] [rbp-29h] BYREF
  int v18; // [rsp+58h] [rbp-21h] BYREF
  __int64 v19; // [rsp+60h] [rbp-19h] BYREF
  _BYTE v20[48]; // [rsp+68h] [rbp-11h] BYREF
  volatile signed __int32 *v21; // [rsp+98h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v18 = a2;
  v6 = (volatile signed __int32 **)((char *)this + 48);
  v7 = *((_QWORD *)this + 6);
  if ( v7 && tip2::details::shared_data<0,0,1>::has_ever_started(v7 + 8) )
  {
    wil::com_ptr_t<tip2::details::merged_data<_tip_PaintWallpaperTest,_tip_PaintWallpaperTest>,wil::err_returncode_policy>::reset(v6);
  }
  v8 = tip2::tip_test<tip2::details::merged_data<_tip_PaintWallpaperTest,_tip_PaintWallpaperTest>>::ensure_data(v6);
  tip2::details::shared_data<0,0,0>::start((__int64)(*v8 + 2), &v14);
  tip2::test_watcher<tip2::details::merged_data<_tip_PaintWallpaperTest,_tip_PaintWallpaperTest>>::test_watcher<tip2::details::merged_data<_tip_PaintWallpaperTest,_tip_PaintWallpaperTest>>(
    &v19,
    (__int64 *)v6);
  v16 = a3->bottom - a3->top;
  LODWORD(v17) = a3->right - a3->left;
  DesktopWallpaperTelemetry::BeginBatch<unsigned int const &,unsigned int &,long const &,long const &,long,long>(
    (_DWORD *)this + 16,
    &v18,
    &a3->left,
    &a3->top,
    (int *)&v17,
    &v16);
  *((_DWORD *)this + 24) = a2;
  *(struct tagRECT *)((char *)this + 100) = *a3;
  v14.Data1 = 830277352;
  *(_DWORD *)&v14.Data2 = 1128095524;
  *(_DWORD *)v14.Data4 = -830867523;
  *(_DWORD *)&v14.Data4[4] = -1028925336;
  v17 = 0LL;
  v18 = 1;
  ___capture_UIWICImagingFactory2__A6AHAEBUguid_winrt__PEAXI0PEAPEAX__EAEBU23_AEAPEAXAEAI_winrt__YA_AU__com_ptr_UIWICImagingFactory2___0_A6AHAEBUguid_0_PEAXI0PEAPEAX__E0AEAPEAXAEAI_Z(
    &v15,
    v9,
    &v14,
    &v17,
    (DWORD *)&v18);
  v10 = (_QWORD *)((char *)this + 56);
  if ( (LPVOID *)((char *)this + 56) == &v15 )
  {
    v12 = v15;
  }
  else
  {
    if ( *v10 )
    {
      winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref((__int64 *)this + 7);
    }
    v11 = v15;
    v12 = 0LL;
    v15 = 0LL;
    *v10 = v11;
  }
  if ( v12 )
  {
    winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref((__int64 *)&v15);
  }
  if ( !*v10 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      213LL,
      (__int64)"shell\\shell32\\unicpp\\wallpaper2.cpp",
      (const char *)0x8007000ELL,
      v13);
  }
  wil::com_ptr_t<tip2::details::merged_data<_tip_PaintWallpaperTest,_tip_PaintWallpaperTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_PaintWallpaperTest,_tip_PaintWallpaperTest>,wil::err_returncode_policy>(&v21);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v20);
}
