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
 *     ?NotifyNoSequencePresent@CD3DDevice@@QEAAXU_LUID@@I@Z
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
        _OWORD *a5,
        const struct DWM_PRESENT_MULTIPLANE_OVERLAY *a6,
        unsigned int a7)
{
  CDDisplaySwapChain *v7; // r14
  bool v10; // r15
  struct Windows::Devices::Display::Core::IDisplayScanout *v11; // rbx
  char v12; // dl
  __int64 v13; // r9
  struct DWM_PRESENT_MULTIPLANE_OVERLAY *v14; // rsi
  unsigned int v15; // ebp
  signed __int32 CachedDesktopScanout; // eax
  DWORD v17; // edi
  signed __int32 v18; // eax
  __int64 v19; // rdx
  int v21; // eax
  signed __int32 v22; // eax
  signed __int32 CachedGeneralScanout; // eax
  __int64 v24; // [rsp+20h] [rbp-48h]
  unsigned int v25; // [rsp+20h] [rbp-48h]
  __int64 v26; // [rsp+28h] [rbp-40h]
  void *v27; // [rsp+30h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  struct Windows::Devices::Display::Core::IDisplayScanout *v29; // [rsp+70h] [rbp+8h] BYREF

  v7 = (CDDisplaySwapChain *)((char *)this - 24);
  v10 = (a3 & 2) != 0;
  v11 = 0LL;
  if ( (a3 & 2) != 0 )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_UnpinForNoFlip>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_UnpinForNoFlip>::GetImpl'::`2'::impl) )
    {
      CD3DDevice::NotifyNoSequencePresent(
        *((CD3DDevice **)this + 5),
        *(struct _LUID *)((char *)this + 52),
        *((_DWORD *)this + 12));
    }
  }
  else
  {
    v21 = COverlaySwapChain::CopyFrontToBackBuffer(this);
    v17 = v21;
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        360LL,
        (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\hw\\global\\DDisplaySwapchain.h",
        (const char *)(unsigned int)v21);
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v17, 0x1C5u, 0LL);
      goto LABEL_13;
    }
  }
  v14 = a6;
  v15 = a7;
  if ( !CCommonRegistryData::EnableDDisplayScanoutCaching )
  {
    v29 = 0LL;
    v22 = CDDisplaySwapChain::CreateScanout(v7, a7, a6, v13, v24, &v29);
    v17 = v22;
    if ( v22 >= 0 )
    {
      goto LABEL_10;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v22, 0x1EBu, 0LL);
LABEL_19:
    v11 = v29;
    goto LABEL_13;
  }
  if ( a7 != 1
    || *(_DWORD *)a6
    || !*((_BYTE *)a6 + 4)
    || !IsDesktopOverlayPlaneResource(*((const struct IOverlayPlaneResource **)a6 + 1)) )
  {
    v29 = 0LL;
    CachedGeneralScanout = CDDisplaySwapChain::FindCachedGeneralScanout(
                             (__int64 **)v7,
                             v12,
                             v15,
                             v14,
                             v24,
                             v26,
                             (__int64)v27,
                             &v29);
    v17 = CachedGeneralScanout;
    if ( CachedGeneralScanout >= 0 )
    {
      goto LABEL_10;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, CachedGeneralScanout, 0x1DFu, 0LL);
    goto LABEL_19;
  }
  v29 = 0LL;
  CachedDesktopScanout = CDDisplaySwapChain::FindCachedDesktopScanout(v7, v10, v14, &v29);
  v17 = CachedDesktopScanout;
  if ( CachedDesktopScanout < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, CachedDesktopScanout, 0x1D3u, 0LL);
    goto LABEL_19;
  }
LABEL_10:
  v11 = v29;
  v18 = CDDisplaySwapChain::SetPerPresentDisplayScanoutOptions(
          v7,
          v14,
          v15,
          (void (__fastcall ***)(struct Windows::Devices::Display::Core::IDisplayScanout *, GUID *, __int64 *))v29,
          v10,
          a4,
          a5);
  v17 = v18;
  if ( v18 < 0 )
  {
    v25 = 501;
  }
  else
  {
    v18 = CDDisplaySwapChain::ExecutePresent(v7, v11, v14, v15);
    v17 = v18;
    if ( v18 >= 0 )
    {
      LOBYTE(v19) = v10;
      CDDisplaySwapChain::PostPresent(v7, v19, v18 == 142213121);
      goto LABEL_13;
    }
    v25 = 507;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v18, v25, 0LL);
LABEL_13:
  if ( v11 )
  {
    (*(void (__fastcall **)(struct Windows::Devices::Display::Core::IDisplayScanout *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return v17;
}
