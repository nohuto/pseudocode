/*
 * XREFs of ?EndBatch@PaintBatch@@QEAAXXZ @ 0x18006BFA0
 * Callers:
 *     ?_EndPaintBatch@CWallpaperRenderer@@AEAAXXZ @ 0x18006BF34 (-_EndPaintBatch@CWallpaperRenderer@@AEAAXXZ.c)
 * Callees:
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800331A0 (--1-$com_ptr_t@V-$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@Uerr_returncode_policy.c)
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x180033234 (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18006BF84 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ?end_update@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ @ 0x1800C56D4 (-end_update@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x1800C5D78 (-ensure_data@-$tip_test@V-$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@@tip2@@AEBAAE.c)
 *     ??0?$test_watcher@V?$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@@tip2@@IEAA@AEAV?$com_ptr_t@V?$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@@Z @ 0x1800C5DD0 (--0-$test_watcher@V-$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@@tip2@@IEAA@AEAV-$c.c)
 *     ?begin_update@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ @ 0x1800C61A0 (-begin_update@-$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ.c)
 *     ?complete@?$tip_test@V?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@tip2@@QEAAXXZ @ 0x1800C6208 (-complete@-$tip_test@V-$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@.c)
 *     ?EndBatch@DesktopWallpaperTelemetry@@SAXXZ @ 0x1800E1704 (-EndBatch@DesktopWallpaperTelemetry@@SAXXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_744280c6ae844e7dec77c0819aa49907___ @ 0x180210C08 (Windows--Internal--ComTaskPool--QueueTask__lambda_744280c6ae844e7dec77c0819aa49907___.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180214298 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x180227398 (-reset@-$com_ptr_t@V-$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@Uerr_returncode_po.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall PaintBatch::EndBatch(PaintBatch *this)
{
  char *v2; // rdi
  char *v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  PaintBatch *v7; // rax
  int v8; // ebx
  __int64 v9; // rdi
  int v10[2]; // [rsp+20h] [rbp-68h] BYREF
  void *v11; // [rsp+28h] [rbp-60h] BYREF
  _BYTE v12[8]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v13[48]; // [rsp+38h] [rbp-50h] BYREF
  void *v14; // [rsp+68h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  DesktopWallpaperTelemetry::EndBatch();
  v2 = (char *)this + 48;
  v3 = (char *)this + 48;
  if ( *((_QWORD *)this + 9) == *((_QWORD *)this + 10) )
  {
    tip2::tip_test<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::complete(v3);
  }
  else
  {
    v4 = tip2::tip_test<tip2::details::merged_data<_tip_PaintWallpaperTest,_tip_PaintWallpaperTest>>::ensure_data(v3);
    tip2::test_watcher<tip2::details::merged_data<_tip_PaintWallpaperTest,_tip_PaintWallpaperTest>>::test_watcher<tip2::details::merged_data<_tip_PaintWallpaperTest,_tip_PaintWallpaperTest>>(
      v12,
      v4);
    v7 = 0LL;
    if ( this )
    {
      (*(void (__fastcall **)(PaintBatch *))(*(_QWORD *)this + 8LL))(this);
      v7 = this;
    }
    *(_QWORD *)v10 = v7;
    v8 = Windows::Internal::ComTaskPool::QueueTask__lambda_744280c6ae844e7dec77c0819aa49907___(
           v6,
           v5,
           **((unsigned int **)this + 4),
           v10);
    if ( *(_QWORD *)v10 )
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)v10);
    if ( v8 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0xFC,
        (unsigned int)"shell\\shell32\\unicpp\\wallpaper2.cpp",
        (const char *)(unsigned int)v8,
        v10[0]);
    v9 = *(_QWORD *)tip2::tip_test<tip2::details::merged_data<_tip_PaintWallpaperTest,_tip_PaintWallpaperTest>>::ensure_data(v2);
    v11 = (void *)v9;
    if ( v9 )
      _InterlockedIncrement((volatile signed __int32 *)(v9 + 280));
    tip2::details::shared_data<0,0,1>::begin_update(v9 + 8);
    *(_BYTE *)(v9 + 277) = 1;
    tip2::details::shared_data<0,0,0>::end_update(v9 + 8);
    wil::com_ptr_t<tip2::details::merged_data<_tip_PaintWallpaperTest,_tip_PaintWallpaperTest>,wil::err_returncode_policy>::reset(&v11);
    wil::com_ptr_t<tip2::details::merged_data<_tip_PaintWallpaperTest,_tip_PaintWallpaperTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_PaintWallpaperTest,_tip_PaintWallpaperTest>,wil::err_returncode_policy>(&v11);
    wil::com_ptr_t<tip2::details::merged_data<_tip_PaintWallpaperTest,_tip_PaintWallpaperTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_PaintWallpaperTest,_tip_PaintWallpaperTest>,wil::err_returncode_policy>(&v14);
    wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v13);
  }
}
