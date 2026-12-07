/*
 * XREFs of ?PostPresent@CLegacySwapChain@@IEAAX_N0@Z
 * Callers:
 *     ?Present@CLegacyStereoSwapChain@@UEAAJIIAEBV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@I@Z
 *     ?Present@CLegacySwapChain@@UEAAJIIAEBV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@I@Z
 *     ?PresentDFlip@CLegacyStereoSwapChain@@UEAAJII_NIPEAVIOverlayPlaneResource@@W4DXGI_COLOR_SPACE_TYPE@@W4DXGI_HDR_METADATA_TYPE@@PEBXAEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@5@Z
 *     ?PresentDFlip@CLegacySwapChain@@UEAAJII_NIPEAVIOverlayPlaneResource@@W4DXGI_COLOR_SPACE_TYPE@@W4DXGI_HDR_METADATA_TYPE@@PEBXAEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@5@Z
 *     ?PresentMPO@CLegacySwapChain@@UEAAJIIW4DXGI_HDR_METADATA_TYPE@@PEBXPEBUDWM_PRESENT_MULTIPLANE_OVERLAY@@I@Z
 * Callees:
 *     ?GetPhysicalBuffer@CLegacySwapChain@@UEBAPEAVISwapChainBuffer@@I@Z
 *     ?GetVidPnTargetId@CLegacySwapChain@@UEBAIXZ
 *     ?PostPresentForComputeScribble@CScribbleSwapChain@@IEAAX_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0t_EventWriteTransfer
 */

void __fastcall CLegacySwapChain::PostPresent(CLegacySwapChain *this, char a2, char a3)
{
  char v3; // bl
  __int64 v6; // rcx
  struct ISwapChainBuffer *PhysicalBuffer; // rax
  __int64 v8; // rdx
  int v9; // eax
  unsigned int v10; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  if ( !a2 )
  {
    if ( !a3 )
    {
      v6 = *((_QWORD *)this + 36);
      v10 = 0;
      if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v6 + 120LL))(v6, &v10) >= 0 )
      {
        PhysicalBuffer = CLegacySwapChain::GetPhysicalBuffer(
                           (CLegacySwapChain *)((char *)this + 24),
                           *((_DWORD *)this + 125));
        (*(void (__fastcall **)(struct ISwapChainBuffer *, _QWORD))(*(_QWORD *)PhysicalBuffer + 144LL))(
          PhysicalBuffer,
          v10);
      }
    }
    *((_DWORD *)this + 125) = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 36) + 256LL))(*((_QWORD *)this + 36));
    **((_DWORD **)this + 23) = 0;
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x80000) != 0 )
    {
      McTemplateU0t_EventWriteTransfer(
        &Microsoft_Windows_Dwm_Core_Provider_Context,
        &EVTDESC_LEGACYSWAPCHAIN_BUFFERFLIP,
        *((unsigned int *)this + 125));
    }
  }
  CLegacySwapChain::GetVidPnTargetId((CLegacySwapChain *)((char *)this + 24));
  if ( !a2 )
  {
    v9 = *((_DWORD *)this + 126);
    if ( v9 )
    {
      v3 = 1;
      *((_DWORD *)this + 126) = v9 - 1;
    }
  }
  LOBYTE(v8) = v3;
  CScribbleSwapChain::PostPresentForComputeScribble(this, v8);
}
