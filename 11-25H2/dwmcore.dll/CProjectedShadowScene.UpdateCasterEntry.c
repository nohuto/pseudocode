/*
 * XREFs of ?UpdateCasterEntry@CProjectedShadowScene@@AEAAJPEBVCVisualTree@@PEAUCasterEntry@1@@Z
 * Callers:
 *     ?PrepareShadows@CProjectedShadowScene@@AEAAJPEAVCDrawingContext@@PEAVCProjectedShadowReceiver@@@Z
 * Callees:
 *     ?at@?$map@PEBVCVisualTree@@UVisualPropertyData@CProjectedShadowCaster@@U?$less@PEBVCVisualTree@@@std@@V?$allocator@U?$pair@QEBVCVisualTree@@UVisualPropertyData@CProjectedShadowCaster@@@std@@@5@@std@@QEBAAEBUVisualPropertyData@CProjectedShadowCaster@@AEBQEBVCVisualTree@@@Z
 *     ?CalcSrcToDestVisualTransform@CVisual@@SAJPEBVCVisualTree@@PEAV1@1PEAVCMILMatrix@@@Z
 *     ?DiscardCachesForCaster@CProjectedShadowScene@@QEAAXPEAVCProjectedShadowCaster@@@Z
 *     ?FindTreeData@CVisual@@QEBAPEAVCTreeData@@PEBVCVisualTree@@@Z
 *     ?GetCasterBounds@CProjectedShadowCaster@@QEBAAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEBVCVisualTree@@@Z
 *     ?GetEffectiveAlpha@CProjectedShadowCaster@@QEBAMPEBVCVisualTree@@PEA_N@Z
 *     ?GetLightToCameraMatrix@ShadowHelpers@@YAJPEBVCVisualTree@@PEBVCCompositionLight@@AEBUfloat3@Numerics@Foundation@Windows@@PEAVCMILMatrix@@@Z
 *     ?IsEmptyMaskContent@CProjectedShadowCaster@@QEBA_NXZ
 *     ?IsValidVisual@CProjectedShadowScene@@CA_NPEBVCVisualTree@@PEAVCVisual@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Multiply@CMILMatrix@@QEAAXAEBV1@@Z
 *     ?Transform4DVector@CMILMatrix@@QEBA?AUD2D_VECTOR_4F@@AEBU2@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CProjectedShadowScene::UpdateCasterEntry(
        CProjectedShadowScene *this,
        const struct CVisualTree *a2,
        struct CProjectedShadowScene::CasterEntry *a3)
{
  __int64 *v3; // r14
  unsigned __int32 v7; // edi
  float *v8; // r15
  __int64 v9; // rax
  struct CVisual *v10; // r12
  bool *v11; // r8
  float *CasterBounds; // rax
  const struct CVisualTree *v14; // rdx
  float v15; // xmm0_4
  float v16; // xmm1_4
  signed __int32 v17; // eax
  const struct CVisualTree *v18; // rdx
  signed __int32 LightToCameraMatrix; // eax
  int v20; // eax
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  float v24[4]; // [rsp+38h] [rbp-D0h] BYREF
  struct D2D_VECTOR_4F v25; // [rsp+48h] [rbp-C0h] BYREF
  struct D2D_VECTOR_4F v26; // [rsp+58h] [rbp-B0h] BYREF
  __m128 v27; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v28; // [rsp+78h] [rbp-90h]
  __int128 v29; // [rsp+88h] [rbp-80h]
  __int128 v30; // [rsp+98h] [rbp-70h]
  int v31; // [rsp+A8h] [rbp-60h]
  _OWORD v32[4]; // [rsp+B8h] [rbp-50h] BYREF
  int v33; // [rsp+F8h] [rbp-10h]
  const struct CVisualTree *v34; // [rsp+148h] [rbp+40h] BYREF

  v3 = *(__int64 **)a3;
  v7 = 0;
  v8 = *(float **)(*(_QWORD *)a3 + 72LL);
  v9 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 13) + 200LL))(*((_QWORD *)this + 13));
  *((_BYTE *)a3 + 152) = 1;
  v10 = (struct CVisual *)v9;
  if ( !CProjectedShadowCaster::IsEmptyMaskContent((CProjectedShadowCaster *)v3)
    && CProjectedShadowScene::IsValidVisual((struct CVisual **)a2, (struct CVisual *)v8)
    && (v34 = a2,
        *((_BYTE *)std::map<CVisualTree const *,CProjectedShadowCaster::VisualPropertyData>::at(v3 + 11, &v34) + 17))
    && COERCE_FLOAT(COERCE_UNSIGNED_INT(CProjectedShadowCaster::GetEffectiveAlpha((CProjectedShadowCaster *)v3, a2, v11)) & _xmm) >= 0.0000011920929
    && (CasterBounds = (float *)CProjectedShadowCaster::GetCasterBounds((__int64)v3, (unsigned __int64)a2),
        (float)(CasterBounds[2] - *CasterBounds) >= 0.5)
    && (float)(CasterBounds[3] - CasterBounds[1]) >= 0.5 )
  {
    if ( *((_QWORD *)a3 + 1) < *((_QWORD *)this + 14)
      || *((_QWORD *)a3 + 1) < (unsigned __int64)CVisual::FindTreeData((CVisual *)v8, v14)[28] )
    {
      v15 = v8[36];
      v16 = v8[37];
      v25.z = 0.0;
      v33 = 0;
      v25.w = 1.0;
      v25.x = v15 * 0.5;
      v25.y = v16 * 0.5;
      v17 = CVisual::CalcSrcToDestVisualTransform(a2, (struct CVisual *)v8, v10, (struct CMILMatrix *)v32);
      v7 = v17;
      if ( v17 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v17, 0x2DEu, 0LL);
      }
      else
      {
        CMILMatrix::Transform4DVector((CMILMatrix *)v32, &v26, &v25);
        v18 = (const struct CVisualTree *)*((_QWORD *)this + 13);
        v24[0] = v26.x / v26.w;
        v24[2] = v26.z / v26.w;
        v24[1] = v26.y / v26.w;
        LightToCameraMatrix = ShadowHelpers::GetLightToCameraMatrix(
                                a2,
                                v18,
                                (const struct CCompositionLight *)v24,
                                (struct CProjectedShadowScene::CasterEntry *)((char *)a3 + 84));
        v7 = LightToCameraMatrix;
        if ( LightToCameraMatrix < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, LightToCameraMatrix, 0x2E8u, 0LL);
        }
        else
        {
          v27 = (__m128)v32[0];
          v31 = v33;
          v28 = v32[1];
          v29 = v32[2];
          v30 = v32[3];
          CMILMatrix::Multiply(&v27, (__m128 *)((char *)a3 + 84));
          v20 = v31;
          v21 = v28;
          *((__m128 *)a3 + 1) = v27;
          v22 = v29;
          *((_OWORD *)a3 + 2) = v21;
          v23 = v30;
          *((_OWORD *)a3 + 3) = v22;
          *((_OWORD *)a3 + 4) = v23;
          *((_DWORD *)a3 + 20) = v20;
          *((_QWORD *)a3 + 1) = *(_QWORD *)(*((_QWORD *)this + 3) + 928LL);
        }
      }
    }
    return v7;
  }
  else
  {
    *((_BYTE *)a3 + 152) = 0;
    CProjectedShadowScene::DiscardCachesForCaster(this, (struct CProjectedShadowCaster *)v3);
    return 0LL;
  }
}
