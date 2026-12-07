/*
 * XREFs of ??0CCaptureRenderTarget@@IEAA@PEAVCComposition@@@Z
 * Callers:
 *     ??0CVirtualMonitorCaptureRenderTarget@@IEAA@PEAVCComposition@@@Z
 *     ?Create@CResourceFactory@@SAJPEAVCComposition@@PEAVCChannelContext@@W4MIL_RESOURCE_TYPE@@PEAPEAVCResource@@@Z
 * Callees:
 *     ??0?$CMergedRectBase@$03@@QEAA@_N@Z
 *     ??0COffScreenRenderTarget@@IEAA@PEAVCComposition@@AEBVCResourceTag@@W4DirtyRegionMode@0@@Z
 *     ?AddCursorVisualListener@CComposition@@QEAAXPEAVCResource@@@Z
 */

CCaptureRenderTarget *__fastcall CCaptureRenderTarget::CCaptureRenderTarget(
        CCaptureRenderTarget *this,
        struct CComposition *a2)
{
  CComposition *v3; // rcx
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF
  __int64 v6; // [rsp+28h] [rbp-10h]

  LODWORD(v6) = 26;
  COffScreenRenderTarget::COffScreenRenderTarget(
    (unsigned __int64)this,
    a2,
    (__int64)&v5,
    1,
    (__int64)"DWM Rendertarget (capture)",
    v6);
  *(_QWORD *)this = &CCaptureRenderTarget::`vftable'{for `CNotificationResource'};
  *((_QWORD *)this + 10) = &CRemoteAppRenderTarget::`vftable'{for `IPixelFormat'};
  *((_QWORD *)this + 11) = &CIndirectSwapchainRenderTarget::`vftable'{for `IVisualTreeClient'};
  *((_QWORD *)this + 12) = &CCaptureRenderTarget::`vftable'{for `IRenderTarget'};
  *((_QWORD *)this + 337) = &CCaptureRenderTarget::`vftable';
  *((_QWORD *)this + 338) = 0LL;
  CMergedRectBase<4>::CMergedRectBase<4>((__int64)this + 2728, 0);
  *((_BYTE *)this + 2900) = 0;
  *((_QWORD *)this + 365) = 0LL;
  *((_QWORD *)this + 366) = 0LL;
  *((_QWORD *)this + 367) = 0LL;
  *((_QWORD *)this + 368) = 0LL;
  *((_QWORD *)this + 370) = 0LL;
  *((_QWORD *)this + 372) = 0LL;
  *((_QWORD *)this + 373) = 0LL;
  *((_QWORD *)this + 374) = 0LL;
  *((_QWORD *)this + 375) = 0LL;
  *((_QWORD *)this + 376) = 0LL;
  *((_QWORD *)this + 377) = 0LL;
  *((_QWORD *)this + 378) = 0LL;
  *((_QWORD *)this + 379) = 0LL;
  *((_QWORD *)this + 380) = 0LL;
  *((_QWORD *)this + 381) = 0LL;
  *((_QWORD *)this + 382) = 0LL;
  *((_QWORD *)this + 383) = 0LL;
  *((_QWORD *)this + 384) = 0LL;
  *((_QWORD *)this + 385) = 0LL;
  *((_QWORD *)this + 386) = 0LL;
  *((_QWORD *)this + 387) = 0LL;
  *((_QWORD *)this + 389) = 0LL;
  *((_BYTE *)this + 3120) = 0;
  *((_QWORD *)this + 391) = 0LL;
  *((_WORD *)this + 1451) = 1;
  *(_QWORD *)((char *)this + 140) = 0LL;
  *(_QWORD *)((char *)this + 148) = 0LL;
  *((_DWORD *)this + 738) = -1;
  v3 = g_pComposition;
  *((_DWORD *)this + 726) = 0;
  *((_DWORD *)this + 727) = 0x40000000;
  *((_DWORD *)this + 49) = 0;
  *((_BYTE *)this + 3104) = 1;
  CComposition::AddCursorVisualListener(v3, this);
  return this;
}
