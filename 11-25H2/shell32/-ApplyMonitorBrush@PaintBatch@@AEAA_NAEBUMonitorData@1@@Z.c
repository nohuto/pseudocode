/*
 * XREFs of ?ApplyMonitorBrush@PaintBatch@@AEAA_NAEBUMonitorData@1@@Z @ 0x1800DE058
 * Callers:
 *     ?ProcessBatch@PaintBatch@@AEAAXXZ @ 0x1800DDE74 (-ProcessBatch@PaintBatch@@AEAAXXZ.c)
 * Callees:
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800331A0 (--1-$com_ptr_t@V-$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@Uerr_returncode_policy.c)
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x18006BBE4 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18006BF84 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ?end_update@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ @ 0x1800C56D4 (-end_update@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x1800C5D78 (-ensure_data@-$tip_test@V-$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@@tip2@@AEBAAE.c)
 *     ?begin_update@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ @ 0x1800C61A0 (-begin_update@-$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ.c)
 *     ?InternalAddRef@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEBAXXZ @ 0x1800DD610 (-InternalAddRef@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft.c)
 *     ?StartAnimation@?$consume_Windows_UI_Composition_ICompositionObject@UCompositionEffectBrush@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUCompositionAnimation@Composition@UI@Windows@3@@Z @ 0x1800DD634 (-StartAnimation@-$consume_Windows_UI_Composition_ICompositionObject@UCompositionEffectBrush@Comp.c)
 *     _anonymous_namespace_::IsCrossFadeAnimationEnabled @ 0x1800DD708 (_anonymous_namespace_--IsCrossFadeAnimationEnabled.c)
 *     ??$Skip@AEBIAEBJAEBJJJAEBMAEB_N@DesktopWallpaperTelemetry@@SAXAEBIAEBJ1$$QEAJ2AEBMAEB_N@Z @ 0x1800DDACC (--$Skip@AEBIAEBJAEBJJJAEBMAEB_N@DesktopWallpaperTelemetry@@SAXAEBIAEBJ1$$QEAJ2AEBMAEB_N@Z.c)
 *     ?CreateSurfaceBrush@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUICompositionSurface@Composition@UI@Windows@3@@Z @ 0x1800DDBB4 (-CreateSurfaceBrush@-$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Win.c)
 *     ?Size@?$consume_Windows_UI_Composition_IVisual@USpriteVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUfloat2@Numerics@Foundation@Windows@3@@Z @ 0x1800DDC38 (-Size@-$consume_Windows_UI_Composition_IVisual@USpriteVisual@Composition@UI@Windows@winrt@@@impl.c)
 *     ?GetForCurrentView@?$consume_Windows_UI_Composition_ICompositionCapabilitiesStatics@UICompositionCapabilitiesStatics@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1800DDD0C (-GetForCurrentView@-$consume_Windows_UI_Composition_ICompositionCapabilitiesStatics@UICompositio.c)
 *     ?Offset@?$consume_Windows_UI_Composition_IVisual@USpriteVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUfloat3@Numerics@Foundation@Windows@3@@Z @ 0x1800DDD88 (-Offset@-$consume_Windows_UI_Composition_IVisual@USpriteVisual@Composition@UI@Windows@winrt@@@im.c)
 *     ?CreateCrossFadeEffectBrush@PaintBatch@@AEAA?AUCompositionEffectBrush@Composition@UI@Windows@winrt@@AEBU23456@0@Z @ 0x1800DEE54 (-CreateCrossFadeEffectBrush@PaintBatch@@AEAA-AUCompositionEffectBrush@Composition@UI@Windows@win.c)
 *     ?CreateCrossFadeAnimation@PaintBatch@@AEAA?AUScalarKeyFrameAnimation@Composition@UI@Windows@winrt@@XZ @ 0x1800DF4B0 (-CreateCrossFadeAnimation@PaintBatch@@AEAA-AUScalarKeyFrameAnimation@Composition@UI@Windows@winr.c)
 *     ?ConvertWicBitmapToCompositionSurface@PaintBatch@@AEAA?AUCompositionDrawingSurface@Composition@UI@Windows@winrt@@AEBU?$com_ptr@UIWICBitmapSource@@@6@@Z @ 0x1800DF7C4 (-ConvertWicBitmapToCompositionSurface@PaintBatch@@AEAA-AUCompositionDrawingSurface@Composition@U.c)
 *     ?GetMonitorVisual@PaintBatch@@AEAA?AUSpriteVisual@Composition@UI@Windows@winrt@@I@Z @ 0x1800DFBFC (-GetMonitorVisual@PaintBatch@@AEAA-AUSpriteVisual@Composition@UI@Windows@winrt@@I@Z.c)
 *     ?CreateBlurEffectBrush@PaintBatch@@AEAA?AUCompositionEffectBrush@Composition@UI@Windows@winrt@@AEBUCompositionSurfaceBrush@3456@M@Z @ 0x1800DFFA4 (-CreateBlurEffectBrush@PaintBatch@@AEAA-AUCompositionEffectBrush@Composition@UI@Windows@winrt@@A.c)
 *     _anonymous_namespace_::GetQualityDownscaleFactor @ 0x1800E0390 (_anonymous_namespace_--GetQualityDownscaleFactor.c)
 *     ??$Apply@AEBIAEBJAEBJJJAEBMAEB_N@DesktopWallpaperTelemetry@@SAXAEBIAEBJ1$$QEAJ2AEBMAEB_N@Z @ 0x1800E13AC (--$Apply@AEBIAEBJAEBJJJAEBMAEB_N@DesktopWallpaperTelemetry@@SAXAEBIAEBJ1$$QEAJ2AEBMAEB_N@Z.c)
 *     ?PruneExcessCrossFades@PaintBatch@@AEAAXAEBUCompositionEffectBrush@Composition@UI@Windows@winrt@@@Z @ 0x1800E360C (-PruneExcessCrossFades@PaintBatch@@AEAAXAEBUCompositionEffectBrush@Composition@UI@Windows@winrt@.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800E37FC (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?Comment@?$consume_Windows_UI_Composition_ICompositionObject2@UCompositionEffectBrush@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1800E3848 (-Comment@-$consume_Windows_UI_Composition_ICompositionObject2@UCompositionEffectBru_ea_1800E3848.c)
 *     ??8winrt@@YA_NAEBUhstring@0@PEBG@Z @ 0x1800E3930 (--8winrt@@YA_NAEBUhstring@0@PEBG@Z.c)
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z @ 0x18014ECC0 (--0hstring@param@winrt@@QEAA@QEBG@Z.c)
 *     winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs_::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs___lambda_58915bd80b34b5a9dcf18c2ab98f5668___ @ 0x180211944 (winrt--Windows--Foundation--TypedEventHandler_winrt--Windows--Foundation--IInspectable_winrt--Wi.c)
 *     ?CreateScopedBatch@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBW4CompositionBatchTypes@Composition@UI@Windows@3@@Z @ 0x18021C550 (-CreateScopedBatch@-$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Wind.c)
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x180227398 (-reset@-$com_ptr_t@V-$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@Uerr_returncode_po.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z @ 0x18029C1B4 (-throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z.c)
 *     ?StopAnimation@?$consume_Windows_UI_Composition_ICompositionObject@UCompositionEffectBrush@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x1804FE390 (-StopAnimation@-$consume_Windows_UI_Composition_ICompositionObject@UCompositionEffectBrush@Compo.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=14 #try_helpers=1
char __fastcall PaintBatch::ApplyMonitorBrush(volatile signed __int32 **this, const struct PaintBatch::MonitorData *a2)
{
  char v4; // r15
  char v5; // si
  int *v6; // r12
  volatile signed __int32 *v7; // rsi
  volatile signed __int32 *v9; // rbx
  void (__fastcall ***v10)(_QWORD, void *, __int64 *); // rcx
  __int64 v11; // rbx
  __int64 v12; // rax
  char v13; // bl
  PaintBatch *v14; // rcx
  __int64 v15; // rdx
  void (__fastcall ***v16)(_QWORD, _QWORD, _QWORD); // rsi
  int v17; // eax
  int v18; // eax
  __int64 v19; // rcx
  int v20; // eax
  int v21; // eax
  __int64 v22; // rdx
  __int64 v23; // rbx
  int v24; // eax
  int v25; // eax
  int QualityDownscaleFactor; // eax
  float v27; // xmm2_4
  __int64 v28; // [rsp+40h] [rbp-128h] BYREF
  __int64 (__fastcall ***v29)(_QWORD, void *, __int64 *); // [rsp+48h] [rbp-120h] BYREF
  __int64 v30; // [rsp+50h] [rbp-118h] BYREF
  __int64 v31; // [rsp+58h] [rbp-110h] BYREF
  __int64 v32; // [rsp+60h] [rbp-108h] BYREF
  __int64 v33; // [rsp+68h] [rbp-100h] BYREF
  __int64 (__fastcall ***v34)(_QWORD, void *, __int64 *); // [rsp+70h] [rbp-F8h] BYREF
  __int128 v35; // [rsp+78h] [rbp-F0h] BYREF
  __int64 v36; // [rsp+88h] [rbp-E0h] BYREF
  __int128 *v37; // [rsp+90h] [rbp-D8h] BYREF
  __int128 v38; // [rsp+98h] [rbp-D0h] BYREF
  const unsigned __int16 *v39; // [rsp+A8h] [rbp-C0h]
  __int64 v40; // [rsp+B0h] [rbp-B8h] BYREF
  __int64 v41; // [rsp+B8h] [rbp-B0h] BYREF
  int *v42; // [rsp+C0h] [rbp-A8h]
  int *v43; // [rsp+C8h] [rbp-A0h]
  char v44[8]; // [rsp+D0h] [rbp-98h] BYREF
  __int64 v45; // [rsp+D8h] [rbp-90h] BYREF
  __int64 v46; // [rsp+E0h] [rbp-88h] BYREF
  __int64 v47; // [rsp+E8h] [rbp-80h] BYREF
  void (__fastcall ***v48)(_QWORD, _QWORD, _QWORD); // [rsp+F0h] [rbp-78h] BYREF
  __int64 v49; // [rsp+F8h] [rbp-70h] BYREF
  void (__fastcall ***v50)(_QWORD, void *, __int64 *); // [rsp+100h] [rbp-68h] BYREF
  __int64 (__fastcall ***v51)(_QWORD, void *, __int64 *); // [rsp+108h] [rbp-60h] BYREF
  void (__fastcall ***v52)(_QWORD, void *, __int64 *); // [rsp+110h] [rbp-58h] BYREF
  PaintBatch *v53; // [rsp+118h] [rbp-50h] BYREF
  int v54; // [rsp+120h] [rbp-48h]
  __int64 v55; // [rsp+128h] [rbp-40h] BYREF

  v53 = (PaintBatch *)this;
  v4 = 0;
  v5 = 0;
  LODWORD(v28) = 0;
  v6 = (int *)((char *)a2 + 8);
  PaintBatch::GetMonitorVisual(this, &v29, *((unsigned int *)a2 + 2));
  if ( *((_BYTE *)a2 + 32)
    || *((_BYTE *)this + 68)
    || (v5 = 1,
        !*winrt::impl::consume_Windows_UI_Composition_ICompositionCapabilitiesStatics<winrt::Windows::UI::Composition::ICompositionCapabilitiesStatics>::GetForCurrentView(
            (__int64 *)&v29,
            &v46)) )
  {
    v4 = 1;
  }
  if ( (v5 & 1) != 0 )
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v46);
  if ( v4 )
  {
    v42 = (int *)((char *)a2 + 16);
    LODWORD(v30) = *((_DWORD *)a2 + 6) - *((_DWORD *)a2 + 4);
    v43 = (int *)((char *)a2 + 12);
    LODWORD(v28) = *((_DWORD *)a2 + 5) - *((_DWORD *)a2 + 3);
    v31 = (__int64)a2 + 28;
    DesktopWallpaperTelemetry::Apply<unsigned int const &,long const &,long const &,long,long,float const &,bool const &>(
      (_DWORD)v6,
      (_DWORD)a2 + 12,
      (_DWORD)a2 + 16,
      (unsigned int)&v28,
      (__int64)&v30,
      (__int64)a2 + 28,
      (__int64)a2 + 32);
    v7 = *tip2::tip_test<tip2::details::merged_data<_tip_PaintWallpaperTest,_tip_PaintWallpaperTest>>::ensure_data(this + 6);
    v47 = (__int64)v7;
    if ( v7 )
      _InterlockedIncrement(v7 + 70);
    tip2::details::shared_data<0,0,1>::begin_update((__int64)(v7 + 2));
    ++*((_DWORD *)v7 + 68);
    if ( v7 )
    {
      tip2::details::shared_data<0,0,0>::end_update((__int64)(v7 + 2));
      wil::com_ptr_t<tip2::details::merged_data<_tip_PaintWallpaperTest,_tip_PaintWallpaperTest>,wil::err_returncode_policy>::reset(&v47);
    }
    wil::com_ptr_t<tip2::details::merged_data<_tip_PaintWallpaperTest,_tip_PaintWallpaperTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_PaintWallpaperTest,_tip_PaintWallpaperTest>,wil::err_returncode_policy>((void **)&v47);
    PaintBatch::ConvertWicBitmapToCompositionSurface(this, &v32, a2);
    if ( !v32 )
    {
      if ( v29 )
        winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v29);
      return 0;
    }
    v9 = this[4];
    v47 = 0LL;
    (**(void (__fastcall ***)(__int64, void *, __int64 *))v32)(
      v32,
      &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionSurface>,
      &v47);
    v28 = v47;
    winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateSurfaceBrush(
      (__int64 **)v9 + 3,
      &v41,
      &v28);
    if ( v28 )
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v28);
    PaintBatch::CreateBlurEffectBrush(this, &v52, &v41);
    v10 = (void (__fastcall ***)(_QWORD, void *, __int64 *))*winrt::impl::consume_Windows_UI_Composition_ICompositionCapabilitiesStatics<winrt::Windows::UI::Composition::ICompositionCapabilitiesStatics>::GetForCurrentView(
                                                               (__int64 *)&v29,
                                                               &v33);
    if ( v10 )
    {
      v49 = 0LL;
      (**v10)(v10, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionEffectBrush>, &v49);
      v11 = v49;
      v30 = v49;
    }
    else
    {
      v30 = 0LL;
      v11 = 0LL;
    }
    if ( v33 )
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v33);
    if ( v11 && anonymous_namespace_::IsCrossFadeAnimationEnabled() )
    {
      v12 = winrt::impl::consume_Windows_UI_Composition_ICompositionObject2<winrt::Windows::UI::Composition::CompositionEffectBrush>::Comment(
              &v30,
              v44);
      v13 = winrt::operator==(v12, L"Crossfade");
      winrt::handle_type<winrt::impl::hstring_traits>::close(v44);
      if ( v13 )
      {
        winrt::param::hstring::hstring((winrt::param::hstring *)&v37, L"Crossfade.Weight");
        winrt::impl::consume_Windows_UI_Composition_ICompositionObject<winrt::Windows::UI::Composition::CompositionEffectBrush>::StopAnimation(
          &v30,
          &v37);
      }
      PaintBatch::PruneExcessCrossFades(
        v14,
        (const struct winrt::Windows::UI::Composition::CompositionEffectBrush *)&v30);
      PaintBatch::CreateCrossFadeEffectBrush(this, &v51, &v30, &v52);
      PaintBatch::CreateCrossFadeAnimation(this, &v50);
      if ( v51 )
      {
        v48 = 0LL;
        (**v51)(v51, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionBrush>, (__int64 *)&v48);
        v15 = (__int64)v48;
        v16 = v48;
      }
      else
      {
        v15 = 0LL;
        v16 = 0LL;
      }
      v33 = v15;
      LODWORD(v34) = 0;
      v35 = 0LL;
      v17 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *)))(*v29)[7])(v29);
      if ( v17 < 0 )
        winrt::throw_hresult((unsigned int)v17, &v34);
      if ( v16 )
        winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v33);
      v55 = 0LL;
      LODWORD(v34) = 0;
      v35 = 0LL;
      v18 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v32 + 64LL))(v32, &v55);
      if ( v18 < 0 )
        winrt::throw_hresult((unsigned int)v18, &v34);
      v31 = v55;
      winrt::impl::consume_Windows_UI_Composition_IVisual<winrt::Windows::UI::Composition::SpriteVisual>::Size(
        &v29,
        &v31);
      v19 = (__int64)(this[4] + 6);
      LODWORD(v28) = 1;
      winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateScopedBatch(
        v19,
        &v36,
        &v28);
      if ( v50 )
      {
        v46 = 0LL;
        (**v50)(v50, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionAnimation>, &v46);
        v28 = v46;
      }
      else
      {
        v28 = 0LL;
      }
      *(_QWORD *)&v38 = 0x1000000001LL;
      v39 = L"Crossfade.Weight";
      v37 = &v38;
      winrt::impl::consume_Windows_UI_Composition_ICompositionObject<winrt::Windows::UI::Composition::CompositionEffectBrush>::StartAnimation(
        &v51,
        &v37,
        &v28);
      if ( v28 )
        winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v28);
      LODWORD(v34) = 0;
      v35 = 0LL;
      v20 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v36 + 64LL))(v36);
      if ( v20 < 0 )
        winrt::throw_hresult((unsigned int)v20, &v34);
      v34 = v29;
      Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalAddRef((__int64 *)&v34);
      *(_QWORD *)&v35 = v51;
      Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalAddRef((__int64 *)&v35);
      *((_QWORD *)&v35 + 1) = v52;
      Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalAddRef((__int64 *)&v35 + 1);
      winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs_::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs___lambda_58915bd80b34b5a9dcf18c2ab98f5668___(
        &v40,
        &v34);
      v45 = 0LL;
      LODWORD(v37) = 0;
      v38 = 0LL;
      v21 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v36 + 88LL))(v36, v40, &v45);
      if ( v21 < 0 )
        winrt::throw_hresult((unsigned int)v21, &v37);
      if ( v40 )
        winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v40);
      if ( v36 )
        winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v36);
      if ( v50 )
        winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v50);
      if ( v51 )
        winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v51);
    }
    else
    {
      if ( v52 )
      {
        v46 = 0LL;
        (**v52)(v52, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionBrush>, &v46);
        v22 = v46;
        v23 = v46;
      }
      else
      {
        v22 = 0LL;
        v23 = 0LL;
      }
      v31 = v22;
      LODWORD(v37) = 0;
      v38 = 0LL;
      v24 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *)))(*v29)[7])(v29);
      if ( v24 < 0 )
        winrt::throw_hresult((unsigned int)v24, &v37);
      if ( v23 )
        winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v31);
      v50 = 0LL;
      LODWORD(v37) = 0;
      v38 = 0LL;
      v25 = (*(__int64 (__fastcall **)(__int64, void (__fastcall ****)(_QWORD, void *, __int64 *)))(*(_QWORD *)v32 + 64LL))(
              v32,
              &v50);
      if ( v25 < 0 )
        winrt::throw_hresult((unsigned int)v25, &v37);
      v48 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v50;
      winrt::impl::consume_Windows_UI_Composition_IVisual<winrt::Windows::UI::Composition::SpriteVisual>::Size(
        &v29,
        &v48);
    }
    if ( v30 )
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v30);
    if ( v52 )
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v52);
    if ( v41 )
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v41);
    if ( v32 )
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v32);
  }
  else
  {
    v42 = (int *)((char *)a2 + 16);
    LODWORD(v28) = *((_DWORD *)a2 + 6) - *((_DWORD *)a2 + 4);
    v43 = (int *)((char *)a2 + 12);
    LODWORD(v30) = *((_DWORD *)a2 + 5) - *((_DWORD *)a2 + 3);
    DesktopWallpaperTelemetry::Skip<unsigned int const &,long const &,long const &,long,long,float const &,bool const &>(
      v6,
      (int *)a2 + 3,
      (int *)a2 + 4,
      (int *)&v30,
      (int *)&v28,
      (int *)a2 + 7,
      (char *)a2 + 32);
  }
  QualityDownscaleFactor = anonymous_namespace_::GetQualityDownscaleFactor();
  v27 = (float)*v42 / (float)QualityDownscaleFactor;
  *(float *)&v53 = (float)*v43 / (float)QualityDownscaleFactor;
  *((float *)&v53 + 1) = v27;
  v54 = 0;
  winrt::impl::consume_Windows_UI_Composition_IVisual<winrt::Windows::UI::Composition::SpriteVisual>::Offset(
    &v29,
    (__int64 *)&v53);
  if ( v29 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v29);
  return 1;
}
