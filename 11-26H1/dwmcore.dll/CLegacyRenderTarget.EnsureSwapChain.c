/*
 * XREFs of ?EnsureSwapChain@CLegacyRenderTarget@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopDWMCursor@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HwProtectionModeChange@@@details@wil@@QEAA_NXZ
 *     ?CreateConversionSwapChain@CD3DDevice@@QEAAJPEAUIDXGIOutput@@AEBUD2D_SIZE_U@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@IPEAPEAVCLegacySwapChain@@@Z
 *     ?CreateLegacySwapChain@CD3DDevice@@QEAAJPEAUIDXGIOutput@@AEBUD2D_SIZE_U@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@I_NPEAPEAVCLegacySwapChain@@@Z
 *     ?EnsureDXGIOutput@CLegacyRenderTarget@@IEAAJXZ
 *     ?GetDevice@CDeviceManager@@QEAAJU_LUID@@PEAPEAVCD3DDevice@@@Z
 *     ?HandleDDAArrivalOrDeparture@CLegacyRenderTarget@@UEAAJXZ
 *     ?Initialize@CMonitorTransform@@QEAAXAEBUD2D_SIZE_U@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@MMW4DXGI_MODE_ROTATION@@PEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@MMM@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnBufferResize@COverlayContext@@QEAAXXZ
 *     ?OnSwapChainCreated@COverlayContext@@QEAAXXZ
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Reset@CTargetStats@@QEAAXIPEAVIOverlaySwapChain@@@Z
 *     ?SetFullDirty@?$CTargetDirtyBase@$07@@QEAAXXZ
 *     ?UpdateHardwareProtection@CLegacyRenderTarget@@IEAAXXZ
 *     ?UpdateMPOCaps@CLegacyRenderTarget@@UEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CLegacyRenderTarget::EnsureSwapChain(CLegacyRenderTarget *this, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 *v4; // rsi
  unsigned int v6; // ebx
  __int64 v7; // rcx
  signed __int32 v8; // eax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  unsigned int v12; // xmm1_4
  float v13; // xmm3_4
  signed __int32 v14; // eax
  signed __int32 Device; // eax
  signed __int32 ConversionSwapChain; // eax
  signed __int32 LegacySwapChain; // eax
  signed __int32 updated; // eax
  signed __int32 v19; // eax
  CComposition *v20; // rdx
  signed __int32 v21; // eax
  __int64 v23[2]; // [rsp+50h] [rbp-10h] BYREF
  struct IDXGIOutput *v24; // [rsp+90h] [rbp+30h] BYREF
  struct CD3DDevice *v25; // [rsp+98h] [rbp+38h] BYREF

  v4 = (__int64 *)((char *)this + 200);
  v6 = 0;
  v7 = *((_QWORD *)this + 25);
  if ( !v7 )
  {
    v24 = 0LL;
    v25 = 0LL;
    v8 = CLegacyRenderTarget::EnsureDXGIOutput(this, a2, a3, a4);
    v6 = v8;
    if ( v8 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180389F58, 4u, v8, 0x452u, 0LL);
      goto LABEL_29;
    }
    if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDWMCursor>::__private_IsEnabled(
                             (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopDWMCursor>::GetImpl'::`2'::impl,
                             v9,
                             v10,
                             v11) )
    {
      v12 = *((_DWORD *)this + 7608);
      v13 = *((float *)this + 7510);
      *(_OWORD *)v23 = *((_OWORD *)this + 1880);
      CMonitorTransform::Initialize(
        (CLegacyRenderTarget *)((char *)this + 30040),
        (struct D2D_SIZE_U *)this + 15,
        (__int64)this + 30048,
        v13,
        *((_DWORD *)this + 7511),
        *((_DWORD *)this + 7534),
        v23,
        *((_DWORD *)this + 7607),
        v12,
        *((_DWORD *)this + 7609));
    }
    if ( v24 )
    {
      ((void (__fastcall *)(struct IDXGIOutput *))v24->lpVtbl->Release)(v24);
    }
    v14 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IDXGIOutput **))this + 24))(
            *((_QWORD *)this + 24),
            &GUID_ae02eedb_c735_4690_8d52_5a8dc20213aa,
            &v24);
    v6 = v14;
    if ( v14 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180389F58, 4u, v14, 0x467u, 0LL);
      goto LABEL_29;
    }
    wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>::reset((__int64 *)&v25);
    Device = CDeviceManager::GetDevice(
               (CDeviceManager *)&g_DeviceManager,
               *(struct _LUID *)((char *)this + 32320),
               &v25);
    v6 = Device;
    if ( Device < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180389F58, 4u, Device, 0x469u, 0LL);
      goto LABEL_29;
    }
    if ( *((_DWORD *)this + 34) < 2u )
    {
      wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset(v4);
      LegacySwapChain = CD3DDevice::CreateLegacySwapChain(
                          (_SLIST_HEADER *)v25,
                          v24,
                          (const struct D2D_SIZE_U *)this + 15,
                          (enum DXGI_FORMAT *)this + 32,
                          (CLegacyRenderTarget *)((char *)this + 32320),
                          *((_DWORD *)this + 8079),
                          *((_BYTE *)this + 32731),
                          (struct CLegacySwapChain **)v4);
      v6 = LegacySwapChain;
      if ( LegacySwapChain < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180389F58, 4u, LegacySwapChain, 0x478u, 0LL);
        goto LABEL_29;
      }
    }
    else
    {
      *((_BYTE *)this + 32731) = 0;
      wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset(v4);
      ConversionSwapChain = CD3DDevice::CreateConversionSwapChain(
                              v25,
                              v24,
                              (const struct D2D_SIZE_U *)this + 15,
                              (CLegacyRenderTarget *)((char *)this + 128),
                              (CLegacyRenderTarget *)((char *)this + 32320),
                              *((_DWORD *)this + 8079),
                              (struct CLegacySwapChain **)v4);
      v6 = ConversionSwapChain;
      if ( ConversionSwapChain < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180389F58, 4u, ConversionSwapChain, 0x485u, 0LL);
LABEL_29:
        wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>::~com_ptr_t<CD3DDevice,wil::err_returncode_policy>(&v25);
        wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v24);
        if ( (v6 & 0x80000000) == 0 )
        {
          return v6;
        }
        if ( v6 == -2003304306 && *((_BYTE *)this + 32731) )
        {
          *((_BYTE *)this + 32731) = 0;
        }
LABEL_33:
        (*(void (__fastcall **)(char *))(*((_QWORD *)this + 20) + 232LL))((char *)this + 160);
        return v6;
      }
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HwProtectionModeChange>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HwProtectionModeChange>::GetImpl'::`2'::impl) )
    {
      CLegacyRenderTarget::UpdateHardwareProtection((struct _LUID *)this);
    }
    COverlayContext::OnSwapChainCreated((CLegacyRenderTarget *)((char *)this + 216));
    COverlayContext::OnBufferResize((CLegacyRenderTarget *)((char *)this + 216));
    CTargetDirtyBase<8>::SetFullDirty((__int64)this + 30440);
    updated = CLegacyRenderTarget::UpdateMPOCaps((CLegacyRenderTarget *)((char *)this + 160));
    v6 = updated;
    if ( updated < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180389F58, 4u, updated, 0x492u, 0LL);
    }
    else
    {
      CTargetStats::Reset(
        (CLegacyRenderTarget *)((char *)this + 32344),
        *((_DWORD *)this + 8078),
        (struct IOverlaySwapChain *)((*v4 + 24) & -(__int64)(*v4 != 0)));
      v19 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(*v4 + 24) + 296LL))(*v4 + 24);
      if ( v19 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180389F58, 4u, v19, 0x496u, 0LL);
      }
      v20 = g_pComposition;
      *(_BYTE *)(*((_QWORD *)g_pComposition + 82) + 750LL) = 1;
      *(_BYTE *)(*((_QWORD *)v20 + 82) + 749LL) = 1;
      v21 = CLegacyRenderTarget::HandleDDAArrivalOrDeparture((CLegacyRenderTarget *)((char *)this + 160));
      v6 = v21;
      if ( v21 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180389F58, 4u, v21, 0x49Cu, 0LL);
      }
      else
      {
        *((_BYTE *)this + 32728) = 1;
      }
    }
    goto LABEL_29;
  }
  if ( (*(int (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)(v7 + 24) + 24LL))(v7 + 24, a2, a3, a4) < 0 )
  {
    v6 = -2003304442;
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180389F58, 4u, 0x88980006, 0x44Au, 0LL);
    goto LABEL_33;
  }
  CLegacyRenderTarget::UpdateHardwareProtection((struct _LUID *)this);
  return v6;
}
