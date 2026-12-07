/*
 * XREFs of ??$CreateProxy@VCLegacyVisualCaptureRenderTargetProxy@@@CCompositor@@IEAAJPEAPEAVCLegacyVisualCaptureRenderTargetProxy@@@Z
 * Callers:
 *     ?CreateLegacyVisualCaptureRenderTargetProxy@CCompositor@@QEAAJPEAPEAVCLegacyVisualCaptureRenderTargetProxy@@@Z
 * Callees:
 *     ??0CBaseRenderTargetProxy@@QEAA@XZ
 *     ?AddRef@CMILRefCountBase@@UEAAKXZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?Initialize@CLegacyVisualCaptureRenderTargetProxy@@QEAAJPEAUIDwmChannel@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 */

__int64 __fastcall CCompositor::CreateProxy<CLegacyVisualCaptureRenderTargetProxy>(
        __int64 a1,
        CBaseRenderTargetProxy **a2)
{
  CBaseRenderTargetProxy *v4; // rbx
  CLegacyVisualCaptureRenderTargetProxy *v5; // rcx
  signed __int32 v6; // eax
  unsigned int v7; // edi

  *a2 = 0LL;
  v4 = (CBaseRenderTargetProxy *)DefaultHeap::AllocClear(0x18uLL);
  if ( v4 )
  {
    *(_OWORD *)v4 = 0LL;
    *((_QWORD *)v4 + 2) = 0LL;
    CBaseRenderTargetProxy::CBaseRenderTargetProxy(v4);
    *(_QWORD *)v4 = &CIndirectSwapchainRenderTargetProxy::`vftable';
    CMILRefCountBase::AddRef(v4);
    v6 = CLegacyVisualCaptureRenderTargetProxy::Initialize(v5, *(struct IDwmChannel **)(a1 + 24));
    v7 = v6;
    if ( v6 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v6, 0x6Fu, 0LL);
    }
    else
    {
      *a2 = v4;
      v7 = 0;
    }
  }
  else
  {
    v4 = 0LL;
    v7 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x8007000E, 0x6Du, 0LL);
  }
  if ( v4 )
  {
    CBaseObject::Release(v4);
  }
  return v7;
}
