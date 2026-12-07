/*
 * XREFs of ??0CLegacyStereoRenderTarget@@IEAA@PEAVCComposition@@@Z
 * Callers:
 *     ?Create@CResourceFactory@@SAJPEAVCComposition@@PEAVCChannelContext@@W4MIL_RESOURCE_TYPE@@PEAPEAVCResource@@@Z
 * Callees:
 *     ??0CLegacyRenderTarget@@IEAA@PEAVCComposition@@@Z
 */

CLegacyStereoRenderTarget *__fastcall CLegacyStereoRenderTarget::CLegacyStereoRenderTarget(
        CLegacyStereoRenderTarget *this,
        struct CComposition *a2)
{
  CLegacyStereoRenderTarget *result; // rax

  CLegacyRenderTarget::CLegacyRenderTarget(this, a2);
  *(_QWORD *)this = &CLegacyStereoRenderTarget::`vftable'{for `CNotificationResource'};
  *((_QWORD *)this + 10) = &CLegacyRenderTarget::`vftable'{for `IPixelFormat's `CRenderTarget'};
  *((_QWORD *)this + 11) = &CLegacyStereoRenderTarget::`vftable'{for `IVisualTreeClient'};
  *((_QWORD *)this + 12) = &CLegacyStereoRenderTarget::`vftable'{for `IRenderTarget's `CRenderTarget'};
  *((_QWORD *)this + 20) = &CLegacyStereoRenderTarget::`vftable'{for `IPixelFormat's `IOverlayMonitorTarget'};
  *((_QWORD *)this + 21) = &CLegacyStereoRenderTarget::`vftable'{for `IRenderTarget's `IOverlayMonitorTarget'};
  *((_QWORD *)this + 22) = &CLegacyStereoRenderTarget::`vftable';
  result = this;
  *((_QWORD *)this + 4191) = 0LL;
  *((_BYTE *)this + 33536) = 0;
  return result;
}
