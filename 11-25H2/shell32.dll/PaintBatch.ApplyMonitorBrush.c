/*
 * XREFs of ?ApplyMonitorBrush@PaintBatch@@AEAA_NAEBUMonitorData@1@@Z
 * Callers:
 *     ?ProcessBatch@PaintBatch@@AEAAXXZ
 * Callees:
 *     ??$Apply@AEBIAEBJAEBJJJAEBMAEB_N@DesktopWallpaperTelemetry@@SAXAEBIAEBJ1$$QEAJ2AEBMAEB_N@Z
 *     ??$Skip@AEBIAEBJAEBJJJAEBMAEB_N@DesktopWallpaperTelemetry@@SAXAEBIAEBJ1$$QEAJ2AEBMAEB_N@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ??8winrt@@YA_NAEBUhstring@0@PEBG@Z
 *     ?begin_update@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?Comment@?$consume_Windows_UI_Composition_ICompositionObject2@UCompositionEffectBrush@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?ConvertWicBitmapToCompositionSurface@PaintBatch@@AEAA?AUCompositionDrawingSurface@Composition@UI@Windows@winrt@@AEBU?$com_ptr@UIWICBitmapSource@@@6@@Z
 *     ?CreateBlurEffectBrush@PaintBatch@@AEAA?AUCompositionEffectBrush@Composition@UI@Windows@winrt@@AEBUCompositionSurfaceBrush@3456@M@Z
 *     ?CreateCrossFadeAnimation@PaintBatch@@AEAA?AUScalarKeyFrameAnimation@Composition@UI@Windows@winrt@@XZ
 *     ?CreateCrossFadeEffectBrush@PaintBatch@@AEAA?AUCompositionEffectBrush@Composition@UI@Windows@winrt@@AEBU23456@0@Z
 *     ?CreateScopedBatch@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBW4CompositionBatchTypes@Composition@UI@Windows@3@@Z
 *     ?CreateSurfaceBrush@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUICompositionSurface@Composition@UI@Windows@3@@Z
 *     ?end_update@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?GetForCurrentView@?$consume_Windows_UI_Composition_ICompositionCapabilitiesStatics@UICompositionCapabilitiesStatics@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?GetMonitorVisual@PaintBatch@@AEAA?AUSpriteVisual@Composition@UI@Windows@winrt@@I@Z
 *     ?InternalAddRef@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEBAXXZ
 *     ?Offset@?$consume_Windows_UI_Composition_IVisual@USpriteVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUfloat3@Numerics@Foundation@Windows@3@@Z
 *     ?PruneExcessCrossFades@PaintBatch@@AEAAXAEBUCompositionEffectBrush@Composition@UI@Windows@winrt@@@Z
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_PaintWallpaperTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Size@?$consume_Windows_UI_Composition_IVisual@USpriteVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUfloat2@Numerics@Foundation@Windows@3@@Z
 *     ?StartAnimation@?$consume_Windows_UI_Composition_ICompositionObject@UCompositionEffectBrush@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUCompositionAnimation@Composition@UI@Windows@3@@Z
 *     ?StopAnimation@?$consume_Windows_UI_Composition_ICompositionObject@UCompositionEffectBrush@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _anonymous_namespace_::GetQualityDownscaleFactor
 *     _anonymous_namespace_::IsCrossFadeAnimationEnabled
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs_::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs___lambda_58915bd80b34b5a9dcf18c2ab98f5668___
 */

