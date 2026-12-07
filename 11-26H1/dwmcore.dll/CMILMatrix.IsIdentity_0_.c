/*
 * XREFs of ??$IsIdentity@$0A@@CMILMatrix@@AEBA_NXZ
 * Callers:
 *     ?BeginFrame@CDrawingContext@@QEAAJPEAVIDeviceTarget@@PEBVCMILMatrix@@PEBU_D3DCOLORVALUE@@W4Type@IRenderTarget@@PEAVCOverlayContext@@@Z
 *     ?CalcImageTransform@CSwapChainRealization@@IEBA_NPEAVCMILMatrix@@@Z
 *     ?ConvertGlobalMotionToLocalMotion@CInteractionProcessor@@AEAA?AUD2DVector3@@AEBUInteractionMotion@@AEBUD2DMatrix@@PEAU4@2@Z
 *     ?Display@CDisplayDebugFrameCounter@@QEAAJIIPEAVCDrawingContext@@AEBVCMILMatrix@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@W4DebugFrameCounterPosition@1@PEAV4@@Z
 *     ?DrawPolygon@CDrawingContext@@QEAAJPEAVCPolygon@@@Z
 *     ?GetContentBoundsAndTransform@CDxHandleBitmapRealization@@UEBA_NPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@0PEAVCMILMatrix@@@Z
 *     ?GetContentBoundsAndTransform@CDxHandleYUVBitmapRealization@@UEBA_NPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@0PEAVCMILMatrix@@@Z
 *     ?GetOptimizedRect@CTreeDirty@@QEBA?AV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@IAEBV2@AEBVCOcclusionContext@@PEAVCRegion@@PEBVCMILMatrix@@AEBV?$span@PEBVCVisual@@$0?0@gsl@@@Z
 *     ?GetTightBounds@CRegionShape@@UEBAJPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEBVCMILMatrix@@@Z
 *     ?GetTightBounds@CRoundedRectangleShape@@UEBAJPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEBVCMILMatrix@@@Z
 *     ?GetTransform@CDxHandleYUVBitmapRealization@@UEBA_NPEAVCMILMatrix@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetTransform@CSwapChainRealization@@UEBA_NPEAVCMILMatrix@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?Initialize@CCpuClipAntialiasSink@@AEAAJGPEBV?$CConvexPolygonEdgeMap@USinkRoutingInfo@CCpuClipAntialiasSink@@@@PEBVCShape@@AEBVCMILMatrix@@@Z
 *     ?RenderCursors@COffScreenRenderTarget@@IEAAJPEAVCDrawingContext@@AEBUMilRenderOptions@@PEBU_D3DCOLORVALUE@@@Z
 *     ?RestoreState@CExternalLayer@@EEAAJPEAVCDrawingContext@@@Z
 *     ?SetDeviceTransform@COcclusionContext@@QEBAJPEBVCMILMatrix@@@Z
 *     ?UpdateDeviceTransform@CDrawingContext@@AEAAXAEBVCMILMatrix@@PEA_N@Z
 *     _anonymous_namespace_::DecomposeMatrix
 * Callees:
 *     <none>
 */

