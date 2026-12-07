/*
 * XREFs of ?AddItemData@CDataStreamWriter@@QEAAJPEBXI@Z
 * Callers:
 *     ?AnimationUpdatePrimitives@CChannel@@UEAAJIPEBUDwmAnimationPrimitive@@I@Z
 *     ?AtlasedRectsGroupUpdate@CChannel@@UEAAJIIPEBII@Z
 *     ?AtlasedRectsMeshUpdate@CChannel@@UEAAJI_NHPEBUD2D_RECT_F@@1I@Z
 *     ?CaptureControllerSetWindowInfos@CChannel@@UEAAJIPEBU_DWMCaptureWindowInformation@@I@Z
 *     ?Geometry2DGroupUpdate@CChannel@@UEAAJIPEBII@Z
 *     ?LinearGradientLegacyMilBrushUpdate@CChannel@@UEAAJINAEBUD2D_POINT_2F@@0W4Enum@MilColorInterpolationMode@@W43MilBrushMappingMode@@W43MilGradientSpreadMethod@@PEBUMilGradientStop@@I@Z
 *     ?MeshGeometry2DUpdate@CChannel@@UEAAJIHPEBUD2D_POINT_3F@@PEBUD2D_POINT_2F@@IPEBII@Z
 *     ?RenderDataUpdate@CChannel@@UEAAJIPEAUIRenderDataBuilder@@@Z
 *     ?RgnGeometryUpdate@CChannel@@UEAAJIPEBUtagRECT@@IHH@Z
 *     ?Transform3DGroupUpdate@CChannel@@UEAAJIPEBII@Z
 *     ?TransformGroupUpdate@CChannel@@UEAAJIPEBII@Z
 *     ?VisualGroupUpdate@CChannel@@UEAAJIPEBII@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     memcpy_0
 */

__int64 __fastcall CDataStreamWriter::AddItemData(CDataStreamWriter *this, const void *a2, unsigned int a3)
{
  unsigned int v3; // ebx
  __int64 v5; // rdx
  __int64 v6; // r9
  unsigned int v7; // eax
  DWORD v8; // edi
  DWORD v9; // esi
  unsigned int v10; // eax
  unsigned int v12; // eax

  v3 = 0;
  if ( a3 )
  {
    if ( (*((_QWORD *)this + 6) || *((_DWORD *)this + 14))
      && (v5 = *((_QWORD *)this + 4), v6 = *(unsigned int *)(v5 + 20), *(_DWORD *)(v5 + 16) - (int)v6 >= a3) )
    {
      if ( (unsigned int)v6 + a3 >= (unsigned int)v6 )
      {
        *(_DWORD *)(v5 + 20) = v6 + a3;
        v12 = *((_DWORD *)this + 11);
        if ( v12 + a3 >= v12 )
        {
          *((_DWORD *)this + 14) += a3;
          *((_DWORD *)this + 11) = v12 + a3;
          memcpy_0((void *)(v5 + 24 + v6), a2, a3);
          return v3;
        }
        *((_DWORD *)this + 11) = -1;
        v7 = 584;
      }
      else
      {
        *(_DWORD *)(v5 + 20) = -1;
        v7 = 583;
      }
      v3 = -2147024362;
      v8 = -2147024362;
      v9 = -2147024362;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070216, v7, 0LL);
      v10 = 216;
    }
    else
    {
      v3 = -2147418113;
      v10 = 209;
      v8 = -2147418113;
      v9 = -2147418113;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, v10, 0LL);
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, 0xB2u, 0LL);
  }
  return v3;
}
