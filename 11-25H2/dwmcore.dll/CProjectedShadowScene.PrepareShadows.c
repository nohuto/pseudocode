/*
 * XREFs of ?PrepareShadows@CProjectedShadowScene@@AEAAJPEAVCDrawingContext@@PEAVCProjectedShadowReceiver@@@Z
 * Callers:
 *     ?DrawShadows@CProjectedShadowScene@@QEAAJPEAVCDrawingContext@@PEAVCProjectedShadowReceiver@@@Z
 * Callees:
 *     ??$?4VCSystemMemoryBitmap@@Uerr_returncode_policy@wil@@X@?$com_ptr_t@VIBitmapSource@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@AEBV?$com_ptr_t@VCSystemMemoryBitmap@@Uerr_returncode_policy@wil@@@1@@Z
 *     ??$_Try_emplace@AEBQEAVCProjectedShadowCaster@@$$V@?$map@PEAVCProjectedShadowCaster@@V?$com_ptr_t@VCProjectedShadow@@Uerr_returncode_policy@wil@@@wil@@U?$less@PEAVCProjectedShadowCaster@@@std@@V?$allocator@U?$pair@QEAVCProjectedShadowCaster@@V?$com_ptr_t@VCProjectedShadow@@Uerr_returncode_policy@wil@@@wil@@@std@@@5@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@QEAVCProjectedShadowCaster@@V?$com_ptr_t@VCProjectedShadow@@Uerr_returncode_policy@wil@@@wil@@@std@@PEAX@std@@_N@1@AEBQEAVCProjectedShadowCaster@@@Z
 *     ??0CProjectedShadow@@QEAA@PEAVCComposition@@@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??2CProjectedShadow@@SAPEAX_K@Z
 *     ?CalcSrcToDestVisualTransform@CVisual@@SAJPEBVCVisualTree@@PEAV1@1PEAVCMILMatrix@@@Z
 *     ?CalculateBlurRadius@CProjectedShadowScene@@AEBAMM@Z
 *     ?CalculateOpacity@CProjectedShadowScene@@AEBAMM@Z
 *     ?clear@?$_Tree@V?$_Tmap_traits@PEAVCProjectedShadowCaster@@V?$com_ptr_t@VCProjectedShadow@@Uerr_returncode_policy@wil@@@wil@@U?$less@PEAVCProjectedShadowCaster@@@std@@V?$allocator@U?$pair@QEAVCProjectedShadowCaster@@V?$com_ptr_t@VCProjectedShadow@@Uerr_returncode_policy@wil@@@wil@@@std@@@5@$0A@@std@@@std@@QEAAXXZ
 *     ?erase@?$_Tree@V?$_Tmap_traits@PEAVCProjectedShadowCaster@@V?$com_ptr_t@VCProjectedShadow@@Uerr_returncode_policy@wil@@@wil@@U?$less@PEAVCProjectedShadowCaster@@@std@@V?$allocator@U?$pair@QEAVCProjectedShadowCaster@@V?$com_ptr_t@VCProjectedShadow@@Uerr_returncode_policy@wil@@@wil@@@std@@@5@$0A@@std@@@std@@QEAA_KAEBQEAVCProjectedShadowCaster@@@Z
 *     ?FindReceiverEntry@CProjectedShadowScene@@AEBAPEAUReceiverEntry@1@PEBVCProjectedShadowReceiver@@@Z
 *     ?FindTreeData@CVisual@@QEBAPEAVCTreeData@@PEBVCVisualTree@@@Z
 *     ?GetProjectionOntoVisualMatrix@ShadowHelpers@@YAJPEBVCVisualTree@@PEAVCCompositionLight@@PEAVCVisual@@PEAVCMILMatrix@@@Z
 *     ?Initialize@CProjectedShadow@@QEAAJPEAVCProjectedShadowScene@@PEAVCProjectedShadowCaster@@PEAVCProjectedShadowReceiver@@@Z
 *     ?IsCasterInBetweenLightAndReceiver@CProjectedShadowScene@@AEBA_NPEBVCVisualTree@@PEBUCasterEntry@1@PEBUReceiverEntry@1@M@Z
 *     ?IsEmptyProjection@CProjectedShadowScene@@QEBA_NXZ
 *     ?IsValidVisual@CProjectedShadowScene@@CA_NPEBVCVisualTree@@PEAVCVisual@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Multiply@CMILMatrix@@QEAAXAEBV1@@Z
 *     ?SetBlurRadius@CProjectedShadow@@QEAAXM@Z
 *     ?SetShadowOpacity@CProjectedShadow@@QEAAXM@Z
 *     ?SetTransforms@CProjectedShadow@@QEAAXAEBVCMILMatrix@@00@Z
 *     ?Transform4DVector@CMILMatrix@@QEBA?AUD2D_VECTOR_4F@@AEBU2@@Z
 *     ?UpdateCasterEntry@CProjectedShadowScene@@AEAAJPEBVCVisualTree@@PEAUCasterEntry@1@@Z
 *     ?UpdateReceiverEntry@CProjectedShadowScene@@AEAAJPEAVCDrawingContext@@PEAUReceiverEntry@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CProjectedShadowScene::PrepareShadows(
        CProjectedShadowScene *this,
        struct CDrawingContext *a2,
        struct CProjectedShadowReceiver *a3)
{
  const struct CVisualTree *v3; // r13
  struct CVisual *v7; // rax
  CVisual *v8; // rax
  __int64 **TreeData; // rax
  __int64 *v10; // rdx
  __m128 *ReceiverEntry; // r15
  CProjectedShadowScene *v12; // rcx
  signed __int32 updated; // eax
  DWORD v14; // edi
  __int64 *v15; // rcx
  int v16; // eax
  __int64 *v17; // rbx
  struct CCompositionLight *v18; // r14
  float z; // xmm6_4
  float v20; // xmm7_4
  const struct CVisualTree *v21; // rdx
  CProjectedShadowScene *v22; // rcx
  float v23; // xmm0_4
  CProjectedShadow *v25; // r14
  unsigned __int64 v26; // rax
  struct CCompositionLight *v27; // r12
  const struct CVisualTree *v28; // rdx
  const struct CVisualTree *v29; // rdx
  _QWORD *v30; // rdi
  _QWORD *i; // rbx
  CProjectedShadow *v32; // rax
  CProjectedShadow *v33; // rax
  signed __int32 v34; // eax
  __int64 v35; // rax
  unsigned int v36; // [rsp+28h] [rbp-E0h]
  struct CVisual *v37; // [rsp+38h] [rbp-D0h]
  struct D2D_VECTOR_4F v38; // [rsp+40h] [rbp-C8h] BYREF
  __m128 v39; // [rsp+50h] [rbp-B8h] BYREF
  __m128 v40; // [rsp+60h] [rbp-A8h]
  __m128 v41; // [rsp+70h] [rbp-98h]
  __m128 v42; // [rsp+80h] [rbp-88h]
  int v43; // [rsp+90h] [rbp-78h]
  struct CCompositionLight *v44; // [rsp+98h] [rbp-70h]
  __int64 *v45; // [rsp+A0h] [rbp-68h]
  __m128 v46[4]; // [rsp+A8h] [rbp-60h] BYREF
  int v47; // [rsp+E8h] [rbp-20h]
  __m128 v48[4]; // [rsp+F8h] [rbp-10h] BYREF
  int v49; // [rsp+138h] [rbp+30h]
  _OWORD v50[4]; // [rsp+148h] [rbp+40h] BYREF
  int v51; // [rsp+188h] [rbp+80h]
  _OWORD v52[4]; // [rsp+198h] [rbp+90h] BYREF
  int v53; // [rsp+1D8h] [rbp+D0h]
  struct D2D_VECTOR_4F v54; // [rsp+1E8h] [rbp+E0h] BYREF
  _BYTE v55[16]; // [rsp+1F8h] [rbp+F0h] BYREF
  _BYTE v56[64]; // [rsp+208h] [rbp+100h] BYREF
  int v57; // [rsp+290h] [rbp+188h]
  struct CProjectedShadowCaster *v59; // [rsp+2A0h] [rbp+198h] BYREF

  v3 = (const struct CVisualTree *)*((_QWORD *)a2 + 993);
  v37 = (struct CVisual *)*((_QWORD *)a3 + 9);
  if ( CProjectedShadowScene::IsEmptyProjection(this)
    || (v7 = (struct CVisual *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 13) + 200LL))(*((_QWORD *)this + 13)),
        !CProjectedShadowScene::IsValidVisual((struct CVisual **)v3, v7)) )
  {
    v30 = (_QWORD *)*((_QWORD *)this + 11);
    for ( i = (_QWORD *)*v30; i != v30; i = (_QWORD *)*i )
    {
      std::_Tree<std::_Tmap_traits<CProjectedShadowCaster *,wil::com_ptr_t<CProjectedShadow,wil::err_returncode_policy>,std::less<CProjectedShadowCaster *>,std::allocator<std::pair<CProjectedShadowCaster * const,wil::com_ptr_t<CProjectedShadow,wil::err_returncode_policy>>>,0>>::clear(i + 3);
    }
  }
  else
  {
    if ( *((_QWORD *)this + 14) )
    {
      v8 = (CVisual *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 13) + 200LL))(*((_QWORD *)this + 13));
      TreeData = CVisual::FindTreeData(v8, v3);
      v10 = (__int64 *)*((_QWORD *)this + 14);
      if ( v10 <= TreeData[28] )
      {
        v10 = TreeData[28];
      }
    }
    else
    {
      v10 = *(__int64 **)(*((_QWORD *)this + 3) + 928LL);
    }
    *((_QWORD *)this + 14) = v10;
    ReceiverEntry = (__m128 *)CProjectedShadowScene::FindReceiverEntry(this, a3);
    updated = CProjectedShadowScene::UpdateReceiverEntry(v12, a2, ReceiverEntry);
    v14 = updated;
    if ( updated < 0 )
    {
      v36 = 836;
LABEL_19:
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, updated, v36, 0LL);
      return v14;
    }
    if ( ReceiverEntry[6].m128_i8[4] )
    {
      v15 = (__int64 *)*((_QWORD *)this + 9);
      v16 = 0;
      v45 = v15;
      v17 = (__int64 *)*v15;
      while ( v17 != v15 )
      {
        v57 = v16 + 1;
        if ( v16 + 1 > 5 )
        {
          break;
        }
        v59 = (struct CProjectedShadowCaster *)v17[2];
        v18 = (struct CCompositionLight *)*((_QWORD *)v59 + 9);
        v44 = v18;
        if ( v18 == v37 )
        {
          goto LABEL_16;
        }
        v14 = CProjectedShadowScene::UpdateCasterEntry(this, v3, (struct CProjectedShadowScene::CasterEntry *)(v17 + 2));
        if ( (v14 & 0x80000000) != 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v14, 0x360u, 0LL);
          return v14;
        }
        if ( !*((_BYTE *)v17 + 168) )
        {
          goto LABEL_16;
        }
        v51 = 0;
        updated = CVisual::CalcSrcToDestVisualTransform(v3, v18, v37, (struct CMILMatrix *)v50);
        v14 = updated;
        if ( updated < 0 )
        {
          v36 = 873;
          goto LABEL_19;
        }
        v38 = *(struct D2D_VECTOR_4F *)&_xmm.r;
        z = CMILMatrix::Transform4DVector((CMILMatrix *)v50, &v54, &v38)->z;
        v20 = CProjectedShadowScene::CalculateOpacity(this, z);
        v23 = CProjectedShadowScene::CalculateBlurRadius(this, z);
        if ( COERCE_FLOAT(LODWORD(v20) & _xmm) >= 0.0000011920929
          && CProjectedShadowScene::IsCasterInBetweenLightAndReceiver(
               v22,
               v21,
               (const struct CProjectedShadowScene::CasterEntry *)(v17 + 2),
               ReceiverEntry,
               LODWORD(v23)) )
        {
          v25 = *(CProjectedShadow **)(*(_QWORD *)std::map<CProjectedShadowCaster *,wil::com_ptr_t<CProjectedShadow,wil::err_returncode_policy>>::_Try_emplace<CProjectedShadowCaster * const &,>(
                                                    &ReceiverEntry->m128_i64[1],
                                                    (__int64)v55,
                                                    &v59)
                                     + 40LL);
          if ( !v25 )
          {
            v32 = (CProjectedShadow *)CProjectedShadow::operator new();
            if ( v32 )
            {
              v33 = CProjectedShadow::CProjectedShadow(v32, *((struct CComposition **)this + 3));
              *(_QWORD *)&v38.x = v33;
              v25 = v33;
              if ( v33 )
              {
                (*(void (__fastcall **)(CProjectedShadow *))(*(_QWORD *)v33 + 8LL))(v33);
              }
            }
            else
            {
              v25 = 0LL;
              *(_QWORD *)&v38.x = 0LL;
            }
            v34 = CProjectedShadow::Initialize(v25, this, v59, a3);
            v14 = v34;
            if ( v34 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v34, 0x37Bu, 0LL);
              wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v38);
              return v14;
            }
            v35 = std::map<CProjectedShadowCaster *,wil::com_ptr_t<CProjectedShadow,wil::err_returncode_policy>>::_Try_emplace<CProjectedShadowCaster * const &,>(
                    &ReceiverEntry->m128_i64[1],
                    (__int64)v56,
                    &v59);
            wil::com_ptr_t<IBitmapSource,wil::err_returncode_policy>::operator=<CSystemMemoryBitmap,wil::err_returncode_policy,void>(
              (__int64 *)(*(_QWORD *)v35 + 40LL),
              (__int64 *)&v38);
            if ( v25 )
            {
              (*(void (__fastcall **)(CProjectedShadow *))(*(_QWORD *)v25 + 16LL))(v25);
            }
          }
          CProjectedShadow::SetShadowOpacity(v25, v20);
          CProjectedShadow::SetBlurRadius(v25, v23);
          v26 = *((_QWORD *)v25 + 13);
          if ( v26 < *((_QWORD *)this + 14) || v26 < ReceiverEntry[1].m128_u64[1] || v26 < v17[3] )
          {
            v27 = v44;
            v53 = 0;
            updated = CVisual::CalcSrcToDestVisualTransform(v3, v37, v44, (struct CMILMatrix *)v52);
            v14 = updated;
            if ( updated < 0 )
            {
              v36 = 909;
              goto LABEL_19;
            }
            v28 = (const struct CVisualTree *)*((_QWORD *)this + 13);
            v49 = 0;
            updated = ShadowHelpers::GetProjectionOntoVisualMatrix(v3, v28, v37, (struct CVisual *)v48);
            v14 = updated;
            if ( updated < 0 )
            {
              v36 = 912;
              goto LABEL_19;
            }
            v39 = (__m128)v50[0];
            v43 = v51;
            v40 = (__m128)v50[1];
            v41 = (__m128)v50[2];
            v42 = (__m128)v50[3];
            CMILMatrix::Multiply(&v39, v48);
            v29 = (const struct CVisualTree *)*((_QWORD *)this + 13);
            v47 = 0;
            v48[0] = v39;
            v49 = v43;
            v48[1] = v40;
            v48[2] = v41;
            v48[3] = v42;
            updated = ShadowHelpers::GetProjectionOntoVisualMatrix(v3, v29, v27, (struct CVisual *)v46);
            v14 = updated;
            if ( updated < 0 )
            {
              v36 = 916;
              goto LABEL_19;
            }
            v39 = (__m128)v52[0];
            v43 = v53;
            v40 = (__m128)v52[1];
            v41 = (__m128)v52[2];
            v42 = (__m128)v52[3];
            CMILMatrix::Multiply(&v39, v46);
            v46[0] = v39;
            v47 = v43;
            v46[1] = v40;
            v46[2] = v41;
            v46[3] = v42;
            CProjectedShadow::SetTransforms(
              v25,
              (const struct CMILMatrix *)v50,
              (const struct CMILMatrix *)v48,
              (const struct CMILMatrix *)v46);
          }
        }
        else
        {
LABEL_16:
          std::_Tree<std::_Tmap_traits<CProjectedShadowCaster *,wil::com_ptr_t<CProjectedShadow,wil::err_returncode_policy>,std::less<CProjectedShadowCaster *>,std::allocator<std::pair<CProjectedShadowCaster * const,wil::com_ptr_t<CProjectedShadow,wil::err_returncode_policy>>>,0>>::erase(
            &ReceiverEntry->m128_i64[1],
            (unsigned __int64 *)&v59);
        }
        v17 = (__int64 *)*v17;
        v16 = v57;
        v15 = v45;
      }
      return v14;
    }
  }
  return 0LL;
}
