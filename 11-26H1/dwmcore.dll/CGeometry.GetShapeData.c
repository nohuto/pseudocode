/*
 * XREFs of ?GetShapeData@CGeometry@@QEAAJPEBUD2D_SIZE_F@@PEAVCShapePtr@@@Z
 * Callers:
 *     ?CalcRootBounds@CVisual@@QEBAJPEAV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?ComputeBounds@CSpriteVectorShape@@QEAAXXZ
 *     ?ConvertInnerToOuterBounds@CVisual@@IEAAJPEBVCVisualTree@@PEAV1@_N@Z
 *     ?CreateRenderTasks@CSpriteVectorShape@@QEAAJPEAVCShapeDrawingContext@@@Z
 *     ?GetFlipExSurfaceClipShape@CWindowNode@@AEBAXPEAVCShapePtr@@@Z
 *     ?GetShapeDataCore@CCombinedGeometry@@MEBAJPEBUD2D_SIZE_F@@PEAVCShapePtr@@@Z
 *     ?GetShapeDataCore@CProxyGeometry@@MEBAJPEBUD2D_SIZE_F@@PEAVCShapePtr@@@Z
 *     ?GetSpriteClipShape@CWindowNode@@AEBAJPEAVCShapePtr@@@Z
 *     ?HitTestContent@CWindowNode@@UEAAJ_NAEBUD2D_POINT_2F@@PEA_N@Z
 *     ?HitTestWithTransformation@CPolygon@@QEAAJAEBUD2D_POINT_2F@@AEBVCMILMatrix@@1AEBW4Enum@MilBackfaceVisibility@@PEA_N@Z
 *     ?PreSubgraph@CDrawingContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?PreSubgraph@CHitTestContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?PreSubgraph@COcclusionContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?ProcessPostSubgraphWindowBackdropInput@CPreComputeContext@@AEAAJPEAVCVisual@@@Z
 *     ?ProcessVisualsWorldTransformAndClip@CPreComputeContext@@AEAAJPEAVCVisual@@0PEAVCPreComputeSubTreeContext@@PEAVCMILMatrix@@@Z
 *     ?PushClipInternal@COcclusionContext@@AEAAJPEBUD2D_SIZE_F@@PEAVCGeometry@@AEBVCMILMatrix@@@Z
 *     ?Render@CShapeDrawingContext@@QEAAJXZ
 *     ?ShapeDataFromGeometry@CDrawingContext@@CAJPEBUD2D_SIZE_F@@PEAVCGeometry@@PEAVCShapePtr@@@Z
 *     ?TryGetAxisAlignedRectangle@CGeometry@@QEAA_NPEBUD2D_SIZE_F@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?UpdateMaskIntermediate@CProjectedShadowCaster@@QEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_624665912@@@details@wil@@QEAA_NXZ
 *     ?GetShapeDataWorker@CGeometry@@AEBAJPEBUD2D_SIZE_F@@PEAVCShapePtr@@@Z
 *     ?GetTrimmedShapeData@CGeometry@@AEBAJAEBVCShapePtr@@PEAV2@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CGeometry::GetShapeData(CShape **this, const struct D2D_SIZE_F *a2, CShape **a3)
{
  unsigned __int32 v4; // ebp
  int v7; // ebx
  char v8; // r15
  signed __int32 v9; // eax
  signed __int32 v10; // eax
  CShape *v11; // rbx
  char IsEnabled; // al
  CShape *v13; // rbx
  signed __int32 v14; // eax
  signed __int32 ShapeDataWorker; // eax
  signed __int32 TrimmedShapeData; // eax

  v4 = 0;
  if ( *((_BYTE *)this + 132) || (v7 = *((_DWORD *)this[3] + 1436), GetCurrentThreadId() != v7) )
  {
    if ( *((_BYTE *)this + 132) || ((_BYTE)this[5] & 1) != 0 || (v13 = this[11]) == 0LL )
    {
      ShapeDataWorker = CGeometry::GetShapeDataWorker((CGeometry *)this, a2, a3);
      v4 = ShapeDataWorker;
      if ( ShapeDataWorker < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, ShapeDataWorker, 0xD8u, 0LL);
      }
      else if ( *((_BYTE *)this + 133) )
      {
        TrimmedShapeData = CGeometry::GetTrimmedShapeData((CGeometry *)this, a3, (struct CShapePtr *)a3);
        v4 = TrimmedShapeData;
        if ( TrimmedShapeData < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, TrimmedShapeData, 0xDCu, 0LL);
        }
      }
    }
    else if ( *((_BYTE *)this + 133) && (*((_BYTE *)this + 134) || (v13 = this[13]) == 0LL) )
    {
      v14 = CGeometry::GetTrimmedShapeData((CGeometry *)this, this + 11, (struct CShapePtr *)a3);
      v4 = v14;
      if ( v14 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v14, 0xE5u, 0LL);
      }
    }
    else
    {
      if ( *((_BYTE *)a3 + 8) && *a3 )
      {
        (**(void (__fastcall ***)(CShape *, __int64))*a3)(*a3, 1LL);
      }
      *a3 = v13;
      *((_BYTE *)a3 + 8) = 0;
    }
  }
  else
  {
    if ( ((_BYTE)this[5] & 1) != 0 )
    {
      v8 = 1;
      v9 = CGeometry::GetShapeDataWorker((CGeometry *)this, a2, this + 11);
      v4 = v9;
      if ( v9 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, 0xAEu, 0LL);
        return v4;
      }
      *((_DWORD *)this + 10) &= ~1u;
    }
    else
    {
      v8 = 0;
    }
    if ( *((_BYTE *)this + 133) )
    {
      if ( v8 || *((_BYTE *)this + 134) || !this[13] )
      {
        v10 = CGeometry::GetTrimmedShapeData((CGeometry *)this, this + 11, (struct CShapePtr *)(this + 13));
        v4 = v10;
        if ( v10 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, 0xB6u, 0LL);
          return v4;
        }
        *((_BYTE *)this + 134) = 0;
      }
      v11 = this[13];
    }
    else
    {
      IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_624665912>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_624665912>::GetImpl'::`2'::impl);
      v11 = this[11];
      if ( IsEnabled && !v11 )
      {
        return v4;
      }
    }
    if ( *((_BYTE *)a3 + 8) && *a3 )
    {
      (**(void (__fastcall ***)(CShape *, __int64))*a3)(*a3, 1LL);
    }
    *a3 = v11;
    *((_BYTE *)a3 + 8) = 0;
  }
  return v4;
}