// Hidden C++ exception states: #wind=14 #try_helpers=1
char __fastcall PaintBatch::ApplyMonitorBrush(volatile signed __int32 **this, const struct PaintBatch::MonitorData *a2)
{
  char v4; // r15
  char v5; // si
  int *v6; // r12
  volatile signed __int32 *v7; // rsi
  volatile signed __int32 *v9; // rbx
  __int64 v10; // r9
  void (__fastcall ***v11)(_QWORD, void *, _QWORD); // rcx
  void (__fastcall ***v12)(_QWORD, void *, const unsigned __int16 **); // rbx
  __int64 v13; // r8
  __int64 *v14; // rax
  char v15; // bl
  PaintBatch *v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rdx
  void (__fastcall ***v19)(_QWORD, _QWORD, _QWORD); // rsi
  signed int v20; // eax
  __int64 v21; // r8
  signed int v22; // eax
  __int64 v23; // r8
  __int64 **v24; // rcx
  signed int v25; // eax
  __int64 v26; // r8
  signed int v27; // eax
  __int64 v28; // r8
  __int64 v29; // rdx
  __int64 v30; // rbx
  signed int v31; // eax
  __int64 v32; // r8
  signed int v33; // eax
  __int64 v34; // r8
  int QualityDownscaleFactor; // eax
  float v36; // xmm2_4
  __int64 v37; // r8
  volatile signed __int32 *v38; // [rsp+40h] [rbp-128h] BYREF
  __int64 (__fastcall ***v39)(_QWORD, void *, __int64 *); // [rsp+48h] [rbp-120h] BYREF
  void (__fastcall ***v40)(_QWORD, void *, const unsigned __int16 **); // [rsp+50h] [rbp-118h] BYREF
  __int64 v41; // [rsp+58h] [rbp-110h] BYREF
  __int64 (__fastcall **v42)(_QWORD, void *, _QWORD **); // [rsp+60h] [rbp-108h] BYREF
  __int64 v43; // [rsp+68h] [rbp-100h] BYREF
  __int64 (__fastcall ***v44)(_QWORD, void *, __int64 *); // [rsp+70h] [rbp-F8h] BYREF
  __int128 v45; // [rsp+78h] [rbp-F0h] BYREF
  __int64 v46; // [rsp+88h] [rbp-E0h] BYREF
  __int128 *v47; // [rsp+90h] [rbp-D8h] BYREF
  __int128 v48; // [rsp+98h] [rbp-D0h] BYREF
  const unsigned __int16 *v49; // [rsp+A8h] [rbp-C0h]
  __int64 v50; // [rsp+B0h] [rbp-B8h] BYREF
  void (__fastcall ***v51)(_QWORD, void *, __int64 *); // [rsp+B8h] [rbp-B0h] BYREF
  int *v52; // [rsp+C0h] [rbp-A8h]
  int *v53; // [rsp+C8h] [rbp-A0h]
  volatile signed __int32 *v54; // [rsp+D0h] [rbp-98h] BYREF
  __int64 v55; // [rsp+D8h] [rbp-90h] BYREF
  __int64 v56; // [rsp+E0h] [rbp-88h] BYREF
  volatile signed __int32 *v57; // [rsp+E8h] [rbp-80h] BYREF
  void (__fastcall ***v58)(_QWORD, _QWORD, _QWORD); // [rsp+F0h] [rbp-78h] BYREF
  void (__fastcall ***v59)(_QWORD, void *, const unsigned __int16 **); // [rsp+F8h] [rbp-70h] BYREF
  void (__fastcall ***v60)(_QWORD, void *, __int64 *); // [rsp+100h] [rbp-68h] BYREF
  __int64 (__fastcall ***v61)(_QWORD, void *, __int64 *); // [rsp+108h] [rbp-60h] BYREF
  void (__fastcall ***v62)(_QWORD, void *, __int64 *); // [rsp+110h] [rbp-58h] BYREF
  PaintBatch *v63; // [rsp+118h] [rbp-50h] BYREF
  int v64; // [rsp+120h] [rbp-48h]
  __int64 v65; // [rsp+128h] [rbp-40h] BYREF

  v63 = (PaintBatch *)this;
  v4 = 0;
  v5 = 0;
  LODWORD(v38) = 0;
  v6 = (int *)((char *)a2 + 8);
  PaintBatch::GetMonitorVisual((__int64)this, &v39, *((_DWORD *)a2 + 2));
  if ( *((_BYTE *)a2 + 32)
    || *((_BYTE *)this + 68)
    || (v5 = 1,
        !*winrt::impl::consume_Windows_UI_Composition_ICompositionCapabilitiesStatics<winrt::Windows::UI::Composition::ICompositionCapabilitiesStatics>::GetForCurrentView(
            (__int64 *)&v39,
            &v56)) )
  {
    v4 = 1;
  }
  if ( (v5 & 1) != 0 )
  {
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v56);
  }
  if ( v4 )
  {
    v52 = (int *)((char *)a2 + 16);
    LODWORD(v40) = *((_DWORD *)a2 + 6) - *((_DWORD *)a2 + 4);
    v53 = (int *)((char *)a2 + 12);
    LODWORD(v38) = *((_DWORD *)a2 + 5) - *((_DWORD *)a2 + 3);
    v41 = (__int64)a2 + 28;
    DesktopWallpaperTelemetry::Apply<unsigned int const &,long const &,long const &,long,long,float const &,bool const &>(
      v6,
      (int *)a2 + 3,
      (int *)a2 + 4,
      (int *)&v38,
      (int *)&v40,
      (int *)a2 + 7,
      (char *)a2 + 32);
    v7 = *tip2::tip_test<tip2::details::merged_data<_tip_PaintWallpaperTest,_tip_PaintWallpaperTest>>::ensure_data(this + 6);
    v57 = v7;
    if ( v7 )
    {
      _InterlockedIncrement(v7 + 70);
    }
    tip2::details::shared_data<0,0,1>::begin_update((__int64)(v7 + 2));
    ++*((_DWORD *)v7 + 68);
    if ( v7 )
    {
      tip2::details::shared_data<0,0,0>::end_update((__int64)(v7 + 2));
      wil::com_ptr_t<tip2::details::merged_data<_tip_PaintWallpaperTest,_tip_PaintWallpaperTest>,wil::err_returncode_policy>::reset(&v57);
    }
    wil::com_ptr_t<tip2::details::merged_data<_tip_PaintWallpaperTest,_tip_PaintWallpaperTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_PaintWallpaperTest,_tip_PaintWallpaperTest>,wil::err_returncode_policy>(&v57);
    PaintBatch::ConvertWicBitmapToCompositionSurface((__int64)this, &v42, a2);
    if ( !v42 )
    {
      if ( v39 )
      {
        winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v39);
      }
      return 0;
    }
    v9 = this[4];
    v57 = 0LL;
    (*(void (__fastcall **)(__int64 (__fastcall **)(_QWORD, void *, _QWORD **), void *, volatile signed __int32 **))*v42)(
      v42,
      &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionSurface>,
      &v57);
    v38 = v57;
    winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateSurfaceBrush(
      (__int64 **)v9 + 3,
      &v51,
      (__int64 *)&v38);
    if ( v38 )
    {
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v38);
    }
    PaintBatch::CreateBlurEffectBrush((__int64)this, &v62, &v51, v10);
    v11 = (void (__fastcall ***)(_QWORD, void *, _QWORD))*winrt::impl::consume_Windows_UI_Composition_ICompositionCapabilitiesStatics<winrt::Windows::UI::Composition::ICompositionCapabilitiesStatics>::GetForCurrentView(
                                                            (__int64 *)&v39,
                                                            &v43);
    if ( v11 )
    {
      v59 = 0LL;
      (**v11)(v11, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionEffectBrush>, &v59);
      v12 = v59;
      v40 = v59;
    }
    else
    {
      v40 = 0LL;
      v12 = 0LL;
    }
    if ( v43 )
    {
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v43);
    }
    if ( v12 && anonymous_namespace_::IsCrossFadeAnimationEnabled() )
    {
      v14 = winrt::impl::consume_Windows_UI_Composition_ICompositionObject2<winrt::Windows::UI::Composition::CompositionEffectBrush>::Comment(
              (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))&v40,
              &v54,
              v13);
      v15 = winrt::operator==(v14, L"Crossfade");
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v54);
      if ( v15 )
      {
        winrt::param::hstring::hstring((winrt::param::hstring *)&v47, L"Crossfade.Weight");
        winrt::impl::consume_Windows_UI_Composition_ICompositionObject<winrt::Windows::UI::Composition::CompositionEffectBrush>::StopAnimation(
          (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))&v40,
          &v47);
      }
      PaintBatch::PruneExcessCrossFades(
        v16,
        (const struct winrt::Windows::UI::Composition::CompositionEffectBrush *)&v40,
        v17);
      PaintBatch::CreateCrossFadeEffectBrush((__int64)this, &v61, &v40, &v62);
      PaintBatch::CreateCrossFadeAnimation((__int64)this, &v60);
      if ( v61 )
      {
        v58 = 0LL;
        (**v61)(v61, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionBrush>, (__int64 *)&v58);
        v18 = (__int64)v58;
        v19 = v58;
      }
      else
      {
        v18 = 0LL;
        v19 = 0LL;
      }
      v43 = v18;
      LODWORD(v44) = 0;
      v45 = 0LL;
      v20 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *)))(*v39)[7])(v39);
      if ( v20 < 0 )
      {
        winrt::throw_hresult(v20, (unsigned int *)&v44, v21);
      }
      if ( v19 )
      {
        winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v43);
      }
      v65 = 0LL;
      LODWORD(v44) = 0;
      v45 = 0LL;
      v22 = (*((__int64 (__fastcall **)(__int64 (__fastcall **)(_QWORD, void *, _QWORD **), __int64 *))*v42 + 8))(
              v42,
              &v65);
      if ( v22 < 0 )
      {
        winrt::throw_hresult(v22, (unsigned int *)&v44, v23);
      }
      v41 = v65;
      winrt::impl::consume_Windows_UI_Composition_IVisual<winrt::Windows::UI::Composition::SpriteVisual>::Size(
        &v39,
        &v41,
        v23);
      v24 = (__int64 **)(this[4] + 6);
      LODWORD(v38) = 1;
      winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateScopedBatch(
        v24,
        &v46,
        (unsigned int *)&v38);
      if ( v60 )
      {
        v56 = 0LL;
        (**v60)(v60, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionAnimation>, &v56);
        v38 = (volatile signed __int32 *)v56;
      }
      else
      {
        v38 = 0LL;
      }
      *(_QWORD *)&v48 = 0x1000000001LL;
      v49 = L"Crossfade.Weight";
      v47 = &v48;
      winrt::impl::consume_Windows_UI_Composition_ICompositionObject<winrt::Windows::UI::Composition::CompositionEffectBrush>::StartAnimation(
        &v61,
        &v47,
        &v38);
      if ( v38 )
      {
        winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v38);
      }
      LODWORD(v44) = 0;
      v45 = 0LL;
      v25 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v46 + 64LL))(v46);
      if ( v25 < 0 )
      {
        winrt::throw_hresult(v25, (unsigned int *)&v44, v26);
      }
      v44 = v39;
      Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalAddRef((__int64 *)&v44);
      *(_QWORD *)&v45 = v61;
      Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalAddRef((__int64 *)&v45);
      *((_QWORD *)&v45 + 1) = v62;
      Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalAddRef((__int64 *)&v45 + 1);
      winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs_::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs___lambda_58915bd80b34b5a9dcf18c2ab98f5668___(
        &v50,
        (winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v44);
      v55 = 0LL;
      LODWORD(v47) = 0;
      v48 = 0LL;
      v27 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v46 + 88LL))(v46, v50, &v55);
      if ( v27 < 0 )
      {
        winrt::throw_hresult(v27, (unsigned int *)&v47, v28);
      }
      if ( v50 )
      {
        winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v50);
      }
      if ( v46 )
      {
        winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v46);
      }
      if ( v60 )
      {
        winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v60);
      }
      if ( v61 )
      {
        winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v61);
      }
    }
    else
    {
      if ( v62 )
      {
        v56 = 0LL;
        (**v62)(v62, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionBrush>, &v56);
        v29 = v56;
        v30 = v56;
      }
      else
      {
        v29 = 0LL;
        v30 = 0LL;
      }
      v41 = v29;
      LODWORD(v47) = 0;
      v48 = 0LL;
      v31 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *)))(*v39)[7])(v39);
      if ( v31 < 0 )
      {
        winrt::throw_hresult(v31, (unsigned int *)&v47, v32);
      }
      if ( v30 )
      {
        winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v41);
      }
      v60 = 0LL;
      LODWORD(v47) = 0;
      v48 = 0LL;
      v33 = (*((__int64 (__fastcall **)(__int64 (__fastcall **)(_QWORD, void *, _QWORD **), void (__fastcall ****)(_QWORD, void *, __int64 *)))*v42
             + 8))(
              v42,
              &v60);
      if ( v33 < 0 )
      {
        winrt::throw_hresult(v33, (unsigned int *)&v47, v34);
      }
      v58 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v60;
      winrt::impl::consume_Windows_UI_Composition_IVisual<winrt::Windows::UI::Composition::SpriteVisual>::Size(
        &v39,
        &v58,
        v34);
    }
    if ( v40 )
    {
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v40);
    }
    if ( v62 )
    {
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v62);
    }
    if ( v51 )
    {
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v51);
    }
    if ( v42 )
    {
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v42);
    }
  }
  else
  {
    v52 = (int *)((char *)a2 + 16);
    LODWORD(v38) = *((_DWORD *)a2 + 6) - *((_DWORD *)a2 + 4);
    v53 = (int *)((char *)a2 + 12);
    LODWORD(v40) = *((_DWORD *)a2 + 5) - *((_DWORD *)a2 + 3);
    DesktopWallpaperTelemetry::Skip<unsigned int const &,long const &,long const &,long,long,float const &,bool const &>(
      v6,
      (int *)a2 + 3,
      (int *)a2 + 4,
      (int *)&v40,
      (int *)&v38,
      (int *)a2 + 7,
      (char *)a2 + 32);
  }
  QualityDownscaleFactor = anonymous_namespace_::GetQualityDownscaleFactor();
  v36 = (float)*v52 / (float)QualityDownscaleFactor;
  *(float *)&v63 = (float)*v53 / (float)QualityDownscaleFactor;
  *((float *)&v63 + 1) = v36;
  v64 = 0;
  winrt::impl::consume_Windows_UI_Composition_IVisual<winrt::Windows::UI::Composition::SpriteVisual>::Offset(
    &v39,
    (__int64 *)&v63,
    v37);
  if ( v39 )
  {
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v39);
  }
  return 1;
}
