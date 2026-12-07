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
  int v2; // edi
  __int64 v3; // rcx
  signed __int32 v4; // eax
  signed __int32 updated; // eax
  int v6; // ebx

  v2 = 0;
  v3 = *((_QWORD *)this + 5);
  if ( v3 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(v3 + 24) + 280LL))(v3 + 24);
    v2 = v4;
    if ( v4 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v4, 0x117u, 0LL);
    }
    updated = COverlayContext::UpdateMPOCaps((CDirectFlipInfo **)this + 7);
    v6 = updated;
    if ( updated < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, updated, 0x118u, 0LL);
    }
    if ( !v2 || v2 >= 0 && v6 < 0 )
    {
      v2 = v6;
    }
    CLegacyRenderTarget::UpdateAlphaMode((CLegacyRenderTarget *)((char *)this - 160));
    CLegacyRenderTarget::CheckForceParallelMode((CLegacyRenderTarget *)((char *)this - 160));
  }
  return (unsigned int)v2;
}
