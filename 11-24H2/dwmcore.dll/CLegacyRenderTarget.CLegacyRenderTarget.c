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
  __int64 v3; // r11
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
  CMonitorTransform::CMonitorTransform((CLegacyRenderTarget *)((char *)this + 30488));
  *((_QWORD *)this + 3848) = 1065353216LL;
  *((_QWORD *)this + 3849) = 0LL;
  *((_QWORD *)this + 3850) = 0LL;
  *((_DWORD *)this + 7702) = 0;
  CTargetDirtyBase<8>::CTargetDirtyBase<8>(
    (__int64)this + 30816,
    v3 & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
  *((_QWORD *)this + 4137) = ((unsigned __int64)this + 160) & -(__int64)(this != 0LL);
  *((_QWORD *)this + 3852) = &CMonitorDirty::`vftable';
  *((_DWORD *)this + 8276) = 0;
  *((_DWORD *)this + 8277) = 3;
  *(_QWORD *)((char *)this + 33124) = 0LL;
  *((_DWORD *)this + 8283) = 0;
  *((_QWORD *)this + 4139) = 0LL;
  *((_DWORD *)this + 8280) = 0;
  *(_WORD *)((char *)this + 33133) = 0;
  *((_BYTE *)this + 33135) = 0;
  CTargetStats::CTargetStats((CLegacyRenderTarget *)((char *)this + 33136));
  *((_QWORD *)this + 4178) = 0LL;
  CFSVPProvider::CFSVPProvider(
    (CLegacyRenderTarget *)((char *)this + 33432),
    (struct IOverlayMonitorTarget *)(((unsigned __int64)this + 160) & -(__int64)(this != 0LL)));
  result = this;
  *((_QWORD *)this + 4189) = 0LL;
  *((_DWORD *)this + 8380) = 0x1000000;
  *((_BYTE *)this + 33524) = 0;
  *((_DWORD *)this + 38) = 1065353216;
  return result;
}