char __fastcall CMILMatrix::IsIdentity<0>(__int64 a1)
{
  char v1; // r8
  char v3; // cl
  unsigned __int32 v4; // xmm4_4
  char v5; // r9
  char v6; // al
  char v8; // cl
  char v9; // al
  char v10; // r8
  char v11; // cl

  v1 = *(_BYTE *)(a1 + 64);
  if ( (char)(v1 << 6) >> 6 == 1 )
  {
    return 0;
  }
  if ( (char)(v1 << 6) >> 6 != 0xFE )
  {
    v3 = *(_BYTE *)(a1 + 65);
    if ( (char)(16 * v3) >> 6 != 1 )
    {
      v4 = _mm_load_si128((const __m128i *)&_xmm).m128i_u32[0];
      if ( (char)(16 * v3) >> 6 != 0xFE )
      {
        if ( (char)(4 * v3) >> 6 == 1 )
        {
          return 0;
        }
        if ( (char)(4 * v3) >> 6 == 0xFE )
        {
          v6 = (float)(COERCE_FLOAT(*(_DWORD *)(a1 + 44) & v4) * 61440.0) == 0.0;
        }
        else
        {
          if ( (float)((float)((float)(COERCE_FLOAT(*(_DWORD *)(a1 + 28) & v4) * 61440.0)
                             + (float)(COERCE_FLOAT(*(_DWORD *)(a1 + 12) & v4) * 61440.0))
                     + COERCE_FLOAT(*(_DWORD *)(a1 + 60) & v4)) == 1.0 )
          {
            v5 = 1;
            *(_BYTE *)(a1 + 65) = v3 & 0xCF ^ 0x20;
          }
          else
          {
            v5 = 0;
          }
          v6 = v5 & ((float)(COERCE_FLOAT(*(_DWORD *)(a1 + 44) & v4) * 61440.0) == 0.0);
        }
        if ( !v6 || *(float *)(a1 + 32) != 0.0 || *(float *)(a1 + 36) != 0.0 )
        {
          return 0;
        }
        *(_BYTE *)(a1 + 65) = *(_BYTE *)(a1 + 65) & 0xF3 ^ 8;
      }
      if ( (char)(16 * v1) >> 6 != 1 )
      {
        if ( (char)(16 * v1) >> 6 != 0xFE )
        {
          v11 = *(_BYTE *)(a1 + 65);
          if ( (char)(4 * v11) >> 6 == 1 )
          {
            return 0;
          }
          if ( (char)(4 * v11) >> 6 != 0xFE )
          {
            if ( (float)((float)((float)(COERCE_FLOAT(*(_DWORD *)(a1 + 28) & v4) * 61440.0)
                               + (float)(COERCE_FLOAT(*(_DWORD *)(a1 + 12) & v4) * 61440.0))
                       + COERCE_FLOAT(*(_DWORD *)(a1 + 60) & v4)) != 1.0 )
            {
              return 0;
            }
            *(_BYTE *)(a1 + 65) = v11 & 0xCF ^ 0x20;
          }
          if ( *(float *)(a1 + 8) != 0.0 || *(float *)(a1 + 24) != 0.0 )
          {
            return 0;
          }
          *(_BYTE *)(a1 + 64) = v1 & 0xF3 ^ 8;
        }
        v8 = *(_BYTE *)(a1 + 64);
        v9 = (char)(4 * v8) >> 6;
        if ( v9 != 1 )
        {
          if ( v9 >= 0 || v9 != -2 )
          {
            if ( v8 >> 6 == 1 )
            {
              return 0;
            }
            if ( v8 >> 6 >= 0 || v8 >> 6 != 0xFE )
            {
              v10 = *(_BYTE *)(a1 + 65);
              if ( (char)(4 * v10) >> 6 == 1 )
              {
                return 0;
              }
              if ( (char)(4 * v10) >> 6 != 0xFE )
              {
                if ( (float)((float)((float)(COERCE_FLOAT(*(_DWORD *)(a1 + 28) & v4) * 61440.0)
                                   + (float)(COERCE_FLOAT(*(_DWORD *)(a1 + 12) & v4) * 61440.0))
                           + COERCE_FLOAT(*(_DWORD *)(a1 + 60) & v4)) != 1.0 )
                {
                  return 0;
                }
                *(_BYTE *)(a1 + 65) = v10 & 0xCF ^ 0x20;
              }
              if ( *(float *)(a1 + 4) != 0.0 || *(float *)(a1 + 16) != 0.0 )
              {
                return 0;
              }
              *(_BYTE *)(a1 + 64) = v8 & 0x3F | 0x80;
            }
            if ( *(float *)a1 != 1.0 || *(float *)(a1 + 20) != 1.0 )
            {
              return 0;
            }
            *(_BYTE *)(a1 + 64) = *(_BYTE *)(a1 + 64) & 0xCF ^ 0x20;
          }
          if ( *(float *)(a1 + 40) == 1.0
            && *(float *)(a1 + 48) == 0.0
            && *(float *)(a1 + 52) == 0.0
            && *(float *)(a1 + 56) == 0.0 )
          {
            *(_BYTE *)(a1 + 64) = *(_BYTE *)(a1 + 64) & 0xFC ^ 2;
            return 1;
          }
        }
      }
    }
    return 0;
  }
  return 1;
}
