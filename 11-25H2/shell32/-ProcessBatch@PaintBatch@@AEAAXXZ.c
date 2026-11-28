/*
 * XREFs of ?ProcessBatch@PaintBatch@@AEAAXXZ @ 0x1800DDE74
 * Callers:
 *     _lambda_744280c6ae844e7dec77c0819aa49907_::operator() @ 0x18021154C (_lambda_744280c6ae844e7dec77c0819aa49907_--operator().c)
 * Callees:
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800331A0 (--1-$com_ptr_t@V-$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@Uerr_returncode_policy.c)
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x180033234 (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x18006BBE4 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ?end_update@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ @ 0x1800C56D4 (-end_update@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x1800C5D78 (-ensure_data@-$tip_test@V-$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@@tip2@@AEBAAE.c)
 *     ??0?$test_watcher@V?$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@@tip2@@IEAA@AEAV?$com_ptr_t@V?$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@@Z @ 0x1800C5DD0 (--0-$test_watcher@V-$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@@tip2@@IEAA@AEAV-$c.c)
 *     ?begin_update@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ @ 0x1800C61A0 (-begin_update@-$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ.c)
 *     ?complete@?$tip_test@V?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@tip2@@QEAAXXZ @ 0x1800C6208 (-complete@-$tip_test@V-$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@.c)
 *     ?ApplyMonitorBrush@PaintBatch@@AEAA_NAEBUMonitorData@1@@Z @ 0x1800DE058 (-ApplyMonitorBrush@PaintBatch@@AEAA_NAEBUMonitorData@1@@Z.c)
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x1800E0AA8 (--4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z.c)
 *     ??$ProcessBatch@AEBIIAEA_NAEB_NAEA_N@DesktopWallpaperTelemetry@@SAXAEBI$$QEAIAEA_NAEB_N2@Z @ 0x1800E1494 (--$ProcessBatch@AEBIIAEA_NAEB_NAEA_N@DesktopWallpaperTelemetry@@SAXAEBI$$QEAIAEA_NAEB_N2@Z.c)
 *     ?SubmitVisuals@PaintBatch@@AEAAXXZ @ 0x1800E2A94 (-SubmitVisuals@PaintBatch@@AEAAXXZ.c)
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x180227398 (-reset@-$com_ptr_t@V-$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@Uerr_returncode_po.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall PaintBatch::ProcessBatch(PaintBatch *this)
{
  volatile signed __int32 **v2; // r14
  __int64 *v3; // rax
  volatile signed __int32 *v4; // rsi
  _DWORD *v5; // rcx
  int v6; // edx
  __int64 v7; // r8
  const struct PaintBatch::MonitorData *v8; // rbx
  const struct PaintBatch::MonitorData *v9; // rsi
  const char *v10; // r9
  char v11; // [rsp+30h] [rbp-78h] BYREF
  volatile signed __int32 **v12; // [rsp+38h] [rbp-70h]
  void *v13[2]; // [rsp+40h] [rbp-68h] BYREF
  __int64 v14; // [rsp+50h] [rbp-58h] BYREF
  _BYTE v15[48]; // [rsp+58h] [rbp-50h] BYREF
  void *v16; // [rsp+88h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v2 = (volatile signed __int32 **)((char *)this + 48);
  v12 = (volatile signed __int32 **)((char *)this + 48);
  v3 = (__int64 *)tip2::tip_test<tip2::details::merged_data<_tip_PaintWallpaperTest,_tip_PaintWallpaperTest>>::ensure_data((volatile signed __int32 **)this + 6);
  tip2::test_watcher<tip2::details::merged_data<_tip_PaintWallpaperTest,_tip_PaintWallpaperTest>>::test_watcher<tip2::details::merged_data<_tip_PaintWallpaperTest,_tip_PaintWallpaperTest>>(
    &v14,
    v3);
  v4 = *tip2::tip_test<tip2::details::merged_data<_tip_PaintWallpaperTest,_tip_PaintWallpaperTest>>::ensure_data(v2);
  v13[0] = (void *)v4;
  if ( v4 )
    _InterlockedIncrement(v4 + 70);
  tip2::details::shared_data<0,0,1>::begin_update((__int64)(v4 + 2));
  *((_BYTE *)v4 + 276) = *(_BYTE *)(*((_QWORD *)this + 4) + 40LL);
  *((_BYTE *)v4 + 278) = 1;
  tip2::details::shared_data<0,0,0>::end_update((__int64)(v4 + 2));
  wil::com_ptr_t<tip2::details::merged_data<_tip_PaintWallpaperTest,_tip_PaintWallpaperTest>,wil::err_returncode_policy>::reset(v13);
  wil::com_ptr_t<tip2::details::merged_data<_tip_PaintWallpaperTest,_tip_PaintWallpaperTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_PaintWallpaperTest,_tip_PaintWallpaperTest>,wil::err_returncode_policy>(v13);
  v5 = (_DWORD *)*((_QWORD *)this + 4);
  v6 = *((_DWORD *)this + 24);
  if ( v5[21] == v6
    && v5[17] == *((_DWORD *)this + 25)
    && v5[18] == *((_DWORD *)this + 26)
    && v5[19] == *((_DWORD *)this + 27)
    && v5[20] == *((_DWORD *)this + 28) )
  {
    v11 = 0;
  }
  else
  {
    v11 = 1;
    v5[21] = v6;
    *(_OWORD *)(*((_QWORD *)this + 4) + 68LL) = *(_OWORD *)((char *)this + 100);
    v13[0] = 0LL;
    winrt::Windows::Foundation::IUnknown::operator=(*((_QWORD *)this + 4) + 56LL, v13);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)v13);
    *(_BYTE *)(*((_QWORD *)this + 4) + 64LL) = 1;
  }
  v7 = *((_QWORD *)this + 4) + 40LL;
  LODWORD(v13[0]) = -858993459 * ((__int64)(*((_QWORD *)this + 10) - *((_QWORD *)this + 9)) >> 3);
  DesktopWallpaperTelemetry::ProcessBatch<unsigned int const &,unsigned int,bool &,bool const &,bool &>(
    (_DWORD)this + 64,
    (unsigned int)v13,
    v7,
    (unsigned int)&v11,
    (__int64)this + 68);
  if ( *(_BYTE *)(*((_QWORD *)this + 4) + 40LL) )
  {
    v8 = (const struct PaintBatch::MonitorData *)*((_QWORD *)this + 9);
    v9 = (const struct PaintBatch::MonitorData *)*((_QWORD *)this + 10);
    try
    {
      while ( v8 != v9 )
      {
        if ( !PaintBatch::ApplyMonitorBrush(this, v8) )
          goto LABEL_21;
        v8 = (const struct PaintBatch::MonitorData *)((char *)v8 + 40);
      }
      PaintBatch::SubmitVisuals(this);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x147,
        (unsigned int)"shell\\shell32\\unicpp\\wallpaper2.cpp",
        v10);
      v2 = v12;
      goto LABEL_16;
    }
LABEL_21:
    ;
  }
LABEL_16:
  tip2::tip_test<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::complete((__int64 *)v2);
  wil::com_ptr_t<tip2::details::merged_data<_tip_PaintWallpaperTest,_tip_PaintWallpaperTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_PaintWallpaperTest,_tip_PaintWallpaperTest>,wil::err_returncode_policy>(&v16);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v15);
}
