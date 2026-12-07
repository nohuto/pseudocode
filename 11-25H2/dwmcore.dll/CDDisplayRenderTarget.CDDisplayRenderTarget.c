/*
 * XREFs of ??0CDDisplayRenderTarget@@IEAA@PEAVCComposition@@@Z
 * Callers:
 *     ?Create@CResourceFactory@@SAJPEAVCComposition@@PEAVCChannelContext@@W4MIL_RESOURCE_TYPE@@PEAPEAVCResource@@@Z
 * Callees:
 *     ??0?$CTargetDirtyBase@$07@@QEAA@PEBVIVisualTreeTarget@@@Z
 *     ??0CFSVPProvider@@QEAA@PEAVIOverlayMonitorTarget@@@Z
 *     ??0CMonitorTransform@@QEAA@XZ
 *     ??0COverlayContext@@QEAA@PEAVIOverlayMonitorTarget@@_N@Z
 *     ??0CRenderTarget@@IEAA@PEAVCComposition@@@Z
 *     ??0CTargetStats@@QEAA@XZ
 */

CDDisplayRenderTarget *__fastcall CDDisplayRenderTarget::CDDisplayRenderTarget(
        CDDisplayRenderTarget *this,
        struct CComposition *a2)
{
  __int64 v3; // r11
  CDDisplayRenderTarget *result; // rax

  CRenderTarget::CRenderTarget(this, a2);
  *((_QWORD *)this + 10) = &CDDisplayRenderTarget::`vftable'{for `IPixelFormat's `CRenderTarget'};
  *(_QWORD *)this = &CDDisplayRenderTarget::`vftable'{for `CNotificationResource'};
  *((_QWORD *)this + 11) = &CDDisplayRenderTarget::`vftable'{for `IVisualTreeClient'};
  *((_QWORD *)this + 12) = &CDDisplayRenderTarget::`vftable'{for `IRenderTarget's `CRenderTarget'};
  *((_QWORD *)this + 20) = &CDDisplayRenderTarget::`vftable'{for `IPixelFormat's `IOverlayMonitorTarget'};
  *((_QWORD *)this + 21) = &CDDisplayRenderTarget::`vftable'{for `IRenderTarget's `IOverlayMonitorTarget'};
  *((_QWORD *)this + 22) = &CDDisplayRenderTarget::`vftable';
  *((_QWORD *)this + 23) = 0LL;
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 27) = 0LL;
  COverlayContext::COverlayContext(
    (CDDisplayRenderTarget *)((char *)this + 224),
    (struct IOverlayMonitorTarget *)(((unsigned __int64)this + 160) & -(__int64)(this != 0LL)),
    1);
  CMonitorTransform::CMonitorTransform((CDDisplayRenderTarget *)((char *)this + 30496));
  *((_QWORD *)this + 3849) = 1065353216LL;
  *((_QWORD *)this + 3850) = 0LL;
  *((_QWORD *)this + 3851) = 0LL;
  *((_DWORD *)this + 7704) = 0;
  CTargetDirtyBase<8>::CTargetDirtyBase<8>(
    (__int64)this + 30824,
    v3 & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
  *((_QWORD *)this + 4138) = ((unsigned __int64)this + 160) & -(__int64)(this != 0LL);
  *((_QWORD *)this + 3853) = &CMonitorDirty::`vftable';
  *(_QWORD *)((char *)this + 33124) = 0LL;
  *(_QWORD *)((char *)this + 33132) = 0LL;
  *((_QWORD *)this + 4139) = 0LL;
  *((_DWORD *)this + 8280) = 0;
  *(_WORD *)((char *)this + 33133) = 0;
  *((_BYTE *)this + 33135) = 0;
  *((_DWORD *)this + 8285) = 0;
  *((_DWORD *)this + 8286) = 3;
  CTargetStats::CTargetStats((CDDisplayRenderTarget *)((char *)this + 33152));
  CFSVPProvider::CFSVPProvider(
    (CDDisplayRenderTarget *)((char *)this + 33440),
    (struct IOverlayMonitorTarget *)(((unsigned __int64)this + 160) & -(__int64)(this != 0LL)));
  *((_QWORD *)this + 4190) = 0LL;
  result = this;
  *((_WORD *)this + 16764) = 0;
  *(_QWORD *)((char *)this + 132) = 3LL;
  *((_DWORD *)this + 32) = 87;
  return result;
}
