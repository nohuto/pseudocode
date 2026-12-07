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
 *     ?GetProjectionOntoVisualMatrix@ShadowHelpers@@YAJPEBVCVisualTree@@PEAVCLight@@PEAVCVisual@@PEAVCMILMatrix@@@Z
 *     ?Initialize@CProjectedShadow@@QEAAXPEAVCProjectedShadowScene@@PEAVCProjectedShadowCaster@@PEAVCProjectedShadowReceiver@@@Z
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
  ShadowHelpers *v3; // r15
  struct CVisual *v7; // rax
  CVisual *v8; // rax
  __int64 **TreeData; // rax
  __int64 *v10; // rdx
  __m128 *ReceiverEntry; // r13
  int updated; // eax
  int v13; // esi
  __int64 **v14; // rdi
  int v15; // eax
  __m128i si128; // xmm9
  __int64 *v17; // rbx
  DWORD v18; // r9d
  _QWORD *v20; // rdi
  _QWORD *i; // rbx
  float z; // xmm6_4
  float v23; // xmm7_4
  const struct CVisualTree *v24; // rdx
  CProjectedShadowScene *v25; // rcx
  float v26; // xmm0_4
  CProjectedShadow *v27; // r15
  unsigned __int64 v28; // rax
  const struct CVisualTree *v29; // rdx
  const struct CVisualTree *v30; // rdx
  CProjectedShadow *v31; // rax
  CProjectedShadow *v32; // rax
  __int64 v33; // rax
  unsigned int v34; // [rsp+28h] [rbp-E0h]
  struct CVisual *v35; // [rsp+38h] [rbp-D0h]
  struct CVisual *v36; // [rsp+40h] [rbp-C8h]
  ShadowHelpers *v37; // [rsp+48h] [rbp-C0h]
  struct D2D_VECTOR_4F v38; // [rsp+50h] [rbp-B8h] BYREF
  __int128 v39; // [rsp+60h] [rbp-A8h] BYREF
  __int128 v40; // [rsp+70h] [rbp-98h]
  __int128 v41; // [rsp+80h] [rbp-88h]
  __int128 v42; // [rsp+90h] [rbp-78h]
  int v43; // [rsp+A0h] [rbp-68h]
  _OWORD v44[4]; // [rsp+A8h] [rbp-60h] BYREF
  int v45; // [rsp+E8h] [rbp-20h]
  _OWORD v46[4]; // [rsp+F8h] [rbp-10h] BYREF
  int v47; // [rsp+138h] [rbp+30h]
  _OWORD v48[4]; // [rsp+148h] [rbp+40h] BYREF
  int v49; // [rsp+188h] [rbp+80h]
  _OWORD v50[4]; // [rsp+198h] [rbp+90h] BYREF
  int v51; // [rsp+1D8h] [rbp+D0h]
  struct D2D_VECTOR_4F v52; // [rsp+1E8h] [rbp+E0h] BYREF
  _BYTE v53[16]; // [rsp+1F8h] [rbp+F0h] BYREF
  _BYTE v54[80]; // [rsp+208h] [rbp+100h] BYREF
  int v55; // [rsp+2A0h] [rbp+198h]
  struct CProjectedShadowCaster *v57; // [rsp+2B0h] [rbp+1A8h] BYREF

  v3 = (ShadowHelpers *)*((_QWORD *)a2 + 993);
  v35 = (struct CVisual *)*((_QWORD *)a3 + 9);
  v37 = v3;
  if ( CProjectedShadowScene::IsEmptyProjection(this)
    || (v7 = (struct CVisual *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 13) + 208LL))(*((_QWORD *)this + 13)),
        !CProjectedShadowScene::IsValidVisual((struct CVisual **)v3, v7)) )
  {
    v20 = (_QWORD *)*((_QWORD *)this + 11);
    for ( i = (_QWORD *)*v20; i != v20; i = (_QWORD *)*i )
    {
      std::_Tree<std::_Tmap_traits<CProjectedShadowCaster *,wil::com_ptr_t<CProjectedShadow,wil::err_returncode_policy>,std::less<CProjectedShadowCaster *>,std::allocator<std::pair<CProjectedShadowCaster * const,wil::com_ptr_t<CProjectedShadow,wil::err_returncode_policy>>>,0>>::clear(i + 3);
    }
  }
  else
  {
    if ( *((_QWORD *)this + 14) )
    {
      v8 = (CVisual *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 13) + 208LL))(*((_QWORD *)this + 13));
      TreeData = CVisual::FindTreeData(v8, v3);
      v10 = (__int64 *)*((_QWORD *)this + 14);
      if ( v10 <= TreeData[28] )
      {
        v10 = TreeData[28];
      }
    }
    else
    {
      v10 = *(__int64 **)(*((_QWORD *)this + 3) + 920LL);
    }
    *((_QWORD *)this + 14) = v10;
    ReceiverEntry = (__m128 *)CProjectedShadowScene::FindReceiverEntry(this, a3);
    updated = CProjectedShadowScene::UpdateReceiverEntry(this, a2, ReceiverEntry);
    v13 = updated;
    if ( updated < 0 )
    {
      v34 = 792;
LABEL_36:
      v18 = updated;
LABEL_16:
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v18, v34, 0LL);
      return (unsigned int)v13;
    }
    if ( ReceiverEntry[6].m128_i8[4] )
    {
      v14 = (__int64 **)*((_QWORD *)this + 9);
      v15 = 0;
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      v17 = *v14;
      while ( v17 != (__int64 *)v14 )
      {
        v55 = v15 + 1;
        if ( v15 + 1 > 5 )
        {
          break;
        }
        v57 = (struct CProjectedShadowCaster *)v17[2];
        v36 = (struct CVisual *)*((_QWORD *)v57 + 9);
        if ( v36 == v35 )
        {
          goto LABEL_12;
        }
        v13 = CProjectedShadowScene::UpdateCasterEntry(this, v3, (struct CProjectedShadowScene::CasterEntry *)(v17 + 2));
        if ( v13 < 0 )
        {
          v18 = v13;
          v34 = 820;
          goto LABEL_16;
        }
        if ( !*((_BYTE *)v17 + 168) )
        {
          goto LABEL_12;
        }
        v49 = 0;
        updated = CVisual::CalcSrcToDestVisualTransform(v3, v36, v35, (struct CMILMatrix *)v48);
        v13 = updated;
        if ( updated < 0 )
        {
          v34 = 829;
          goto LABEL_36;
        }
        v38 = (struct D2D_VECTOR_4F)si128;
        z = CMILMatrix::Transform4DVector((CMILMatrix *)v48, &v52, &v38)->z;
        v23 = CProjectedShadowScene::CalculateOpacity(this, z);
        v26 = CProjectedShadowScene::CalculateBlurRadius(this, z);
        if ( COERCE_FLOAT(LODWORD(v23) & _xmm) >= 0.0000011920929
          && CProjectedShadowScene::IsCasterInBetweenLightAndReceiver(
               v25,
               v24,
               (const struct CProjectedShadowScene::CasterEntry *)(v17 + 2),
               (const struct CProjectedShadowScene::ReceiverEntry *)ReceiverEntry,
               v26) )
        {
          v27 = *(CProjectedShadow **)(*(_QWORD *)std::map<CProjectedShadowCaster *,wil::com_ptr_t<CProjectedShadow,wil::err_returncode_policy>>::_Try_emplace<CProjectedShadowCaster * const &,>(
                                                    &ReceiverEntry->m128_i64[1],
                                                    (__int64)v53,
                                                    &v57)
                                     + 40LL);
          if ( !v27 )
          {
            v31 = (CProjectedShadow *)CProjectedShadow::operator new();
            if ( v31 )
            {
              v32 = CProjectedShadow::CProjectedShadow(v31, *((struct CComposition **)this + 3));
              *(_QWORD *)&v38.x = v32;
              v27 = v32;
              if ( v32 )
              {
                (*(void (__fastcall **)(CProjectedShadow *))(*(_QWORD *)v32 + 8LL))(v32);
              }
            }
            else
            {
              v27 = 0LL;
              *(_QWORD *)&v38.x = 0LL;
            }
            CProjectedShadow::Initialize(v27, this, v57, a3);
            v33 = std::map<CProjectedShadowCaster *,wil::com_ptr_t<CProjectedShadow,wil::err_returncode_policy>>::_Try_emplace<CProjectedShadowCaster * const &,>(
                    &ReceiverEntry->m128_i64[1],
                    (__int64)v54,
                    &v57);
            wil::com_ptr_t<IBitmapSource,wil::err_returncode_policy>::operator=<CSystemMemoryBitmap,wil::err_returncode_policy,void>(
              (__int64 *)(*(_QWORD *)v33 + 40LL),
              (__int64 *)&v38);
            wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v38);
          }
          CProjectedShadow::SetShadowOpacity(v27, v23);
          CProjectedShadow::SetBlurRadius(v27, v26);
          v28 = *((_QWORD *)v27 + 13);
          if ( v28 >= *((_QWORD *)this + 14) && v28 >= ReceiverEntry[1].m128_u64[1] && v28 >= v17[3] )
          {
            v3 = v37;
          }
          else
          {
            v51 = 0;
            updated = CVisual::CalcSrcToDestVisualTransform(v37, v35, v36, (struct CMILMatrix *)v50);
            v13 = updated;
            if ( updated < 0 )
            {
              v34 = 865;
              goto LABEL_36;
            }
            v29 = (const struct CVisualTree *)*((_QWORD *)this + 13);
            v47 = 0;
            updated = ShadowHelpers::GetProjectionOntoVisualMatrix(v37, v29, v35, (struct CVisual *)v46);
            v13 = updated;
            if ( updated < 0 )
            {
              v34 = 868;
              goto LABEL_36;
            }
            v39 = v48[0];
            v43 = v49;
            v40 = v48[1];
            v41 = v48[2];
            v42 = v48[3];
            CMILMatrix::Multiply((CMILMatrix *)&v39, (const struct CMILMatrix *)v46);
            v30 = (const struct CVisualTree *)*((_QWORD *)this + 13);
            v46[0] = v39;
            v47 = v43;
            v46[1] = v40;
            v45 = 0;
            v46[2] = v41;
            v46[3] = v42;
            updated = ShadowHelpers::GetProjectionOntoVisualMatrix(v37, v30, v36, (struct CVisual *)v44);
            v13 = updated;
            if ( updated < 0 )
            {
              v34 = 872;
              goto LABEL_36;
            }
            v39 = v50[0];
            v43 = v51;
            v40 = v50[1];
            v41 = v50[2];
            v42 = v50[3];
            CMILMatrix::Multiply((CMILMatrix *)&v39, (const struct CMILMatrix *)v44);
            v44[0] = v39;
            v45 = v43;
            v44[1] = v40;
            v44[2] = v41;
            v44[3] = v42;
            CProjectedShadow::SetTransforms(
              v27,
              (const struct CMILMatrix *)v48,
              (const struct CMILMatrix *)v46,
              (const struct CMILMatrix *)v44);
            v3 = v37;
          }
        }
        else
        {
LABEL_12:
          std::_Tree<std::_Tmap_traits<CProjectedShadowCaster *,wil::com_ptr_t<CProjectedShadow,wil::err_returncode_policy>,std::less<CProjectedShadowCaster *>,std::allocator<std::pair<CProjectedShadowCaster * const,wil::com_ptr_t<CProjectedShadow,wil::err_returncode_policy>>>,0>>::erase(
            &ReceiverEntry->m128_i64[1],
            (unsigned __int64 *)&v57);
        }
        v17 = (__int64 *)*v17;
        v15 = v55;
      }
      return (unsigned int)v13;
    }
  }
  return 0LL;
}
