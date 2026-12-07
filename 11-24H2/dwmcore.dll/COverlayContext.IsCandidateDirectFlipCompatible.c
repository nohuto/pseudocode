/*
 * XREFs of ?IsCandidateDirectFlipCompatible@COverlayContext@@AEBA_NPEAVCCompositionSurfaceInfo@@PEAVISwapChainRealization@@AEBUDXGI_MULTIPLANE_OVERLAY_ATTRIBUTES@@I_N@Z
 * Callers:
 *     ?CheckAndRecordOverlayCandidate@COverlayContext@@QEAAJPEAVCVisual@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAVCCompositionSurfaceInfo@@PEAVISwapChainRealization@@111AEBVCCornerRects@@AEBVCMILMatrix@@W4DXGI_MODE_ROTATION@@I_N@Z
 * Callees:
 *     ?IsDirectFlipCompatible@CDxHandleBitmapRealization@@UEBA_NXZ
 *     ?IsDirectFlipSupportedOnTarget@COverlayContext@@AEBA_NPEAVCCompositionSurfaceInfo@@PEAVISwapChainRealization@@@Z
 *     ?IsHomogeneous@CGlobalCompositionSurfaceInfo@@UEBA_NXZ
 *     ?IsOverlayRequired@CDxHandleBitmapRealization@@UEBA_NXZ
 *     ?IsPanelFitterCompatibleScale@COverlayContext@@AEBA_NAEBUDXGI_MULTIPLANE_OVERLAY_ATTRIBUTES@@@Z
 *     ?IsScanoutCompatible@CGlobalCompositionSurfaceInfo@@UEBA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0xq_EventWriteTransfer
 */

char __fastcall COverlayContext::IsCandidateDirectFlipCompatible(
        COverlayContext *this,
        struct CCompositionSurfaceInfo *a2,
        struct ISwapChainRealization *a3,
        const struct DXGI_MULTIPLANE_OVERLAY_ATTRIBUTES *a4,
        unsigned int a5,
        bool a6)
{
  char v6; // bl
  bool (__fastcall *v11)(CDxHandleBitmapRealization *); // rax
  bool v12; // al
  char (__fastcall *v13)(CDxHandleBitmapRealization *); // rax
  bool (__fastcall *v15)(CGlobalCompositionSurfaceInfo *); // rax
  bool v16; // al
  __int64 v17; // rcx
  bool (__fastcall *v18)(CGlobalCompositionSurfaceInfo *); // rax
  bool IsHomogeneous; // al

  v6 = 0;
  if ( *((int *)this + 4858) <= 0 )
  {
    v11 = *(bool (__fastcall **)(CDxHandleBitmapRealization *))(*(_QWORD *)a3 + 168LL);
    v12 = v11 == CDxHandleBitmapRealization::IsDirectFlipCompatible
        ? CDxHandleBitmapRealization::IsDirectFlipCompatible(a3)
        : v11(a3);
    if ( v12 && !(*(unsigned __int8 (__fastcall **)(struct ISwapChainRealization *))(*(_QWORD *)a3 + 136LL))(a3) )
    {
      v13 = *(char (__fastcall **)(CDxHandleBitmapRealization *))(*(_QWORD *)a3 + 152LL);
      if ( !(v13 == CDxHandleBitmapRealization::IsOverlayRequired
           ? CDxHandleBitmapRealization::IsOverlayRequired(a3)
           : v13(a3)) )
      {
        v15 = *(bool (__fastcall **)(CGlobalCompositionSurfaceInfo *))(*(_QWORD *)a2 + 200LL);
        v16 = v15 == CGlobalCompositionSurfaceInfo::IsScanoutCompatible
            ? CGlobalCompositionSurfaceInfo::IsScanoutCompatible(a2)
            : v15(a2);
        if ( v16 && (*(_BYTE *)a4 & 2) == 0 && (*(_BYTE *)a4 & 1) == 0 )
        {
          if ( COverlayContext::IsPanelFitterCompatibleScale(this, a4) )
          {
            v18 = *(bool (__fastcall **)(CGlobalCompositionSurfaceInfo *))(*(_QWORD *)a2 + 120LL);
            if ( v18 == CGlobalCompositionSurfaceInfo::IsHomogeneous )
            {
              IsHomogeneous = CGlobalCompositionSurfaceInfo::IsHomogeneous(a2);
            }
            else
            {
              IsHomogeneous = v18(a2);
            }
            if ( IsHomogeneous
              && (a6 && *((_BYTE *)this + 19573)
               || *(_QWORD *)(*((_QWORD *)g_pComposition + 82) + 32LL)
                - *(_QWORD *)(*((_QWORD *)g_pComposition + 82) + 24LL) == 8LL
               || *((_BYTE *)this + 19561)
               || a5 > 2) )
            {
              if ( COverlayContext::IsDirectFlipSupportedOnTarget(this, a2, a3) )
              {
                return 1;
              }
            }
          }
          else if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200) != 0 )
          {
            McTemplateU0xq_EventWriteTransfer(v17, &EVTDESC_DISPLAYSURFACE_REJECTCANDIDATE, *((_QWORD *)a2 + 5), 4);
          }
        }
      }
    }
  }
  return v6;
}
