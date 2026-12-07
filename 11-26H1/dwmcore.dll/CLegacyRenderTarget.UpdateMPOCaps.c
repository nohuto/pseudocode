/*
 * XREFs of ?UpdateMPOCaps@CLegacyRenderTarget@@UEAAJXZ
 * Callers:
 *     ?CheckOcclusionState@CLegacyRenderTarget@@UEAAJ_N@Z
 *     ?EnsureSwapChain@CLegacyRenderTarget@@MEAAJXZ
 *     ?OnMonitorTransformChanged@CLegacyRenderTarget@@AEAAXXZ
 *     ?ProcessUpdateRefreshRate@CLegacyRenderTarget@@UEAAJPEAVCResourceTable@@PEBUtagMILCMD_RENDERTARGET_UPDATEREFRESHRATE@@@Z
 *     ?ProcessUpdateTransform@CLegacyRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_LEGACYRENDERTARGET_UPDATETRANSFORM@@@Z
 * Callees:
 *     ?CheckForceParallelMode@CLegacyRenderTarget@@AEAAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?UpdateAlphaMode@CLegacyRenderTarget@@IEAAXXZ
 *     ?UpdateMPOCaps@COverlayContext@@QEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CLegacyRenderTarget::UpdateMPOCaps(CLegacyRenderTarget *this)
{
  CLegacyRenderTarget *v1; // rsi
  __int64 v3; // rcx
  int v4; // ebx
  signed __int32 v5; // eax
  signed __int32 updated; // eax
  int v7; // edi

  v1 = (CLegacyRenderTarget *)((char *)this - 160);
  v3 = *((_QWORD *)this + 5);
  v4 = 0;
  if ( v3 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(v3 + 24) + 296LL))(v3 + 24);
    v4 = v5;
    if ( v5 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v5, 0x111u, 0LL);
    }
    updated = COverlayContext::UpdateMPOCaps((CLegacyRenderTarget *)((char *)this + 56));
    v7 = updated;
    if ( updated < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, updated, 0x112u, 0LL);
    }
    if ( !v4 || v4 >= 0 && v7 < 0 )
    {
      v4 = v7;
    }
    CLegacyRenderTarget::UpdateAlphaMode(v1);
    CLegacyRenderTarget::CheckForceParallelMode(v1);
  }
  return (unsigned int)v4;
}
