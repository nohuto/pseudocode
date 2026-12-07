/*
 * XREFs of ?EndItem@CDataStreamWriter@@QEAAJXZ
 * Callers:
 *     ?AnimationUpdatePrimitives@CChannel@@UEAAJIPEBUDwmAnimationPrimitive@@I@Z
 *     ?AsyncFlush@CChannel@@UEAAJII@Z
 *     ?AtlasedRectsGroupUpdate@CChannel@@UEAAJIIPEBII@Z
 *     ?AtlasedRectsMeshUpdate@CChannel@@UEAAJI_NHPEBUD2D_RECT_F@@1I@Z
 *     ?CaptureControllerSetWindowInfos@CChannel@@UEAAJIPEBU_DWMCaptureWindowInformation@@I@Z
 *     ?Geometry2DGroupUpdate@CChannel@@UEAAJIPEBII@Z
 *     ?LinearGradientLegacyMilBrushUpdate@CChannel@@UEAAJINAEBUD2D_POINT_2F@@0W4Enum@MilColorInterpolationMode@@W43MilBrushMappingMode@@W43MilGradientSpreadMethod@@PEBUMilGradientStop@@I@Z
 *     ?MeshGeometry2DUpdate@CChannel@@UEAAJIHPEBUD2D_POINT_3F@@PEBUD2D_POINT_2F@@IPEBII@Z
 *     ?RenderDataUpdate@CChannel@@UEAAJIPEAUIRenderDataBuilder@@@Z
 *     ?RgnGeometryUpdate@CChannel@@UEAAJIPEBUtagRECT@@IHH@Z
 *     ?SendCommand@CChannel@@QEAAJPEAXI@Z
 *     ?Transform3DGroupUpdate@CChannel@@UEAAJIPEBII@Z
 *     ?TransformGroupUpdate@CChannel@@UEAAJIPEBII@Z
 *     ?VisualGroupUpdate@CChannel@@UEAAJIPEBII@Z
 * Callees:
 *     ?IsWithinItem@CDataStreamWriter@@IEAA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CDataStreamWriter::EndItem(CDataStreamWriter *this)
{
  __int64 v1; // rcx
  unsigned int v2; // eax
  unsigned int v3; // edx
  __int64 v4; // r8
  unsigned int v5; // edx
  unsigned int v6; // eax
  unsigned int v7; // r10d
  __int64 v8; // rdx
  __int64 result; // rax
  unsigned int v10; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( CDataStreamWriter::IsWithinItem(this) )
  {
    v2 = *(_DWORD *)(v1 + 56);
    v3 = (v2 + 3) & 0xFFFFFFFC;
    if ( v3 < v2 )
    {
      v8 = 259LL;
      goto LABEL_6;
    }
    v4 = *(_QWORD *)(v1 + 32);
    *(_DWORD *)(v1 + 56) = v3;
    v5 = v3 - v2;
    v6 = *(_DWORD *)(v4 + 20);
    if ( v6 + v5 < v6 )
    {
      *(_DWORD *)(v4 + 20) = -1;
      v7 = 583;
LABEL_5:
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070216, v7, 0LL);
      v8 = 264LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v8,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\common\\datastreamwriter.cpp",
        (const char *)0x80070216LL);
      return 2147942934LL;
    }
    *(_DWORD *)(v4 + 20) = v6 + v5;
    v10 = *(_DWORD *)(v1 + 44);
    if ( v10 + v5 < v10 )
    {
      *(_DWORD *)(v1 + 44) = -1;
      v7 = 584;
      goto LABEL_5;
    }
    *(_DWORD *)(v1 + 44) = v10 + v5;
    **(_DWORD **)(v1 + 48) = *(_DWORD *)(v1 + 56);
    result = 0LL;
    *(_QWORD *)(v1 + 48) = 0LL;
    *(_DWORD *)(v1 + 56) = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      240LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\common\\datastreamwriter.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
  return result;
}
