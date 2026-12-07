/*
 * XREFs of ?PropagateFlags@CVisual@@IEAAXW4VisualDirty@@@Z
 * Callers:
 *     ?AddAdditionalDirtyRect@CVisual@@QEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@_N@Z
 *     ?AddProjectedShadowReceiver@CVisual@@QEAAXPEAVCProjectedShadowReceiver@@@Z
 *     ?CalcTransform@CPreWalkVisual@@AEAAXPEAVCVisual@@PEBVCVisualTree@@_K@Z
 *     ?DirtyBoundsForTransformParentChild@CPreWalkVisual@@CAXPEAVCVisual@@PEBVCVisualTree@@@Z
 *     ?DirtyOnNewData@CVisual@@QEAAXXZ
 *     ?GetTransformParentForValidation@CVisual@@IEAAPEAV1@PEBVCVisualTree@@PEA_N@Z
 *     ?InvalidateTransformParent@CVisual@@IEAAXPEBVCVisualTree@@@Z
 *     ?NotifyDirtySurface@CWindowNode@@QEAAXAEBVCRegion@@_N@Z
 *     ?OnAlphaMarginsChanging@CWindowNode@@AEAAJAEBU_MARGINS@@@Z
 *     ?OnChanged@CVisual@@UEAAHW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?OnChanged@CWindowNode@@UEAAHW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?OnCursorIdChanged@CCursorVisual@@IEAAXXZ
 *     ?OnIsClipToDirtyChanged@CWindowNode@@AEAAXXZ
 *     ?OnMonitorTargetsChanged@CGlobalComposition@@UEAAXXZ
 *     ?OnSourceModificationsChanged@CWindowNode@@AEAAXXZ
 *     ?ProcessForceLowColor@CVisual@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_VISUAL_FORCELOWCOLOR@@@Z
 *     ?ProcessProtectContent@CVisual@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_VISUAL_PROTECTCONTENT@@@Z
 *     ?ProcessReadyFlipExSurfaces@CWindowNode@@AEAA_NXZ
 *     ?ProcessReadyGdiSpriteBitmaps@CWindowNode@@AEAA_NXZ
 *     ?ProcessResampleMode@CVisual@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_VISUAL_RESAMPLEMODE@@@Z
 *     ?ProcessSetBlurredWallpaperSurface@CVisual@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_VISUAL_SETBLURREDWALLPAPERSURFACE@@@Z
 *     ?ProcessSetBlurredWallpaperSurfaceRect@CVisual@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_VISUAL_SETBLURREDWALLPAPERSURFACERECT@@@Z
 *     ?ProcessSetClip@CVisual@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_VISUAL_SETCLIP@@@Z
 *     ?ProcessSetColorTransform@CVisual@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_VISUAL_SETCOLORTRANSFORM@@@Z
 *     ?ProcessSetContextOverrides@CVisual@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_VISUAL_SETCONTEXTOVERRIDES@@@Z
 *     ?ProcessSetEffect@CLayerVisual@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_LAYERVISUAL_SETEFFECT@@@Z
 *     ?ProcessSetExcludeSubtree@CVisual@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_VISUAL_SETEXCLUDESUBTREE@@@Z
 *     ?ProcessSetHeatMapMode@CVisual@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_VISUAL_SETHEATMAPMODE@@@Z
 *     ?ProcessSetInputSink@CInteraction@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_INTERACTION_SETINPUTSINK@@@Z
 *     ?ProcessSetOptions@CVisual@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_VISUAL_SETOPTIONS@@@Z
 *     ?ProcessSetRedrawRegionMode@CVisual@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_VISUAL_SETREDRAWREGIONMODE@@@Z
 *     ?ProcessSetRenderOptions@CVisual@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_VISUAL_SETRENDEROPTIONS@@@Z
 *     ?ProcessSetShadow@CLayerVisual@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_LAYERVISUAL_SETSHADOW@@@Z
 *     ?ProcessSetShadow@CSpriteVisual@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_SPRITEVISUAL_SETSHADOW@@@Z
 *     ?ProcessSetTouchTargetRect@CVisual@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_VISUAL_SETTOUCHTARGETRECT@@@Z
 *     ?ProcessSetTransform@CVisual@@QEAAJPEBVCResourceTable@@PEBUtagMILCMD_VISUAL_SETTRANSFORM@@@Z
 *     ?ProcessSetTransformParent@CVisual@@QEAAJPEBVCResourceTable@@PEBUtagMILCMD_VISUAL_SETTRANSFORMPARENT@@@Z
 *     ?ProcessSetWindowBackgroundTreatment@CVisual@@QEAAJPEBVCResourceTable@@PEBUtagMILCMD_VISUAL_SETWINDOWBACKGROUNDTREATMENT@@@Z
 *     ?ProcessStateChanges@CCursorVisual@@QEAAX_K@Z
 *     ?RemoveProjectedShadowReceiver@CVisual@@QEAAXPEAVCProjectedShadowReceiver@@@Z
 *     ?SetContentRelativeWindowRect@?$CWindowNodeGeneratedT@VCWindowNode@@VCVisual@@@@QEAAJV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@@Z
 *     ?SetContentSize@?$CWindowNodeGeneratedT@VCWindowNode@@VCVisual@@@@QEAAJUD2D_SIZE_U@@@Z
 *     ?SetEffect@CVisual@@IEAAJPEAVCEffect@@@Z
 *     ?SetFlipExSurface@CWindowNode@@QEAAJPEAX@Z
 *     ?SetFlipExSurfaceClip@?$CWindowNodeGeneratedT@VCWindowNode@@VCVisual@@@@QEAAJPEAVCGeometry@@@Z
 *     ?SetInteraction@CVisual@@IEAAJPEAVCInteraction@@@Z
 *     ?SetIsCursor@?$CWindowNodeGeneratedT@VCWindowNode@@VCVisual@@@@QEAAJ_N@Z
 *     ?SetIsLayoutRTL@?$CWindowNodeGeneratedT@VCWindowNode@@VCVisual@@@@QEAAJ_N@Z
 *     ?SetMaximizedClipMargins@?$CWindowNodeGeneratedT@VCWindowNode@@VCVisual@@@@QEAAJU_MARGINS@@@Z
 *     ?SetOpacity@CVisual@@QEAAXM@Z
 *     ?SetPixelSnappingEnabled@CVisual@@QEAAX_N@Z
 *     ?SetRelativeOffset@CVisual@@QEAAXMMM@Z
 *     ?SetRelativeSize@CVisual@@QEAAXMM@Z
 *     ?SetSize@CVisual@@QEAAXMM@Z
 *     ?SetSpriteBitmap@CWindowNode@@QEAAJPEAVCGdiSpriteBitmap@@@Z
 *     ?SetSpriteClip@?$CWindowNodeGeneratedT@VCWindowNode@@VCVisual@@@@QEAAJPEAVCRegionGeometry@@@Z
 * Callees:
 *     ?GetProcessAttributionNoRef@CWindowNode@@UEBAPEAVCProcessAttribution@@XZ
 *     ?NotifyOnChanged@CCaptureRenderTarget@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?NotifyOnChanged@CResource@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CVisual::PropagateFlags(CWindowNode *a1, unsigned int a2)
{
  __int64 v2; // rax
  unsigned int v3; // edi
  BOOL v5; // r12d
  void *v6; // rdx
  void *v7; // r8
  __int64 (__fastcall *v8)(__int64, __int64, __int64); // r9
  struct CProcessAttribution *(__fastcall *v9)(CWindowNode *); // rax
  __int64 result; // rax
  __int64 v11; // r15
  __int64 v12; // rbx
  __int64 v13; // rax
  struct CProcessAttribution *(__fastcall *v14)(CWindowNode *); // rax
  __int64 v15; // rax
  __int64 v16; // rax
  unsigned __int64 v17; // rsi
  __int64 v18; // r14
  __int64 v19; // rbp
  __int64 v20; // rcx
  unsigned __int64 *v21; // rcx
  unsigned __int64 v22; // rax
  __int64 (__fastcall *v23)(__int64, __int64, __int64); // rax
  __int64 v24; // rdx
  unsigned __int64 v25; // rbx
  __int64 v26; // r14
  __int64 v27; // rbp
  __int64 v28; // rcx
  unsigned __int64 *v29; // rcx
  unsigned __int64 v30; // rax
  __int64 (__fastcall *v31)(__int64, __int64, __int64); // rax
  __int64 v32; // rdx
  CWindowNode *v33; // r8
  __int64 v34; // [rsp+60h] [rbp+8h]
  unsigned int v35; // [rsp+68h] [rbp+10h]

  v2 = *((_QWORD *)a1 + 4);
  v3 = a2 | 0x10;
  if ( (a2 & 1) == 0 )
  {
    v3 = a2;
  }
  v5 = !(a2 & 1);
  v35 = v3;
  if ( (v2 & 2) != 0 )
  {
    v2 = *(_QWORD *)(v2 & 0xFFFFFFFFFFFFFFFCuLL);
  }
  else
  {
    LODWORD(v2) = v2 & 1;
  }
  v6 = &CVisualSurface::NotifyOnChanged;
  v7 = &CCachedVisualImage::NotifyOnChanged;
  v8 = CCaptureRenderTarget::NotifyOnChanged;
  if ( (_DWORD)v2 )
  {
    v25 = 0LL;
    v26 = (unsigned int)v2;
    v27 = 16LL;
    do
    {
      v28 = *((_QWORD *)a1 + 4);
      if ( (v28 & 2) != 0 )
      {
        v29 = (unsigned __int64 *)(v28 & 0xFFFFFFFFFFFFFFFCuLL);
        v30 = *v29;
      }
      else
      {
        v30 = *((_QWORD *)a1 + 4) & 1LL;
        v29 = (unsigned __int64 *)(v28 & 0xFFFFFFFFFFFFFFFCuLL);
      }
      if ( v25 >= v30 )
      {
        v29 = 0LL;
      }
      else if ( v30 != 1 )
      {
        _mm_lfence();
        v29 = *(unsigned __int64 **)((*((_QWORD *)a1 + 4) & 0xFFFFFFFFFFFFFFFCuLL) + v27);
      }
      if ( v29 == *((unsigned __int64 **)a1 + 11) )
      {
        goto LABEL_65;
      }
      v31 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*v29 + 80);
      v32 = v5;
      if ( (char *)v31 == (char *)&CVisualSurface::NotifyOnChanged )
      {
        v33 = a1;
        if ( a1 == (CWindowNode *)v29[9] )
        {
          v32 = 6LL;
        }
      }
      else
      {
        v33 = a1;
        if ( (char *)v31 != (char *)&CCachedVisualImage::NotifyOnChanged )
        {
          if ( v31 == CCaptureRenderTarget::NotifyOnChanged )
          {
            CCaptureRenderTarget::NotifyOnChanged((__int64)v29, v5, (__int64)a1);
          }
          else
          {
            ((void (__fastcall *)(unsigned __int64 *, BOOL, CWindowNode *, __int64 (__fastcall *)(__int64, __int64, __int64)))v31)(
              v29,
              v5,
              a1,
              CCaptureRenderTarget::NotifyOnChanged);
          }
          goto LABEL_64;
        }
        if ( v5 )
        {
          v32 = 6LL;
        }
      }
      CResource::NotifyOnChanged(v29, v32, v33, CCaptureRenderTarget::NotifyOnChanged);
LABEL_64:
      v8 = CCaptureRenderTarget::NotifyOnChanged;
      v7 = &CCachedVisualImage::NotifyOnChanged;
      v6 = &CVisualSurface::NotifyOnChanged;
LABEL_65:
      ++v25;
      v27 += 8LL;
      --v26;
    }
    while ( v26 );
  }
  v9 = *(struct CProcessAttribution *(__fastcall **)(CWindowNode *))(*(_QWORD *)a1 + 160LL);
  if ( v9 == CResource::GetProcessAttributionNoRef )
  {
    result = *((_QWORD *)a1 + 7);
    if ( result )
    {
      v11 = *(_QWORD *)(result + 64);
    }
    else
    {
      v11 = 0LL;
    }
  }
  else
  {
    if ( v9 == CWindowNode::GetProcessAttributionNoRef )
    {
      result = (__int64)CWindowNode::GetProcessAttributionNoRef(a1);
    }
    else
    {
      result = ((__int64 (__fastcall *)(CWindowNode *, void *, void *, __int64 (__fastcall *)(__int64, __int64, __int64)))v9)(
                 a1,
                 &CVisualSurface::NotifyOnChanged,
                 &CCachedVisualImage::NotifyOnChanged,
                 CCaptureRenderTarget::NotifyOnChanged);
    }
    v11 = result;
  }
  *((_BYTE *)a1 + 96) |= v3;
  v34 = v11;
  if ( (v3 & 0xC) != 0 )
  {
    v3 = v3 & 0xFFFFFF73 | 0x80;
    v35 = v3;
    if ( v11 )
    {
      ++*(_DWORD *)(v11 + 28);
    }
  }
  if ( (v3 & 2) != 0 )
  {
    v3 = v3 & 0xFFFFFFBD | 0x40;
    v35 = v3;
  }
  v12 = *((_QWORD *)a1 + 11);
  if ( (*((_BYTE *)a1 + 106) & 0x40) != 0 )
  {
    while ( 1 )
    {
      if ( !v12 )
      {
        return result;
      }
      result = v3 & *(char *)(v12 + 96);
      if ( (_DWORD)result == v3 )
      {
        return result;
      }
      *(_BYTE *)(v12 + 96) |= v3;
      v13 = *(_QWORD *)(v12 + 32);
      if ( (v13 & 2) != 0 )
      {
        v13 = *(_QWORD *)(v13 & 0xFFFFFFFFFFFFFFFCuLL);
      }
      else
      {
        LODWORD(v13) = v13 & 1;
      }
      if ( (_DWORD)v13 )
      {
        break;
      }
LABEL_20:
      v14 = *(struct CProcessAttribution *(__fastcall **)(CWindowNode *))(*(_QWORD *)v12 + 160LL);
      if ( v14 != CResource::GetProcessAttributionNoRef )
      {
        if ( v14 == CWindowNode::GetProcessAttributionNoRef )
        {
          v16 = *(_QWORD *)(v12 + 824);
        }
        else
        {
          v16 = ((__int64 (__fastcall *)(__int64, void *, void *, __int64 (__fastcall *)(__int64, __int64, __int64)))v14)(
                  v12,
                  v6,
                  v7,
                  v8);
        }
LABEL_23:
        if ( v16 && v11 != v16 )
        {
          if ( (v3 & 0x80u) != 0 )
          {
            ++*(_DWORD *)(v16 + 24);
          }
          v11 = v16;
          v34 = v16;
        }
        goto LABEL_25;
      }
      v15 = *(_QWORD *)(v12 + 56);
      if ( v15 )
      {
        v16 = *(_QWORD *)(v15 + 64);
        goto LABEL_23;
      }
LABEL_25:
      result = v12;
      v12 = *(_QWORD *)(v12 + 88);
      if ( (*(_BYTE *)(result + 106) & 0x40) == 0 )
      {
        return result;
      }
    }
    v17 = 0LL;
    v18 = (unsigned int)v13;
    v19 = 16LL;
    while ( 1 )
    {
      v20 = *(_QWORD *)(v12 + 32);
      if ( (v20 & 2) != 0 )
      {
        v21 = (unsigned __int64 *)(v20 & 0xFFFFFFFFFFFFFFFCuLL);
        v22 = *v21;
      }
      else
      {
        v22 = *(_QWORD *)(v12 + 32) & 1LL;
        v21 = (unsigned __int64 *)(v20 & 0xFFFFFFFFFFFFFFFCuLL);
      }
      if ( v17 >= v22 )
      {
        v21 = 0LL;
      }
      else if ( v22 != 1 )
      {
        _mm_lfence();
        v21 = *(unsigned __int64 **)((*(_QWORD *)(v12 + 32) & 0xFFFFFFFFFFFFFFFCuLL) + v19);
      }
      if ( v21 == *(unsigned __int64 **)(v12 + 88) )
      {
        goto LABEL_42;
      }
      v23 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*v21 + 80);
      if ( (char *)v23 == (char *)&CVisualSurface::NotifyOnChanged )
      {
        v24 = v5;
        if ( v12 == v21[9] )
        {
          v24 = 6LL;
        }
      }
      else
      {
        if ( (char *)v23 != (char *)&CCachedVisualImage::NotifyOnChanged )
        {
          if ( v23 == CCaptureRenderTarget::NotifyOnChanged )
          {
            CCaptureRenderTarget::NotifyOnChanged((__int64)v21, v5, v12);
          }
          else
          {
            ((void (__fastcall *)(unsigned __int64 *, BOOL, __int64, __int64 (__fastcall *)(__int64, __int64, __int64)))v23)(
              v21,
              v5,
              v12,
              v8);
          }
          goto LABEL_42;
        }
        v24 = v5;
        if ( v5 )
        {
          v24 = 6LL;
        }
      }
      CResource::NotifyOnChanged(v21, v24, v12, v8);
LABEL_42:
      ++v17;
      v19 += 8LL;
      if ( !--v18 )
      {
        v3 = v35;
        v11 = v34;
        goto LABEL_20;
      }
    }
  }
  return result;
}
