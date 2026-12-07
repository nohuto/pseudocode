/*
 * XREFs of ??0CLegacyRenderTarget@@IEAA@PEAVCComposition@@@Z
 * Callers:
 *     ??0CLegacyStereoRenderTarget@@IEAA@PEAVCComposition@@@Z
 *     ?Create@CResourceFactory@@SAJPEAVCComposition@@PEAVCChannelContext@@W4MIL_RESOURCE_TYPE@@PEAPEAVCResource@@@Z
 * Callees:
 *     ??0?$CTargetDirtyBase@$07@@QEAA@PEBVIVisualTreeTarget@@@Z
 *     ??0CFSVPProvider@@QEAA@PEAVIOverlayMonitorTarget@@@Z
 *     ??0CMonitorTransform@@QEAA@XZ
 *     ??0COverlayContext@@QEAA@PEAVIOverlayMonitorTarget@@_N@Z
 *     ??0CRenderTarget@@IEAA@PEAVCComposition@@@Z
 *     ??0CTargetStats@@QEAA@XZ
 */

CLegacyRenderTarget *__fastcall CLegacyRenderTarget::CLegacyRenderTarget(
        CLegacyRenderTarget *this,
        struct CComposition *a2)
{
  CLegacyRenderTarget *result; // rax

  CRenderTarget::CRenderTarget(this, a2);
  *((_QWORD *)this + 10) = &CLegacyRenderTarget::`vftable'{for `IPixelFormat's `CRenderTarget'};
  *(_QWORD *)this = &CLegacyRenderTarget::`vftable'{for `CNotificationResource'};
  *((_QWORD *)this + 11) = &CLegacyStereoRenderTarget::`vftable'{for `IVisualTreeClient'};
  *((_QWORD *)this + 12) = &CLegacyStereoRenderTarget::`vftable'{for `IRenderTarget's `CRenderTarget'};
  *((_QWORD *)this + 20) = &CLegacyRenderTarget::`vftable'{for `IPixelFormat's `IOverlayMonitorTarget'};
  *((_QWORD *)this + 21) = &CLegacyStereoRenderTarget::`vftable'{for `IRenderTarget's `IOverlayMonitorTarget'};
  *((_QWORD *)this + 22) = &CLegacyStereoRenderTarget::`vftable';
  *((_QWORD *)this + 23) = 0LL;
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 26) = 0LL;
  COverlayContext::COverlayContext(
    (CLegacyRenderTarget *)((char *)this + 216),
    (struct IOverlayMonitorTarget *)(((unsigned __int64)this + 160) & -(__int64)(this != 0LL)),
    0);
  CMonitorTransform::CMonitorTransform((CLegacyRenderTarget *)((char *)this + 30040));
  *(_QWORD *)((char *)this + 30428) = 1065353216LL;
  *((_DWORD *)this + 7609) = 0;
  CTargetDirtyBase<8>::CTargetDirtyBase<8>(
    (__int64)this + 30440,
    ((unsigned __int64)this + 88) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
  *((_QWORD *)this + 4038) = ((unsigned __int64)this + 160) & -(__int64)(this != 0LL);
  *((_QWORD *)this + 3805) = &CMonitorDirty::`vftable';
  *((_DWORD *)this + 8078) = 0;
  *((_DWORD *)this + 8079) = 3;
  *(_QWORD *)((char *)this + 32332) = 0LL;
  *((_DWORD *)this + 8085) = 0;
  *((_QWORD *)this + 4040) = 0LL;
  *((_DWORD *)this + 8082) = -2;
  *(_WORD *)((char *)this + 32341) = 0;
  *((_BYTE *)this + 32343) = 0;
  CTargetStats::CTargetStats((CLegacyRenderTarget *)((char *)this + 32344));
  *((_QWORD *)this + 4079) = 0LL;
  CFSVPProvider::CFSVPProvider(
    (CLegacyRenderTarget *)((char *)this + 32640),
    (struct IOverlayMonitorTarget *)(((unsigned __int64)this + 160) & -(__int64)(this != 0LL)));
  result = this;
  *((_QWORD *)this + 4090) = 0LL;
  *((_DWORD *)this + 8182) = 0x1000000;
  *((_BYTE *)this + 32732) = 0;
  *((_DWORD *)this + 38) = 1065353216;
  return result;
}
