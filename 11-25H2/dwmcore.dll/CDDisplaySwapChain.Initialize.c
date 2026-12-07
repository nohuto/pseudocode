/*
 * XREFs of ?Initialize@CDDisplaySwapChain@@IEAAJXZ
 * Callers:
 *     ?CreateDDisplaySwapchainForSource@CDDisplayManager@@QEAAJPEAVCD3DDevice@@AEBVRenderTargetInfo@@IAEBUPixelFormatInfo@@AEBUD2D_SIZE_U@@IPEAXPEAPEAVCDDisplaySwapChain@@@Z
 * Callees:
 *     ?EnsureDisplayBuffers@CDDisplaySwapChain@@QEAAJXZ
 *     ?InitializeVBlankWaitEventHandle@CDDisplaySwapChain@@IEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateRefreshRate@CDDisplaySwapChain@@UEAAJXZ
 */

__int64 __fastcall CDDisplaySwapChain::Initialize(CDDisplaySwapChain *this)
{
  int updated; // edi
  __int64 v3; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  updated = CDDisplaySwapChain::EnsureDisplayBuffers(this);
  if ( updated < 0 )
  {
    v3 = 46LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v3,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\hw\\global\\ddisplayswapchain.cpp",
      (const char *)(unsigned int)updated);
    return (unsigned int)updated;
  }
  updated = CDDisplaySwapChain::UpdateRefreshRate((CDDisplaySwapChain *)((char *)this + 24));
  if ( updated < 0 )
  {
    v3 = 48LL;
    goto LABEL_3;
  }
  CDDisplaySwapChain::InitializeVBlankWaitEventHandle(this);
  return 0LL;
}
