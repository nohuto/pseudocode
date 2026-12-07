/*
 * XREFs of ??0CMagnifierRenderTarget@@AEAA@PEAVCComposition@@@Z
 * Callers:
 *     ?Create@CResourceFactory@@SAJPEAVCComposition@@PEAVCChannelContext@@W4MIL_RESOURCE_TYPE@@PEAPEAVCResource@@@Z
 * Callees:
 *     ??0COffScreenRenderTarget@@IEAA@PEAVCComposition@@AEBVCResourceTag@@W4DirtyRegionMode@0@@Z
 */

CMagnifierRenderTarget *__fastcall CMagnifierRenderTarget::CMagnifierRenderTarget(
        CMagnifierRenderTarget *this,
        struct CComposition *a2)
{
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF
  __int64 v5; // [rsp+28h] [rbp-10h]

  LODWORD(v5) = 28;
  COffScreenRenderTarget::COffScreenRenderTarget(
    (unsigned __int64)this,
    a2,
    (__int64)&v4,
    0,
    (__int64)"DWM Rendertarget (magnifier)",
    v5);
  *(_QWORD *)this = &CMagnifierRenderTarget::`vftable'{for `CNotificationResource'};
  *((_QWORD *)this + 10) = &CRemoteAppRenderTarget::`vftable'{for `IPixelFormat'};
  *((_QWORD *)this + 11) = &CIndirectSwapchainRenderTarget::`vftable'{for `IVisualTreeClient'};
  *((_QWORD *)this + 12) = &COffScreenRenderTarget::`vftable'{for `IRenderTarget'};
  *((_QWORD *)this + 368) = 0LL;
  *((_WORD *)this + 1476) = 0;
  *((_QWORD *)this + 363) = 0LL;
  *((_QWORD *)this + 364) = 0x3FF0000000000000LL;
  *((_QWORD *)this + 365) = 0x3FF0000000000000LL;
  *((_QWORD *)this + 366) = 0x3FF0000000000000LL;
  *((_QWORD *)this + 367) = 0x3FF0000000000000LL;
  return this;
}
