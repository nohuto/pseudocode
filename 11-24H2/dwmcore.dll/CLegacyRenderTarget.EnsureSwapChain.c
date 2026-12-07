/*
 * XREFs of ?EnsureSwapChain@CLegacyRenderTarget@@MEAAJXZ
 * Callers:
 *     ?CheckOcclusionState@CLegacyRenderTarget@@UEAAJ_N@Z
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
 *     ?IsValid@CLegacySwapChain@@UEBAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnSwapChainCreated@COverlayContext@@QEAAXXZ
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Reset@CTargetStats@@QEAAXIPEAVIOverlaySwapChain@@@Z
 *     ?SetFullDirty@?$CTargetDirtyBase@$07@@QEAAXXZ
 *     ?UpdateHardwareProtection@CLegacyRenderTarget@@IEAAXXZ
 *     ?UpdateMPOCaps@CLegacyRenderTarget@@UEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CLegacyRenderTarget::EnsureSwapChain(CLegacyRenderTarget *this, __int64 a2, __int64 a3)
{
  __int64 *v3; // rsi
  unsigned int v5; // edi
  __int64 v6; // rcx
  CLegacySwapChain *v7; // rcx
  __int64 (*v8)(void); // rax
  int IsValid; // eax
  signed __int32 v11; // eax
  __int64 v12; // rdx
  __int64 v13; // r8
  int v14; // xmm1_4
  float v15; // xmm3_4
  struct IDXGIOutput *v16; // rcx
  signed __int32 v17; // eax
  signed __int32 Device; // eax
  signed __int32 ConversionSwapChain; // eax
  signed __int32 LegacySwapChain; // eax
  signed __int32 updated; // eax
  struct CComposition *v22; // rdx
  signed __int32 v23; // eax
  __int64 v24[2]; // [rsp+50h] [rbp-10h] BYREF
  struct IDXGIOutput *v25; // [rsp+90h] [rbp+30h] BYREF
  struct CD3DDevice *v26; // [rsp+98h] [rbp+38h] BYREF

  v3 = (__int64 *)((char *)this + 200);
  v5 = 0;
  v6 = *((_QWORD *)this + 25);
  if ( !v6 )
  {
    v25 = 0LL;
    v26 = 0LL;
    v11 = CLegacyRenderTarget::EnsureDXGIOutput(this, a2, a3);
    v5 = v11;
    if ( v11 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180344DB0, 4u, v11, 0x460u, 0LL);
      goto LABEL_31;
    }
    if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDWMCursor>::__private_IsEnabled(
                             (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopDWMCursor>::GetImpl'::`2'::impl,
                             v12,
                             v13) )
    {
      v14 = *((_DWORD *)this + 7697);
      v15 = *((float *)this + 7622);
      *(_OWORD *)v24 = *((_OWORD *)this + 1908);
      CMonitorTransform::Initialize(
        (CLegacyRenderTarget *)((char *)this + 30488),
        (struct D2D_SIZE_U *)this + 15,
        (const struct D2D_RECT_F *)this + 1906,
        v15,
        *((_DWORD *)this + 7623),
        *((_DWORD *)this + 7642),
        (int *)v24,
        *((_DWORD *)this + 7696),
        v14,
        *((_DWORD *)this + 7698));
    }
    v16 = v25;
    v25 = 0LL;
    if ( v16 )
    {
      ((void (__fastcall *)(struct IDXGIOutput *))v16->lpVtbl->Release)(v16);
    }
    v17 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IDXGIOutput **))this + 24))(
            *((_QWORD *)this + 24),
            &GUID_ae02eedb_c735_4690_8d52_5a8dc20213aa,
            &v25);
    v5 = v17;
    if ( v17 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180344DB0, 4u, v17, 0x474u, 0LL);
      goto LABEL_31;
    }
    wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>::reset((volatile signed __int32 **)&v26);
    Device = CDeviceManager::GetDevice(
               (CDeviceManager *)&g_DeviceManager,
               *(struct _LUID *)((char *)this + 33112),
               &v26);
    v5 = Device;
    if ( Device < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180344DB0, 4u, Device, 0x476u, 0LL);
      goto LABEL_31;
    }
    if ( *((_DWORD *)this + 34) <= 1u )
    {
      wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset(v3);
      LegacySwapChain = CD3DDevice::CreateLegacySwapChain(
                          v26,
                          v25,
                          (const struct D2D_SIZE_U *)this + 15,
                          (CLegacyRenderTarget *)((char *)this + 128),
                          (CLegacyRenderTarget *)((char *)this + 33112),
                          *((_DWORD *)this + 8277),
                          *((_BYTE *)this + 33523),
                          (struct CLegacySwapChain **)v3);
      v5 = LegacySwapChain;
      if ( LegacySwapChain < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180344DB0, 4u, LegacySwapChain, 0x485u, 0LL);
        goto LABEL_31;
      }
    }
    else
    {
      *((_BYTE *)this + 33523) = 0;
      wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset(v3);
      ConversionSwapChain = CD3DDevice::CreateConversionSwapChain(
                              v26,
                              v25,
                              (const struct D2D_SIZE_U *)this + 15,
                              (CLegacyRenderTarget *)((char *)this + 128),
                              (CLegacyRenderTarget *)((char *)this + 33112),
                              *((_DWORD *)this + 8277),
                              (struct CLegacySwapChain **)v3);
      v5 = ConversionSwapChain;
      if ( ConversionSwapChain < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180344DB0, 4u, ConversionSwapChain, 0x492u, 0LL);
LABEL_31:
        wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>::~com_ptr_t<CD3DDevice,wil::err_returncode_policy>(&v26);
        wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v25);
        if ( (v5 & 0x80000000) == 0 )
        {
          return v5;
        }
        if ( v5 == -2003304306 && *((_BYTE *)this + 33523) )
        {
          *((_BYTE *)this + 33523) = 0;
        }
LABEL_35:
        (*(void (__fastcall **)(char *))(*((_QWORD *)this + 20) + 232LL))((char *)this + 160);
        return v5;
      }
    }
    CTargetStats::Reset(
      (CLegacyRenderTarget *)((char *)this + 33136),
      *((_DWORD *)this + 8276),
      (struct IOverlaySwapChain *)((*((_QWORD *)this + 25) + 24LL) & -(__int64)(*((_QWORD *)this + 25) != 0LL)));
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HwProtectionModeChange>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HwProtectionModeChange>::GetImpl'::`2'::impl) )
    {
      CLegacyRenderTarget::UpdateHardwareProtection((struct _LUID *)this);
    }
    COverlayContext::OnSwapChainCreated((CLegacyRenderTarget *)((char *)this + 216));
    updated = CLegacyRenderTarget::UpdateMPOCaps((CLegacyRenderTarget *)((char *)this + 160));
    v5 = updated;
    if ( updated < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180344DB0, 4u, updated, 0x4A0u, 0LL);
    }
    else
    {
      v22 = g_pComposition;
      *(_BYTE *)(*((_QWORD *)g_pComposition + 82) + 750LL) = 1;
      *(_BYTE *)(*((_QWORD *)v22 + 82) + 749LL) = 1;
      v23 = CLegacyRenderTarget::HandleDDAArrivalOrDeparture((CLegacyRenderTarget *)((char *)this + 160));
      v5 = v23;
      if ( v23 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180344DB0, 4u, v23, 0x4A6u, 0LL);
      }
      else
      {
        *((_BYTE *)this + 33520) = 1;
        CTargetDirtyBase<8>::SetFullDirty((__int64)this + 30816);
      }
    }
    goto LABEL_31;
  }
  v7 = (CLegacySwapChain *)(v6 + 24);
  v8 = *(__int64 (**)(void))(*(_QWORD *)v7 + 24LL);
  if ( (char *)v8 == (char *)CLegacySwapChain::IsValid )
  {
    IsValid = CLegacySwapChain::IsValid(v7);
  }
  else
  {
    IsValid = v8();
  }
  if ( IsValid < 0 )
  {
    v5 = -2003304442;
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180344DB0, 4u, 0x88980006, 0x458u, 0LL);
    goto LABEL_35;
  }
  CLegacyRenderTarget::UpdateHardwareProtection((struct _LUID *)this);
  return v5;
}
