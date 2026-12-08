/*
 * XREFs of ?GetLocalClipRect@OverlayPlaneInfo@COverlayContext@@QEBA?AV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@AEBVCMILMatrix@@@Z
 * Callers:
 *     ?BeginOverlayCandidateCollection@COverlayContext@@QEAA_NPEBVCRegion@@PEAV2@@Z
 *     ?EndOverlayCandidateCollection@COverlayContext@@QEAAXPEBVCOcclusionContext@@PEBVCVisualTree@@@Z
 *     ?ReleaseObsoletePlaneAssignments@COverlayContext@@AEAAXXZ
 *     ?TransferCandidatesToPlaneAssignments@COverlayContext@@AEAAJXZ
 * Callees:
 *     ??$IsTranslateAndScaleIgnoreZ@$00@CMILMatrix@@AEBA_NXZ
 *     ??$IsTranslateIgnoreZ@$00@CMILMatrix@@AEBA_NXZ
 *     ??$SetToBoundsOfUnorderedPointSet@UD2D_POINT_2F@@@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEAAXV?$span@$$CBUD2D_POINT_2F@@$0?0@gsl@@@Z
 *     ?Transform2DRectToPerspective@CMILMatrix@@QEBAXAEBUD2D_RECT_F@@QEAUD2D_POINT_2F@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall COverlayContext::OverlayPlaneInfo::GetLocalClipRect(
        __int64 a1,
        _EVENT_DATA_DESCRIPTOR *a2,
        __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r9
  float *v6; // r10
  float *v7; // rcx
  __int64 v8; // r9
  const struct D2D_RECT_F *v9; // r10
  float v10; // xmm4_4
  float v11; // xmm2_4
  float v12; // xmm3_4
  float v13; // xmm1_4
  unsigned __int64 v15[2]; // [rsp+20h] [rbp-48h] BYREF
  struct D2D_POINT_2F v16; // [rsp+30h] [rbp-38h] BYREF

  a2->Ptr = 0LL;
  *(_QWORD *)&a2->Size = 0LL;
  if ( CMILMatrix::IsTranslateIgnoreZ<1>(a3, a2, a3, a3) )
  {
    *(float *)&a2->Ptr = *v6 + *(float *)(v5 + 48);
    *((float *)&a2->Ptr + 1) = v6[1] + *(float *)(v5 + 52);
    *(float *)&a2->Size = v6[2] + *(float *)(v5 + 48);
    *(float *)&a2->Reserved = v6[3] + *(float *)(v5 + 52);
  }
  else if ( CMILMatrix::IsTranslateAndScaleIgnoreZ<1>(v4) )
  {
    v10 = (float)(v9->left * *v7) + v7[12];
    *(float *)&a2->Ptr = v10;
    v11 = (float)(v9->top * v7[5]) + v7[13];
    *((float *)&a2->Ptr + 1) = v11;
    v12 = (float)(v9->right * *v7) + v7[12];
    *(float *)&a2->Size = v12;
    v13 = (float)(v9->bottom * v7[5]) + v7[13];
    *(float *)&a2->Reserved = v13;
    if ( *v7 <= 0.0 || *(float *)(v8 + 20) <= 0.0 )
    {
      if ( v10 > v12 )
      {
        *(float *)&a2->Ptr = v12;
        *(float *)&a2->Size = v10;
      }
      if ( v11 > v13 )
      {
        *((float *)&a2->Ptr + 1) = v13;
        *(float *)&a2->Reserved = v11;
      }
    }
  }
  else
  {
    CMILMatrix::Transform2DRectToPerspective((CMILMatrix *)v7, v9, &v16);
    v15[0] = 4LL;
    v15[1] = (unsigned __int64)&v16;
    TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::SetToBoundsOfUnorderedPointSet<D2D_POINT_2F>(
      (float *)a2,
      v15);
  }
  return (__int64)a2;
}
