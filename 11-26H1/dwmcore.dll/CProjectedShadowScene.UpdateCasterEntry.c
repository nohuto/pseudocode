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
 *     ?GetLightToCameraMatrix@ShadowHelpers@@YAJPEBVCVisualTree@@PEBVCLight@@AEBUfloat3@Numerics@Foundation@Windows@@PEAVCMILMatrix@@@Z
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
  __int64 *v3; // rsi
  unsigned __int32 v7; // edi
  float *v8; // r12
  __int64 v9; // rax
  struct CVisual *v10; // r13
  bool *v11; // r8
  float *CasterBounds; // rax
  const struct CVisualTree *v13; // rdx
  float v15; // xmm1_4
  FLOAT v16; // xmm0_4
  signed __int32 v17; // eax
  const struct CVisualTree *v18; // rdx
  signed __int32 LightToCameraMatrix; // eax
  int v20; // eax
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  struct D2D_VECTOR_4F v24; // [rsp+38h] [rbp-99h] BYREF
  struct D2D_VECTOR_4F v25; // [rsp+48h] [rbp-89h] BYREF
  __int128 v26; // [rsp+58h] [rbp-79h] BYREF
  __int128 v27; // [rsp+68h] [rbp-69h]
  __int128 v28; // [rsp+78h] [rbp-59h]
  __int128 v29; // [rsp+88h] [rbp-49h]
  int v30; // [rsp+98h] [rbp-39h]
  _OWORD v31[4]; // [rsp+A8h] [rbp-29h] BYREF
  int v32; // [rsp+E8h] [rbp+17h]
  const struct CVisualTree *v33; // [rsp+138h] [rbp+67h] BYREF

  v3 = *(__int64 **)a3;
  v7 = 0;
  v8 = *(float **)(*(_QWORD *)a3 + 72LL);
  v9 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 13) + 208LL))(*((_QWORD *)this + 13));
  *((_BYTE *)a3 + 152) = 1;
  v10 = (struct CVisual *)v9;
  if ( !CProjectedShadowCaster::IsEmptyMaskContent((CProjectedShadowCaster *)v3)
    && CProjectedShadowScene::IsValidVisual((struct CVisual **)a2, (struct CVisual *)v8)
    && (v33 = a2,
        *((_BYTE *)std::map<CVisualTree const *,CProjectedShadowCaster::VisualPropertyData>::at(v3 + 11, &v33) + 17))
    && COERCE_FLOAT(COERCE_UNSIGNED_INT(CProjectedShadowCaster::GetEffectiveAlpha((CProjectedShadowCaster *)v3, a2, v11)) & _xmm) >= 0.0000011920929
    && (CasterBounds = (float *)CProjectedShadowCaster::GetCasterBounds((__int64)v3, (unsigned __int64)a2),
        (float)(CasterBounds[2] - *CasterBounds) >= 0.5)
    && (float)(CasterBounds[3] - CasterBounds[1]) >= 0.5 )
  {
    if ( *((_QWORD *)a3 + 1) < *((_QWORD *)this + 14)
      || *((_QWORD *)a3 + 1) < (unsigned __int64)CVisual::FindTreeData((CVisual *)v8, v13)[28] )
    {
      v15 = v8[36];
      v16 = v8[35] * 0.5;
      v24.z = 0.0;
      v24.w = 1.0;
      v24.x = v16;
      v32 = 0;
      v24.y = v15 * 0.5;
      v17 = CVisual::CalcSrcToDestVisualTransform(a2, (struct CVisual *)v8, v10, (struct CMILMatrix *)v31);
      v7 = v17;
      if ( v17 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v17, 0x2B2u, 0LL);
      }
      else
      {
        CMILMatrix::Transform4DVector((CMILMatrix *)v31, &v25, &v24);
        v18 = (const struct CVisualTree *)*((_QWORD *)this + 13);
        v24.x = v25.x / v25.w;
        v24.z = v25.z / v25.w;
        v24.y = v25.y / v25.w;
        LightToCameraMatrix = ShadowHelpers::GetLightToCameraMatrix(
                                a2,
                                v18,
                                (const struct CLight *)&v24,
                                (struct CProjectedShadowScene::CasterEntry *)((char *)a3 + 84));
        v7 = LightToCameraMatrix;
        if ( LightToCameraMatrix < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, LightToCameraMatrix, 0x2BCu, 0LL);
        }
        else
        {
          v26 = v31[0];
          v30 = v32;
          v27 = v31[1];
          v28 = v31[2];
          v29 = v31[3];
          CMILMatrix::Multiply((CMILMatrix *)&v26, (struct CProjectedShadowScene::CasterEntry *)((char *)a3 + 84));
          v20 = v30;
          v21 = v27;
          *((_OWORD *)a3 + 1) = v26;
          v22 = v28;
          *((_OWORD *)a3 + 2) = v21;
          v23 = v29;
          *((_OWORD *)a3 + 3) = v22;
          *((_OWORD *)a3 + 4) = v23;
          *((_DWORD *)a3 + 20) = v20;
          *((_QWORD *)a3 + 1) = *(_QWORD *)(*((_QWORD *)this + 3) + 920LL);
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
