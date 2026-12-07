/*
 * XREFs of ?GetSize@Segment@Path@@SAIW4SegmentType@2@@Z
 * Callers:
 *     ??0CTrimPathOperation@@QEAA@XZ
 *     ??0Segment@Path@@IEAA@W4SegmentType@1@@Z
 *     ??Econst_iterator@ControlPointCollection@Path@@QEAAAEAV012@XZ
 *     ?AddBeziers@CPathData@@EEAAXPEBUD2D1_BEZIER_SEGMENT@@I@Z
 *     ?AppendSegment@CPathData@@AEAAXPEAUSegment@Path@@@Z
 *     ?AppendSegment@CTrimPathOperation@@AEAAXAEBUSegment@Path@@@Z
 *     ?BeginFigure@CPathData@@EEAAXUD2D_POINT_2F@@W4D2D1_FIGURE_BEGIN@@@Z
 *     ?GetLength@CPathLengthOperation@@QEAAMPEBVCPathData@@@Z
 *     ?Interpolate@CInterpolatePathsOperation@@QEAAJPEBVCPathData@@0MPEAPEAV2@@Z
 *     ?IsSimpleGeometry@CPathData@@QEBA_NXZ
 *     ?ProcessSegment@CTrimPathOperation@@AEAA_NAEBUSegment@Path@@@Z
 *     ?PushIntoSink@CPathData@@AEBAJPEAUID2D1GeometrySink@@@Z
 *     ?Trim@CTrimPathOperation@@QEAAJPEBVCPathData@@MMMPEAPEAV2@@Z
 *     ?TrimToEndAt@CTrimPathOperation@@AEAAXAEBUSegment@Path@@M@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_527153467@@@details@wil@@QEAA_NXZ
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall Path::Segment::GetSize(unsigned __int8 a1)
{
  int v1; // ebx
  int v2; // ebx
  int v3; // ebx
  int v5; // ebx
  int v6; // ebx
  int v7; // ebx
  int v8; // ebx
  int v9; // ebx
  int v10; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = a1;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_527153467>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_527153467>::GetImpl'::`2'::impl) )
  {
    if ( !v1 )
    {
      return 16LL;
    }
    v5 = v1 - 1;
    if ( v5 )
    {
      v6 = v5 - 1;
      if ( !v6 )
      {
        return 16LL;
      }
      v7 = v6 - 1;
      if ( v7 )
      {
        v8 = v7 - 1;
        if ( v8 )
        {
          if ( v8 != 1 )
          {
            ModuleFailFastForHRESULT(0x80070057, retaddr);
          }
          return 32LL;
        }
        return 24LL;
      }
      return 28LL;
    }
  }
  else
  {
    if ( !v1 )
    {
      return 16LL;
    }
    v2 = v1 - 1;
    if ( v2 )
    {
      v3 = v2 - 1;
      if ( !v3 )
      {
        return 16LL;
      }
      v9 = v3 - 1;
      if ( v9 )
      {
        v10 = v9 - 1;
        if ( v10 )
        {
          if ( v10 != 1 )
          {
            ModuleFailFastForHRESULT(0x80070057, retaddr);
          }
          return 32LL;
        }
        return 24LL;
      }
      return 28LL;
    }
  }
  return 8LL;
}
