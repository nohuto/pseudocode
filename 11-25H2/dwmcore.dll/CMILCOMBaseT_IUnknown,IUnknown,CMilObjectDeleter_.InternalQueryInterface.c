/*
 * XREFs of ?InternalQueryInterface@?$CMILCOMBaseT@UIUnknown@@U1@VCMilObjectDeleter@@@@IEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ??$QueryInterface@VIOverlayPlaneResource@@@IUnknown@@QEAAJPEAPEAVIOverlayPlaneResource@@@Z
 *     ?CheckAndRecordOverlayCandidate@COcclusionContext@@QEAAJPEAVCVisual@@PEAVCCompositionSurfaceInfo@@AEBVCMILMatrix@@PEBVCShape@@U?$TMILFlagsEnum@W4FlagsEnum@MilSourceModification@@@@@Z
 *     ?CheckAndRecordOverlayCandidate@COverlayContext@@QEAAJPEAVCVisual@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAVCCompositionSurfaceInfo@@PEAVISwapChainRealization@@111AEBVCCornerRects@@AEBVCMILMatrix@@W4DXGI_MODE_ROTATION@@I_N@Z
 *     ?DrawAsOverlay@CDrawingContext@@QEAA_NPEAVIBitmapResource@@PEAV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@@Z
 *     ?GetDirtyRegion@CCompositionSurfaceBitmap@@UEBA_NAEBUD2D_SIZE_F@@PEAVCRectanglesShape@@@Z
 *     ?Initialize@CEffectIntermediateProducer@@QEAAXPEAVIBitmapRealization@@@Z
 *     ?IsAdvancedDirectFlipCompatible@CGlobalCompositionSurfaceInfo@@UEBA_NXZ
 *     ?IsUsableOnTargetWithHDRBoost@CBlurredBackdropCache@@CA_NAEBVCDrawListBitmap@@AEBVRenderTargetInfo@@_N@Z
 *     ?PushOverlayClip@CDrawingContext@@QEAAJPEAVIBitmapResource@@AEBV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@@Z
 *     ?QueryInterface@CHolographicExclusivePresentData@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CHolographicFrameProcessor@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?HrFindInterface@CBitmapRealization@@MEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?HrFindInterface@CGDISectionBitmapRealization@@MEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?HrFindInterface@CRenderTargetBitmap@@MEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CMILCOMBaseT<IUnknown,IUnknown,CMilObjectDeleter>::InternalQueryInterface(
        CGDISectionBitmapRealization *this,
        const struct _GUID *a2,
        void **a3)
{
  __int64 v5; // rax
  __int64 (__fastcall *v6)(CDxHandleBitmapRealization *__hidden, const struct _GUID *, void **); // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  int Interface; // eax
  int v11; // ebx
  char *v13; // rax
  char *v14; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a3 )
  {
    v5 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data1 )
    {
      v5 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4;
    }
    if ( !v5 )
    {
      *a3 = this;
      v11 = 0;
      goto LABEL_27;
    }
    v6 = *(__int64 (__fastcall **)(CDxHandleBitmapRealization *__hidden, const struct _GUID *, void **))(*(_QWORD *)this + 40LL);
    if ( v6 == CDxHandleBitmapRealization::HrFindInterface )
    {
      v7 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_475af409_d8b1_4ca5_8177_4562f6260b68.Data1;
      if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_475af409_d8b1_4ca5_8177_4562f6260b68.Data1 )
      {
        v7 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_475af409_d8b1_4ca5_8177_4562f6260b68.Data4;
      }
      if ( v7 )
      {
        v8 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_178d0f24_35be_4a99_bb8d_0ce831b03f8c.Data1;
        if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_178d0f24_35be_4a99_bb8d_0ce831b03f8c.Data1 )
        {
          v8 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_178d0f24_35be_4a99_bb8d_0ce831b03f8c.Data4;
        }
        if ( v8 )
        {
          v9 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_462c710f_5601_454b_b804_03effd995c26.Data1;
          if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_462c710f_5601_454b_b804_03effd995c26.Data1 )
          {
            v9 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_462c710f_5601_454b_b804_03effd995c26.Data4;
          }
          if ( v9 )
          {
            Interface = CBitmapRealization::HrFindInterface(this, a2, a3);
LABEL_16:
            v11 = Interface;
            goto LABEL_17;
          }
          v14 = (char *)this + 344;
          v11 = -2147467262;
          if ( *((_BYTE *)this + 393) )
          {
            v11 = 0;
          }
          else
          {
            v14 = 0LL;
          }
          *a3 = v14;
        }
        else
        {
          v13 = (char *)this + 328;
          v11 = -2147467262;
          if ( *((_BYTE *)this + 393) )
          {
            v11 = 0;
          }
          else
          {
            v13 = 0LL;
          }
          *a3 = v13;
        }
      }
      else
      {
        v11 = 0;
        *a3 = (char *)this + 328;
      }
LABEL_17:
      if ( v11 < 0 )
      {
        *a3 = 0LL;
        return (unsigned int)v11;
      }
LABEL_27:
      if ( _InterlockedAdd((volatile signed __int32 *)this + 2, 1u) <= 0 )
      {
        wil::details::in1diag3::Log_Hr(
          retaddr,
          24LL,
          (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
          (const char *)0x8007029CLL);
      }
      return (unsigned int)v11;
    }
    if ( v6 == CRenderTargetBitmap::HrFindInterface )
    {
      Interface = CRenderTargetBitmap::HrFindInterface(this, a2, a3);
    }
    else if ( v6 == CGDISectionBitmapRealization::HrFindInterface )
    {
      Interface = CGDISectionBitmapRealization::HrFindInterface(this, a2, a3);
    }
    else
    {
      Interface = ((__int64 (__fastcall *)(CGDISectionBitmapRealization *))v6)(this);
    }
    goto LABEL_16;
  }
  return 2147942487LL;
}
