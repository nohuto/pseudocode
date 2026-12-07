/*
 * XREFs of ?PresentMPO@CDDisplaySwapChain@@UEAAJIIW4DXGI_HDR_METADATA_TYPE@@PEBXPEBUDWM_PRESENT_MULTIPLANE_OVERLAY@@I@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_UnpinForNoFlip@@@details@wil@@QEAA_NXZ
 *     ?CopyFrontToBackBuffer@COverlaySwapChain@@UEAAJXZ
 *     ?CreateScanout@CDDisplaySwapChain@@IEAAJIPEBUDWM_PRESENT_MULTIPLANE_OVERLAY@@IIPEAPEAUIDisplayScanout@Core@Display@Devices@Windows@@@Z
 *     ?ExecutePresent@CDDisplaySwapChain@@IEAAJPEAUIDisplayScanout@Core@Display@Devices@Windows@@PEBUDWM_PRESENT_MULTIPLANE_OVERLAY@@I@Z
 *     ?FindCachedDesktopScanout@CDDisplaySwapChain@@IEAAJ_NAEBUDWM_PRESENT_MULTIPLANE_OVERLAY@@PEAPEAUIDisplayScanout@Core@Display@Devices@Windows@@@Z
 *     ?FindCachedGeneralScanout@CDDisplaySwapChain@@IEAAJ_NIPEBUDWM_PRESENT_MULTIPLANE_OVERLAY@@IIW4ScanoutScaleMode@1@PEAPEAUIDisplayScanout@Core@Display@Devices@Windows@@@Z
 *     ?IsDesktopOverlayPlaneResource@@YA_NPEBVIOverlayPlaneResource@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NoSequencePresent@CDelayUnpin@CD3DDevice@@QEAAXU_LUID@@I@Z
 *     ?PostPresent@CDDisplaySwapChain@@IEAAX_N0@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetPerPresentDisplayScanoutOptions@CDDisplaySwapChain@@IEAAJPEBUDWM_PRESENT_MULTIPLANE_OVERLAY@@IPEAUIDisplayScanout@Core@Display@Devices@Windows@@_NW4DXGI_HDR_METADATA_TYPE@@PEBX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDDisplaySwapChain::PresentMPO(
        CDDisplaySwapChain *this,
        __int64 a2,
        char a3,
        enum DXGI_HDR_METADATA_TYPE a4,
        void *a5,
        const struct DWM_PRESENT_MULTIPLANE_OVERLAY *a6,
        unsigned int a7)
{
  CDDisplaySwapChain *v7; // r14
  bool v10; // r15
  struct Windows::Devices::Display::Core::IDisplayScanout *v11; // rbx
  int v12; // eax
  struct _LUID v13; // rdx
  __int64 v14; // r9
  DWORD v15; // edi
  struct DWM_PRESENT_MULTIPLANE_OVERLAY *v16; // rsi
  unsigned int v17; // ebp
  signed __int32 CachedDesktopScanout; // eax
  signed __int32 v19; // eax
  __int64 v21; // r11
  int v22; // r8d
  CD3DDevice::CDelayUnpin *v23; // r10
  CD3DDevice::CDelayUnpin *v24; // r11
  __int64 v25; // r10
  signed __int32 v26; // eax
  signed __int32 CachedGeneralScanout; // eax
  __int64 v28; // [rsp+20h] [rbp-48h]
  unsigned int v29; // [rsp+20h] [rbp-48h]
  __int64 v30; // [rsp+28h] [rbp-40h]
  void *v31; // [rsp+30h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  struct Windows::Devices::Display::Core::IDisplayScanout *v33; // [rsp+70h] [rbp+8h] BYREF

  v7 = (CDDisplaySwapChain *)((char *)this - 24);
  v10 = (a3 & 2) != 0;
  v11 = 0LL;
  if ( (a3 & 2) != 0 )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_UnpinForNoFlip>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_UnpinForNoFlip>::GetImpl'::`2'::impl) )
    {
      v21 = *((_QWORD *)this + 5);
      v22 = *((_DWORD *)this + 12);
      v13 = *(struct _LUID *)((char *)this + 52);
      v23 = *(CD3DDevice::CDelayUnpin **)(v21 + 1232);
      v24 = *(CD3DDevice::CDelayUnpin **)(v21 + 1240);
      while ( v23 != v24 )
      {
        CD3DDevice::CDelayUnpin::NoSequencePresent(v23, v13, v22);
        v23 = (CD3DDevice::CDelayUnpin *)(v25 + 64);
      }
    }
  }
  else
  {
    v12 = COverlaySwapChain::CopyFrontToBackBuffer(this);
    v15 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        375LL,
        (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\hw\\global\\DDisplaySwapchain.h",
        (const char *)(unsigned int)v12);
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v15, 0x1C2u, 0LL);
      goto LABEL_12;
    }
  }
  v16 = a6;
  v17 = a7;
  if ( !CCommonRegistryData::EnableDDisplayScanoutCaching )
  {
    v33 = 0LL;
    v26 = CDDisplaySwapChain::CreateScanout(v7, a7, a6, v14, v28, &v33);
    v15 = v26;
    if ( v26 >= 0 )
    {
      goto LABEL_9;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v26, 0x1E8u, 0LL);
LABEL_20:
    v11 = v33;
    goto LABEL_12;
  }
  if ( a7 != 1
    || *(_DWORD *)a6
    || !*((_BYTE *)a6 + 4)
    || !IsDesktopOverlayPlaneResource(*((const struct IOverlayPlaneResource **)a6 + 1)) )
  {
    v33 = 0LL;
    CachedGeneralScanout = CDDisplaySwapChain::FindCachedGeneralScanout(
                             (__int64 **)v7,
                             v13.LowPart,
                             v17,
                             v16,
                             v28,
                             v30,
                             (__int64)v31,
                             &v33);
    v15 = CachedGeneralScanout;
    if ( CachedGeneralScanout >= 0 )
    {
      goto LABEL_9;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, CachedGeneralScanout, 0x1DCu, 0LL);
    goto LABEL_20;
  }
  v33 = 0LL;
  CachedDesktopScanout = CDDisplaySwapChain::FindCachedDesktopScanout(v7, v10, v16, &v33);
  v15 = CachedDesktopScanout;
  if ( CachedDesktopScanout < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, CachedDesktopScanout, 0x1D0u, 0LL);
    goto LABEL_20;
  }
LABEL_9:
  v11 = v33;
  v19 = CDDisplaySwapChain::SetPerPresentDisplayScanoutOptions(
          v7,
          v16,
          v17,
          (void (__fastcall ***)(struct Windows::Devices::Display::Core::IDisplayScanout *, GUID *, __int64 *))v33,
          v10,
          a4,
          a5);
  v15 = v19;
  if ( v19 < 0 )
  {
    v29 = 498;
  }
  else
  {
    v19 = CDDisplaySwapChain::ExecutePresent(v7, v11, v16, v17);
    v15 = v19;
    if ( v19 >= 0 )
    {
      CDDisplaySwapChain::PostPresent(v7, v10, v19 == 142213121);
      goto LABEL_12;
    }
    v29 = 504;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v19, v29, 0LL);
LABEL_12:
  if ( v11 )
  {
    (*(void (__fastcall **)(struct Windows::Devices::Display::Core::IDisplayScanout *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return v15;
}
