/*
 * XREFs of ?PostPresent@CLegacySwapChain@@IEAAX_N0@Z
 * Callers:
 *     ?Present@CLegacyStereoSwapChain@@UEAAJIIAEBV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@I@Z
 *     ?Present@CLegacySwapChain@@UEAAJIIAEBV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@I@Z
 *     ?PresentDFlip@CLegacyStereoSwapChain@@UEAAJII_NIPEAVIOverlayPlaneResource@@W4DXGI_COLOR_SPACE_TYPE@@W4DXGI_HDR_METADATA_TYPE@@PEBXAEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@5@Z
 *     ?PresentDFlip@CLegacySwapChain@@UEAAJII_NIPEAVIOverlayPlaneResource@@W4DXGI_COLOR_SPACE_TYPE@@W4DXGI_HDR_METADATA_TYPE@@PEBXAEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@5@Z
 *     ?PresentMPO@CLegacySwapChain@@UEAAJIIW4DXGI_HDR_METADATA_TYPE@@PEBXPEBUDWM_PRESENT_MULTIPLANE_OVERLAY@@I@Z
 * Callees:
 *     ?GetVidPnTargetId@CLegacySwapChain@@UEBAIXZ
 *     ?PostPresentForComputeScribble@CScribbleSwapChain@@IEAAX_N@Z
 *     ?SetScanoutPresentCount@CSwapChainBuffer@@UEAAXI@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 */

void __fastcall CLegacySwapChain::PostPresent(CLegacySwapChain *this, char a2, char a3)
{
  char v3; // bl
  __int64 v6; // rcx
  __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  CSwapChainBuffer *v9; // rcx
  void (__fastcall *v10)(CSwapChainBuffer *, int); // rax
  __int64 v11; // r8
  __int64 v12; // rdx
  int v13; // eax
  unsigned int v14; // [rsp+30h] [rbp-38h] BYREF
  _EVENT_DATA_DESCRIPTOR v15; // [rsp+38h] [rbp-30h] BYREF
  unsigned int *v16; // [rsp+48h] [rbp-20h]
  __int64 v17; // [rsp+50h] [rbp-18h]

  v3 = 0;
  if ( !a2 )
  {
    if ( !a3 )
    {
      v6 = *((_QWORD *)this + 36);
      v14 = 0;
      if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v6 + 120LL))(v6, &v14) >= 0 )
      {
        v7 = *((_QWORD *)this + 47);
        v8 = *((unsigned int *)this + 125);
        if ( v8 >= (*((_QWORD *)this + 48) - v7) >> 3 )
        {
          v9 = 0LL;
        }
        else
        {
          v9 = *(CSwapChainBuffer **)(v7 + 8 * v8);
        }
        v10 = *(void (__fastcall **)(CSwapChainBuffer *, int))(*(_QWORD *)v9 + 144LL);
        if ( v10 == CSwapChainBuffer::SetScanoutPresentCount )
        {
          CSwapChainBuffer::SetScanoutPresentCount(v9, v14);
        }
        else
        {
          v10(v9, v14);
        }
      }
    }
    *((_DWORD *)this + 125) = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 36) + 256LL))(*((_QWORD *)this + 36));
    **((_DWORD **)this + 23) = 0;
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x100000) != 0 )
    {
      v14 = *((_DWORD *)this + 125);
      v17 = 4LL;
      v16 = &v14;
      McGenEventWrite_EventWriteTransfer(
        &Microsoft_Windows_Dwm_Core_Provider_Context,
        &EVTDESC_LEGACYSWAPCHAIN_BUFFERFLIP,
        v11,
        2u,
        &v15);
    }
  }
  CLegacySwapChain::GetVidPnTargetId((CLegacySwapChain *)((char *)this + 24));
  if ( !a2 )
  {
    v13 = *((_DWORD *)this + 126);
    if ( v13 )
    {
      v3 = 1;
      *((_DWORD *)this + 126) = v13 - 1;
    }
  }
  LOBYTE(v12) = v3;
  CScribbleSwapChain::PostPresentForComputeScribble(this, v12);
}
