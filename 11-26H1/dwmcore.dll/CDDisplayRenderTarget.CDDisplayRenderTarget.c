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
  *((_QWORD *)this + 28) = 0LL;
  COverlayContext::COverlayContext(
    (CDDisplayRenderTarget *)((char *)this + 232),
    (struct IOverlayMonitorTarget *)(((unsigned __int64)this + 160) & -(__int64)(this != 0LL)),
    1);
  CMonitorTransform::CMonitorTransform((CDDisplayRenderTarget *)((char *)this + 30056));
  *(_QWORD *)((char *)this + 30444) = 1065353216LL;
  *((_DWORD *)this + 7613) = 0;
  CTargetDirtyBase<8>::CTargetDirtyBase<8>(
    (__int64)this + 30456,
    ((unsigned __int64)this + 88) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
  *((_QWORD *)this + 4040) = ((unsigned __int64)this + 160) & -(__int64)(this != 0LL);
  *((_QWORD *)this + 3807) = &CMonitorDirty::`vftable';
  *(_QWORD *)((char *)this + 32340) = 0LL;
  *(_QWORD *)((char *)this + 32348) = 0LL;
  *((_QWORD *)this + 4041) = 0LL;
  *((_DWORD *)this + 8084) = -2;
  *(_WORD *)((char *)this + 32349) = 0;
  *((_BYTE *)this + 32351) = 0;
  *((_DWORD *)this + 8089) = 0;
  *((_DWORD *)this + 8090) = 3;
  CTargetStats::CTargetStats((CDDisplayRenderTarget *)((char *)this + 32368));
  CFSVPProvider::CFSVPProvider(
    (CDDisplayRenderTarget *)((char *)this + 32656),
    (struct IOverlayMonitorTarget *)(((unsigned __int64)this + 160) & -(__int64)(this != 0LL)));
  result = this;
  *((_QWORD *)this + 4092) = 0LL;
  *((_WORD *)this + 16372) = 0;
  *(_QWORD *)((char *)this + 132) = 3LL;
  *((_DWORD *)this + 32) = 87;
  return result;
}
