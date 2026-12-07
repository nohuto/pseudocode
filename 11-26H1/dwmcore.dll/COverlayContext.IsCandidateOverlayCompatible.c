/*
 * XREFs of ?IsCandidateOverlayCompatible@COverlayContext@@IEBA_NPEAVCVisual@@PEBVCCompositionSurfaceInfo@@PEAVISwapChainRealization@@AEAUDXGI_MULTIPLANE_OVERLAY_ATTRIBUTES@@W4OverlaySize@@_NI5@Z
 * Callers:
 *     ?CheckAndRecordOverlayCandidate@COverlayContext@@QEAAJPEAVCVisual@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAVCCompositionSurfaceInfo@@PEAVISwapChainRealization@@111AEBVCCornerRects@@AEBVCMILMatrix@@W4DXGI_MODE_ROTATION@@I_N@Z
 * Callees:
 *     ?FindOverlayCandidateIndex@COverlayContext@@IEBAHPEBVCVisual@@PEBVCCompositionSurfaceInfo@@_K@Z
 *     ?IsOverlayCompatibleScale@COverlayContext@@IEBA_NPEAUDXGI_MULTIPLANE_OVERLAY_ATTRIBUTES@@W4OverlaySize@@_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0xq_EventWriteTransfer
 */

char __fastcall COverlayContext::IsCandidateOverlayCompatible(
        __int64 a1,
        const struct CVisual *a2,
        __int64 *a3,
        __int64 a4,
        __int64 a5,
        int a6,
        char a7,
        unsigned int a8,
        char a9)
{
  char v12; // bl
  __int64 v13; // rcx

  v12 = 0;
  if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)a4 + 144LL))(a4)
    && (unsigned int)COverlayContext::FindOverlayCandidateIndex((COverlayContext *)a1, a2, 0LL, 0LL) == -1
    && (unsigned int)COverlayContext::FindOverlayCandidateIndex(
                       (COverlayContext *)a1,
                       0LL,
                       (const struct CCompositionSurfaceInfo *)a3,
                       0LL) == -1
    && (*(unsigned __int8 (__fastcall **)(__int64 *))(*a3 + 200))(a3)
    && !IsRectEmpty((const RECT *)(a5 + 4))
    && !IsRectEmpty((const RECT *)(a5 + 20))
    && !IsRectEmpty((const RECT *)(a5 + 36)) )
  {
    if ( COverlayContext::IsOverlayCompatibleScale(
           (float *)a1,
           (const struct DXGI_MULTIPLANE_OVERLAY_ATTRIBUTES *)a5,
           a6,
           a7) )
    {
      if ( a9 && *(_BYTE *)(a1 + 19477) || *(_BYTE *)(a1 + 44) || a8 > 2 )
      {
        return 1;
      }
    }
    else if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200) != 0 )
    {
      McTemplateU0xq_EventWriteTransfer(v13, &EVTDESC_DISPLAYSURFACE_REJECTCANDIDATE, a3[5], 4);
    }
  }
  return v12;
}
