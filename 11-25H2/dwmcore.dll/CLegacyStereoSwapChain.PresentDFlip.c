/*
 * XREFs of ?PresentDFlip@CLegacyStereoSwapChain@@UEAAJII_NIPEAVIOverlayPlaneResource@@W4DXGI_COLOR_SPACE_TYPE@@W4DXGI_HDR_METADATA_TYPE@@PEBXAEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@5@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsDesktopOverlayPlaneResource@@YA_NPEBVIOverlayPlaneResource@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PostPresent@CLegacySwapChain@@IEAAX_N0@Z
 *     ?Present@CD3DDevice@@QEAAJPEAUIDXGISwapChainDWM1@@IIIPEAUIDXGIResource@@PEBUtagRECT@@I@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0x_EventWriteTransfer
 */

__int64 __fastcall CLegacyStereoSwapChain::PresentDFlip(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        struct IOverlayPlaneResource *a6)
{
  signed __int32 v7; // ebx
  __int64 v8; // rcx

  if ( IsDesktopOverlayPlaneResource(a6)
    || (*(__int64 (__fastcall **)(struct IOverlayPlaneResource *, _QWORD))(*(_QWORD *)a6 + 40LL))(a6, 0LL) )
  {
    v7 = CD3DDevice::Present(*(CD3DDevice **)(a1 + 40), *(struct IDXGISwapChainDWM1 **)(a1 + 264));
    if ( v7 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, 0xBFu, 0LL);
    }
    else
    {
      if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
      {
        McTemplateU0x_EventWriteTransfer(v8, &EVTDESC_ETWGUID_DIRECTFLIP_PRESENTEVENT, *(unsigned int *)(a1 + 88));
      }
      CLegacySwapChain::PostPresent((CLegacySwapChain *)(a1 - 24), 0, v7 == 142213121);
    }
  }
  else
  {
    v7 = -2003304442;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88980006, 0xB7u, 0LL);
  }
  return (unsigned int)v7;
}
