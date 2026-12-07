/*
 * XREFs of ?UpdateRefreshRate@CDDisplaySwapChain@@UEAAJXZ
 * Callers:
 *     ?Initialize@CDDisplaySwapChain@@IEAAJXZ
 *     ?ProcessUpdateRefreshRate@CDDisplayRenderTarget@@UEAAJPEAVCResourceTable@@PEBUtagMILCMD_RENDERTARGET_UPDATEREFRESHRATE@@@Z
 * Callees:
 *     ?GetRateInfoForTarget@CDDisplayManager@@QEAAJPEAUIDisplayTarget@Core@Display@Devices@Windows@@PEAVRefreshRateInfo@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Update@RefreshRateInfo@@QEAA_NAEBV1@@Z
 */

__int64 __fastcall CDDisplaySwapChain::UpdateRefreshRate(CDDisplaySwapChain *this)
{
  struct Windows::Devices::Display::Core::IDisplayTarget *v2; // rdx
  int RateInfoForTarget; // eax
  unsigned int v4; // edi
  char v6; // r10
  struct CComposition *v7; // rcx
  _QWORD v8[3]; // [rsp+20h] [rbp-38h] BYREF
  int v9; // [rsp+38h] [rbp-20h]
  int v10; // [rsp+3Ch] [rbp-1Ch]
  __int64 v11; // [rsp+40h] [rbp-18h]
  __int64 v12; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v8[1] = 0LL;
  v8[2] = 0LL;
  v2 = (struct Windows::Devices::Display::Core::IDisplayTarget *)*((_QWORD *)this + 49);
  v8[0] = 0x10000003CLL;
  v10 = 0;
  v9 = 1;
  v11 = 0LL;
  v12 = 0LL;
  RateInfoForTarget = CDDisplayManager::GetRateInfoForTarget(this, v2, (struct RefreshRateInfo *)v8);
  v4 = RateInfoForTarget;
  if ( RateInfoForTarget >= 0 )
  {
    if ( RefreshRateInfo::Update((CDDisplaySwapChain *)((char *)this + 104), (const struct RefreshRateInfo *)v8) )
    {
      if ( *((_QWORD *)this + 19) )
      {
        *((_QWORD *)this + 19) = 0LL;
      }
      v7 = g_pComposition;
      if ( v6 != *((_DWORD *)this + 32) > 1u )
      {
        *(_BYTE *)(*((_QWORD *)g_pComposition + 82) + 750LL) = 1;
      }
      *(_BYTE *)(*((_QWORD *)v7 + 82) + 749LL) = 1;
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      91LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\hw\\global\\ddisplayswapchain.cpp",
      (const char *)(unsigned int)RateInfoForTarget);
    return v4;
  }
}
