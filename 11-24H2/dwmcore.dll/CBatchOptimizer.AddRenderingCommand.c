/*
 * XREFs of ?AddRenderingCommand@CBatchOptimizer@@QEAA_N$$QEAV?$unique_ptr@VCBatchCommand@@U?$default_delete@VCBatchCommand@@@std@@@std@@@Z
 * Callers:
 *     ?AppendRenderCommand@CDrawListEntryBatch@@QEAAJ$$QEAV?$unique_ptr@VCBatchCommand@@U?$default_delete@VCBatchCommand@@@std@@@std@@@Z
 *     ?ProcessRenderCommands_OffscreenRenderPass@CCpuClipAntialiasSinkContext@@AEAAJPEAVCDrawingContext@@IPEAV?$list@USinkRenderCommand@CCpuClipAntialiasSinkContext@@V?$allocator@USinkRenderCommand@CCpuClipAntialiasSinkContext@@@std@@@std@@PEBV?$vector_facade@UBounds@CCpuClipAntialiasSink@@V?$buffer_impl@UBounds@CCpuClipAntialiasSink@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 *     ?Render@CDrawListEntry@@QEAAJPEAVCDrawingContext@@AEBVCMILMatrix@@MW4Enum@BlendMode@@@Z
 * Callees:
 *     ??$IsTranslateAndScaleIgnoreZ@$00@CMILMatrix@@AEBA_NXZ
 *     ??$SetToBoundsOfUnorderedPointSet@UD2D_POINT_2F@@@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEAAXV?$span@$$CBUD2D_POINT_2F@@$0?0@gsl@@@Z
 *     ??4?$com_ptr_t@VCRenderingEffect@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVCRenderingEffect@@@Z
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?ApplyRenderState@CRenderingBatchCommand@@QEBA_NPEAUIDrawListStateSink@@@Z
 *     ?ApplyRenderState@CStateSettingBatchCommand@@QEBA_NPEAUIDrawListStateSink@@@Z
 *     ?Flush@CD3DBatchExecutionContext@@QEAAXW4FlushReason@@@Z
 *     ?FlushBottomLayer@CBatchOptimizer@@AEAAXXZ
 *     ?GetNextRunningEffect@CBrushRenderingEffect@@UEAA?AV?$com_ptr_t@VCRenderingEffect@@Uerr_returncode_policy@wil@@@wil@@PEAVCRenderingEffect@@PEA_N@Z
 *     ?GetNextRunningEffect@CCommonRenderingEffect@@UEAA?AV?$com_ptr_t@VCRenderingEffect@@Uerr_returncode_policy@wil@@@wil@@PEAVCRenderingEffect@@PEA_N@Z
 *     ?GetRenderingEffect@CRenderingBatchCommand@@QEBAPEAVCRenderingEffect@@XZ
 *     ?GetWorldBounds@CCpuClipAntialiasBatchCommand@@QEBAXPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Reset@CBatchCommand@@QEAAXXZ
 *     ?SetBlendMode@CD3DBatchExecutionContext@@EEAAXW4Enum@BlendMode@@@Z
 *     ?Transform2DRectToPerspective@CMILMatrix@@QEBAXAEBUD2D_RECT_F@@QEAUD2D_POINT_2F@@@Z
 *     ?TryMergeOneLayer@CBatchOptimizer@@AEAA_NXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ModuleFailFastForHRESULT
 */

char __fastcall CBatchOptimizer::AddRenderingCommand(
        CBatchOptimizer *this,
        __int64 (__fastcall *a2)(CMILRefCountImpl *this))
{
  int v2; // eax
  CBatchCommand **v3; // r15
  volatile signed __int32 *v5; // rdi
  _DWORD *v6; // rbx
  __int64 v7; // r14
  void (__fastcall *v8)(CBatchOptimizer *, __int64); // rax
  __int64 v9; // rdx
  CBatchCommand *v10; // r12
  int v11; // ecx
  int v12; // ecx
  __int64 v13; // rcx
  char v14; // al
  float v15; // xmm5_4
  float v16; // xmm7_4
  __int128 v17; // xmm9
  float v18; // xmm8_4
  __m128 v19; // xmm1
  float v20; // xmm7_4
  float v21; // xmm8_4
  __m128 v22; // xmm6
  int v23; // r9d
  int v24; // ebx
  __int64 v25; // r8
  int v26; // r14d
  __int64 v27; // rax
  char *v28; // r15
  __int64 v29; // rcx
  volatile signed __int32 *v30; // rcx
  volatile signed __int32 *v31; // rbx
  __int64 (__fastcall *v32)(CMILRefCountImpl *); // rax
  signed __int32 v33; // eax
  __int128 v34; // xmm0
  int v35; // eax
  char v36; // al
  __int64 v37; // rbx
  CBatchCommand *v38; // r8
  unsigned int v39; // eax
  unsigned int v40; // edx
  __int128 v42; // xmm0
  volatile signed __int32 *RenderingEffect; // rbx
  __int64 (__fastcall ***v44)(CMILRefCountImpl *); // r11
  __int64 v45; // rcx
  __int64 v46; // rax
  __int64 (__fastcall **v47)(CMILRefCountImpl *); // rax
  __int64 (__fastcall *v48)(CMILRefCountImpl *); // rax
  volatile signed __int32 *v49; // rcx
  volatile signed __int32 *v50; // rcx
  volatile signed __int32 *v51; // rax
  __int64 v52; // rbx
  __int64 v53; // rcx
  int v54; // eax
  __int64 v55; // rbx
  volatile signed __int32 *v56; // r15
  __int64 v57; // r12
  __int64 (__fastcall *v58)(CMILRefCountImpl *); // rax
  int v59; // et0
  __int64 v60; // rdx
  char *v61; // r8
  __int64 v62; // rcx
  __m128 v63; // xmm6
  __m128 v64; // xmm6
  __m128 v65; // xmm6
  volatile signed __int32 *v66; // r15
  __int64 (__fastcall *v67)(volatile signed __int32 *, __int64 (__fastcall *)(CMILRefCountImpl *), __int64); // rax
  __int64 v68; // rax
  float *v69; // rcx
  FLOAT v70; // eax
  int v71; // eax
  __int64 v72; // r8
  int *v73; // r9
  __int64 (__fastcall *v74)(CMILRefCountImpl *); // rax
  char *v75; // rcx
  float *i; // rcx
  __int64 v77; // rax
  _DWORD *v78; // r15
  int v79; // r9d
  __int64 j; // rdx
  __int64 v81; // rcx
  __int64 v82; // r14
  void (__fastcall *v83)(CBatchOptimizer *, __int64); // rax
  __int64 v84; // rdx
  __int64 (__fastcall *v85)(__int64, int); // rax
  unsigned __int8 v86; // r14
  void (__fastcall *v87)(CBatchOptimizer *, _QWORD); // rax
  void (__fastcall *v88)(CD3DBatchExecutionContext *__hidden, const struct CGroupBatchCommand *); // rax
  __int64 (__fastcall *v89)(CMILRefCountImpl *); // rax
  signed __int32 v90; // eax
  float v91; // xmm5_4
  float v92; // xmm2_4
  float v93; // xmm3_4
  __int32 v94; // xmm0_4
  float v95; // xmm0_4
  int v96; // r9d
  int v97; // r11d
  signed __int32 v98; // ebx
  unsigned int v99; // eax
  DWORD v100; // r9d
  int v101; // ecx
  char v102; // al
  char v103; // [rsp+30h] [rbp-99h] BYREF
  char v104; // [rsp+31h] [rbp-98h]
  int v105; // [rsp+34h] [rbp-95h]
  volatile signed __int32 *v106; // [rsp+38h] [rbp-91h] BYREF
  CBatchCommand *v107; // [rsp+40h] [rbp-89h] BYREF
  unsigned __int64 v108[2]; // [rsp+50h] [rbp-79h] BYREF
  __m128 v109; // [rsp+60h] [rbp-69h] BYREF
  struct D2D_RECT_F v110; // [rsp+70h] [rbp-59h] BYREF
  struct D2D_POINT_2F v111; // [rsp+80h] [rbp-49h] BYREF
  void *retaddr; // [rsp+128h] [rbp+5Fh]

  v2 = *((_DWORD *)this + 8);
  v107 = (CBatchCommand *)a2;
  v3 = (CBatchCommand **)a2;
  v5 = 0LL;
  if ( !v2 )
  {
    v42 = *((_OWORD *)this + 1);
    *((_DWORD *)this + 8) = 1;
    *(_OWORD *)((char *)this + 520 * *((int *)this + 12) + 80) = v42;
  }
  v6 = *(_DWORD **)a2;
  if ( **(_DWORD **)a2 == 1 )
  {
    v7 = *(_QWORD *)(*((_QWORD *)v6 + 1) + 16LL);
    v8 = *(void (__fastcall **)(CBatchOptimizer *, __int64))(*(_QWORD *)this + 8LL);
    if ( *((_BYTE *)v6 + 92) )
    {
      v8(this, 24LL);
      LOBYTE(v9) = 2;
    }
    else
    {
      v8(this, (unsigned int)v6[21]);
      v9 = *(unsigned __int8 *)(v7 + 80);
    }
    (*(void (__fastcall **)(CBatchOptimizer *, __int64))(*(_QWORD *)this + 24LL))(this, v9);
    goto LABEL_7;
  }
  if ( **(_DWORD **)a2 == 2 )
  {
    v36 = CStateSettingBatchCommand::ApplyRenderState(
            (CStateSettingBatchCommand *)v6,
            (void (__fastcall ***)(CBatchOptimizer *, struct CHwLightCollectionBuffer *))this);
    goto LABEL_38;
  }
  if ( **(_DWORD **)a2 != 3 )
  {
    if ( **(_DWORD **)a2 == 4 )
    {
      if ( **((_DWORD **)v6 + 12) )
      {
        v82 = *(_QWORD *)(*((_QWORD *)v6 + 1) + 16LL);
        v83 = *(void (__fastcall **)(CBatchOptimizer *, __int64))(*(_QWORD *)this + 8LL);
        if ( *((_BYTE *)v6 + 92) )
        {
          v83(this, 24LL);
          LOBYTE(v84) = 2;
        }
        else
        {
          v83(this, (unsigned int)v6[21]);
          v84 = *(unsigned __int8 *)(v82 + 80);
        }
        (*(void (__fastcall **)(CBatchOptimizer *, __int64))(*(_QWORD *)this + 24LL))(this, v84);
        v36 = 1;
      }
      else
      {
        v36 = 0;
      }
    }
    else
    {
      if ( **(_DWORD **)a2 != 5 )
      {
        ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
      }
      v36 = CRenderingBatchCommand::ApplyRenderState((CRenderingBatchCommand *)v6, this);
    }
LABEL_38:
    if ( v36 )
    {
      goto LABEL_7;
    }
    v37 = *((_QWORD *)this + 1);
    CBatchCommand::Reset(*v3);
    v38 = *v3;
    *v3 = 0LL;
    v39 = *(_DWORD *)(v37 + 64);
    v107 = v38;
    v40 = v39 + 1;
    if ( v39 + 1 < v39 )
    {
      v98 = -2147024362;
      v99 = 181;
      v100 = -2147024362;
    }
    else
    {
      if ( v40 <= *(_DWORD *)(v37 + 60) )
      {
        *(_QWORD *)(*(_QWORD *)(v37 + 40) + 8LL * v39) = v38;
        *(_DWORD *)(v37 + 64) = v40;
        return 0;
      }
      v98 = DynArrayImpl<0>::AddMultipleAndSet(v37 + 40, 8u, 1, &v107);
      v100 = v98;
      if ( v98 >= 0 )
      {
        return 0;
      }
      v99 = 192;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v100, v99, 0LL);
    ModuleFailFastForHRESULT(v98, retaddr);
  }
  a2 = (__int64 (__fastcall *)(CMILRefCountImpl *))(unsigned int)v6[4];
  if ( (_DWORD)a2 != 24 )
  {
    v85 = *(__int64 (__fastcall **)(__int64, int))(*(_QWORD *)this + 8LL);
    if ( v85 == CD3DBatchExecutionContext::SetBlendMode )
    {
      CD3DBatchExecutionContext::SetBlendMode((__int64)this, (int)a2);
    }
    else
    {
      ((void (__fastcall *)(CBatchOptimizer *))v85)(this);
    }
  }
  v86 = *((_BYTE *)v6 + 20);
  if ( v86 != 2 )
  {
    v87 = *(void (__fastcall **)(CBatchOptimizer *, _QWORD))(*(_QWORD *)this + 24LL);
    if ( (char *)v87 == (char *)&CD3DBatchExecutionContext::SetDrawMethod )
    {
      if ( v86 != *((_BYTE *)this + 74) )
      {
        CD3DBatchExecutionContext::Flush((__int64)this, 512);
        *((_BYTE *)this + 74) = v86;
      }
    }
    else
    {
      v87(this, v86);
    }
  }
  v88 = *(void (__fastcall **)(CD3DBatchExecutionContext *__hidden, const struct CGroupBatchCommand *))(*(_QWORD *)this + 16LL);
  if ( v88 == CD3DBatchExecutionContext::SetStateGroup )
  {
    *((_QWORD *)this + 6) = v6;
  }
  else
  {
    v88(this, (const struct CGroupBatchCommand *)v6);
  }
LABEL_7:
  v10 = *v3;
  v11 = *(_DWORD *)*v3;
  v109 = 0LL;
  v12 = v11 - 4;
  if ( !v12 )
  {
    v69 = (float *)*((_QWORD *)v10 + 12);
    a2 = (__int64 (__fastcall *)(CMILRefCountImpl *))*(int *)v69;
    if ( (_DWORD)a2 )
    {
      v110.left = v69[1];
      v110.right = v69[2];
      v70 = v69[3];
      v110.bottom = v69[2 * (_QWORD)a2 + 1];
      v110.top = v70;
      v22 = _mm_mul_ps(_mm_cvtepi32_ps(_mm_loadu_si128((const __m128i *)&v110)), (__m128)_xmm);
      LODWORD(v21) = _mm_shuffle_ps(v22, v22, 255).m128_u32[0];
      LODWORD(v17) = _mm_shuffle_ps(v22, v22, 170).m128_u32[0];
      LODWORD(v20) = _mm_shuffle_ps(v22, v22, 85).m128_u32[0];
      v109 = v22;
      goto LABEL_12;
    }
    goto LABEL_134;
  }
  if ( v12 == 1 )
  {
    CCpuClipAntialiasBatchCommand::GetWorldBounds((__int64)v10, v109.m128_f32);
LABEL_134:
    v21 = v109.m128_f32[3];
    LODWORD(v17) = v109.m128_i32[2];
    v20 = v109.m128_f32[1];
    v22 = (__m128)v109.m128_u32[0];
    goto LABEL_12;
  }
  v13 = *(_QWORD *)(*((_QWORD *)v10 + 1) + 16LL);
  v14 = (char)(4 * *((_BYTE *)v10 + 80)) >> 6;
  v15 = *(float *)(v13 + 56);
  v16 = *(float *)(v13 + 60);
  v17 = *(unsigned int *)(v13 + 64);
  v18 = *(float *)(v13 + 68);
  v110.left = v15;
  v110.top = v16;
  LODWORD(v110.right) = v17;
  v110.bottom = v18;
  if ( v14 <= 0 )
  {
    if ( v14 < 0 )
    {
LABEL_11:
      v19 = (__m128)*((unsigned int *)v10 + 16);
      v20 = v16 + *((float *)v10 + 17);
      v21 = v18 + *((float *)v10 + 17);
      v22 = v19;
      *(float *)&v17 = *(float *)&v17 + v19.m128_f32[0];
      v22.m128_f32[0] = v19.m128_f32[0] + v15;
      v109.m128_f32[1] = v20;
      v109.m128_u64[1] = __PAIR64__(LODWORD(v21), v17);
      v109.m128_f32[0] = v19.m128_f32[0] + v15;
      goto LABEL_12;
    }
    if ( CMILMatrix::IsTranslateAndScaleIgnoreZ<1>((__int64)v10 + 16)
      && COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)v10 + 4) - 1.0) & _xmm) < 0.000081380211
      && COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)v10 + 9) - 1.0) & _xmm) < 0.000081380211 )
    {
      *((_BYTE *)v10 + 80) |= 0x30u;
      goto LABEL_11;
    }
    *((_BYTE *)v10 + 80) &= ~0x20u;
    *((_BYTE *)v10 + 80) |= 0x10u;
  }
  if ( !CMILMatrix::IsTranslateAndScaleIgnoreZ<1>((__int64)v10 + 16) )
  {
    CMILMatrix::Transform2DRectToPerspective((CBatchCommand *)((char *)v10 + 16), &v110, &v111);
    v108[0] = 4LL;
    v108[1] = (unsigned __int64)&v111;
    TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::SetToBoundsOfUnorderedPointSet<D2D_POINT_2F>(
      v109.m128_f32,
      v108);
    goto LABEL_134;
  }
  v92 = *((float *)v10 + 4);
  v93 = *((float *)v10 + 9);
  v22 = (__m128)LODWORD(v92);
  v22.m128_f32[0] = (float)(v92 * v91) + *((float *)v10 + 16);
  v20 = (float)(v16 * v93) + *((float *)v10 + 17);
  *(float *)&v17 = (float)(*(float *)&v17 * v92) + *((float *)v10 + 16);
  v109.m128_f32[0] = v22.m128_f32[0];
  v21 = (float)(v18 * v93) + *((float *)v10 + 17);
  *(unsigned __int64 *)((char *)v109.m128_u64 + 4) = __PAIR64__(v17, LODWORD(v20));
  v109.m128_f32[3] = v21;
  if ( v92 <= 0.0 || v93 <= 0.0 )
  {
    if ( v22.m128_f32[0] > *(float *)&v17 )
    {
      v94 = v22.m128_i32[0];
      v22 = (__m128)v17;
      v109.m128_i32[0] = v17;
      LODWORD(v17) = v94;
      v109.m128_i32[2] = v94;
    }
    if ( v20 > v21 )
    {
      v95 = v20;
      v20 = v21;
      v109.m128_f32[1] = v21;
      v21 = v95;
      v109.m128_f32[3] = v95;
    }
  }
LABEL_12:
  v23 = *((_DWORD *)this + 8);
  v24 = 0;
  v104 = 1;
  v25 = 1LL;
LABEL_13:
  v105 = v23;
  while ( 1 )
  {
    while ( 1 )
    {
      if ( v24 == v23 )
      {
        goto LABEL_22;
      }
      v26 = v24;
      a2 = (__int64 (__fastcall *)(CMILRefCountImpl *))((char *)this + 4 * v24 + 48);
      if ( *((_DWORD *)this + 130 * *(int *)a2 + 26) )
      {
        do
        {
          v27 = *((int *)a2 + 1);
          a2 = (__int64 (__fastcall *)(CMILRefCountImpl *))((char *)a2 + 4);
          ++v26;
        }
        while ( *((_DWORD *)this + 130 * v27 + 26) );
      }
      v28 = (char *)this + 520 * *((int *)this + v26 + 12);
      if ( *((_QWORD *)v28 + 10) != *((_QWORD *)this + 2) )
      {
        goto LABEL_21;
      }
      if ( !*((_QWORD *)v28 + 14) )
      {
        v71 = *((_DWORD *)v28 + 25);
        if ( v71 != 1 )
        {
          break;
        }
      }
      if ( *((_DWORD *)v28 + 22) == *((_DWORD *)this + 6) && v28[92] == *((_BYTE *)this + 28) )
      {
        goto LABEL_94;
      }
LABEL_21:
      v24 = v26 + 1;
    }
    if ( v71 )
    {
      goto LABEL_21;
    }
LABEL_94:
    if ( !v104 )
    {
      break;
    }
    v24 = v23 - 1;
    v72 = v23 - 1;
    v73 = (int *)((char *)this + 4 * v72 + 48);
LABEL_96:
    if ( v72 == v26 )
    {
      break;
    }
    v74 = 0LL;
    v75 = (char *)this + 520 * *v73;
    a2 = (__int64 (__fastcall *)(CMILRefCountImpl *))*((int *)v75 + 25);
    for ( i = (float *)(v75 + 284); ; i += 4 )
    {
      if ( v74 == a2 )
      {
        --v24;
        --v72;
        --v73;
        goto LABEL_96;
      }
      if ( *(float *)&v17 >= *(i - 1) && i[1] >= v22.m128_f32[0] && v21 >= *i && i[2] >= v20 )
      {
        break;
      }
      v74 = (__int64 (__fastcall *)(CMILRefCountImpl *))((char *)v74 + 1);
    }
    v101 = *((_DWORD *)this + 8);
    v25 = 1LL;
    v23 = v105;
    v104 = 0;
    if ( v24 == v101 - 1 && v101 == 8 )
    {
      if ( *((_BYTE *)this + 4240) )
      {
        if ( *((_DWORD *)this + 130 * *((int *)this + v24 + 12) + 25) == 1 )
        {
          v102 = CBatchOptimizer::TryMergeOneLayer(this);
          v23 = v105;
          v25 = 1LL;
          if ( v102 )
          {
            v23 = *((_DWORD *)this + 8);
            v24 = v23 - 1;
            goto LABEL_13;
          }
        }
      }
    }
  }
  RenderingEffect = (volatile signed __int32 *)CRenderingBatchCommand::GetRenderingEffect(v10);
  if ( v44
    || *((_DWORD *)v28 + 25) == 1
    && ((v45 = *(_QWORD *)&v28[8 * (*((_DWORD *)v28 + 24) - 1) + 120], v46 = *(_QWORD *)(v45 + 8), *(_BYTE *)(v45 + 92))
      ? (v44 = *(__int64 (__fastcall ****)(CMILRefCountImpl *))(v46 + 80))
      : (v44 = *(__int64 (__fastcall ****)(CMILRefCountImpl *))(v46 + 24)),
        v44) )
  {
    v47 = *v44;
    v103 = 0;
    v48 = v47[9];
    if ( (char *)v48 == (char *)CCommonRenderingEffect::GetNextRunningEffect )
    {
      CCommonRenderingEffect::GetNextRunningEffect(v44, &v106, RenderingEffect, &v103);
    }
    else if ( (char *)v48 == (char *)CBrushRenderingEffect::GetNextRunningEffect )
    {
      CBrushRenderingEffect::GetNextRunningEffect(
        v44,
        &v106,
        (__int64 (__fastcall ***)(CMILRefCountImpl *))RenderingEffect,
        &v103);
    }
    else
    {
      ((void (__fastcall *)(__int64 (__fastcall ***)(CMILRefCountImpl *), volatile signed __int32 **, volatile signed __int32 *, char *))v48)(
        v44,
        &v106,
        RenderingEffect,
        &v103);
    }
    if ( !v103 )
    {
      v49 = v106;
      v106 = 0LL;
      if ( v49 )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v49 + 8LL))(v49);
      }
    }
    RenderingEffect = v106;
    v106 = 0LL;
  }
  else if ( RenderingEffect )
  {
    v89 = **(__int64 (__fastcall ***)(CMILRefCountImpl *))RenderingEffect;
    if ( v89 == CMILRefCountImpl::AddReference )
    {
      v90 = _InterlockedExchangeAdd(RenderingEffect, v25);
      if ( (v90 + 1 < 0) ^ __OFADD__(1, v90) | (v90 == -1) )
      {
        wil::details::in1diag3::Log_Hr(
          (wil::details::in1diag3 *)retaddr,
          24LL,
          (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
          (const char *)0x8007029CLL);
      }
      v21 = v109.m128_f32[3];
      LODWORD(v17) = v109.m128_i32[2];
      v20 = v109.m128_f32[1];
      v22 = (__m128)v109.m128_u32[0];
    }
    else
    {
      v89((CMILRefCountImpl *)RenderingEffect);
    }
  }
  v50 = v5;
  v5 = RenderingEffect;
  if ( v50 )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v50 + 8LL))(v50);
  }
  if ( !RenderingEffect )
  {
    v23 = v105;
    v25 = 1LL;
    goto LABEL_21;
  }
  if ( !*((_DWORD *)v28 + 25) )
  {
    *((_DWORD *)v28 + 22) = *((_DWORD *)this + 6);
    v28[92] = *((_BYTE *)this + 28);
  }
  if ( v26 == v105 )
  {
    v25 = 1LL;
LABEL_22:
    v29 = *((_QWORD *)v10 + 1);
    if ( *((_BYTE *)v10 + 92) )
    {
      v30 = *(volatile signed __int32 **)(v29 + 80);
    }
    else
    {
      v30 = *(volatile signed __int32 **)(v29 + 24);
    }
    v31 = v5;
    v5 = v30;
    if ( v30 )
    {
      a2 = CMILRefCountImpl::AddReference;
      v32 = **(__int64 (__fastcall ***)(CMILRefCountImpl *))v30;
      if ( v32 == CMILRefCountImpl::AddReference )
      {
        v33 = _InterlockedExchangeAdd(v30, 1u);
        if ( (v33 + 1 < 0) ^ __OFADD__(1, v33) | (v33 == -1) )
        {
          wil::details::in1diag3::Log_Hr(
            (wil::details::in1diag3 *)retaddr,
            24LL,
            (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
            (const char *)0x8007029CLL);
        }
        v21 = v109.m128_f32[3];
        LODWORD(v17) = v109.m128_i32[2];
        v20 = v109.m128_f32[1];
        v22 = (__m128)v109.m128_u32[0];
      }
      else
      {
        ((void (__fastcall *)(volatile signed __int32 *, __int64 (__fastcall *)(CMILRefCountImpl *), __int64))v32)(
          v30,
          CMILRefCountImpl::AddReference,
          1LL);
      }
    }
    if ( v31 )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 8LL))(v31);
    }
    if ( *((_DWORD *)this + 8) == 8 && (!*((_BYTE *)this + 4240) || !CBatchOptimizer::TryMergeOneLayer(this)) )
    {
      CBatchOptimizer::FlushBottomLayer(this);
      v96 = *((_DWORD *)this + 8) - 1;
      if ( *((_DWORD *)this + 8) != 1 )
      {
        v97 = *((_DWORD *)this + 12);
        a2 = (__int64 (__fastcall *)(CMILRefCountImpl *))((char *)this + 48);
        v25 = 0LL;
        do
        {
          ++v25;
          *(_DWORD *)a2 = *((_DWORD *)a2 + 1);
          a2 = (__int64 (__fastcall *)(CMILRefCountImpl *))((char *)a2 + 4);
        }
        while ( v25 != v96 );
        *((_DWORD *)this + v96 + 12) = v97;
      }
      --*((_DWORD *)this + 8);
    }
    v34 = *((_OWORD *)this + 1);
    v35 = *((_DWORD *)this + 8) + 1;
    *((_DWORD *)this + 8) = v35;
    *(_OWORD *)((char *)this + 520 * *((int *)this + v35 + 11) + 80) = v34;
    v26 = *((_DWORD *)this + 8) - 1;
  }
  v51 = v5;
  v52 = 520LL * *((int *)this + v26 + 12);
  if ( !v5 )
  {
LABEL_64:
    v54 = *(_DWORD *)((char *)this + v52 + 96);
    if ( v26 )
    {
      goto LABEL_65;
    }
    goto LABEL_66;
  }
  if ( *(_DWORD *)((char *)this + v52 + 100) )
  {
    v53 = *(_QWORD *)((char *)this + v52 + 112);
    v5 = 0LL;
    *(_QWORD *)((char *)this + v52 + 112) = v51;
    if ( v53 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v53 + 8LL))(v53);
    }
    goto LABEL_64;
  }
  if ( *(_QWORD *)((char *)this + v52 + 112) )
  {
    goto LABEL_64;
  }
  v66 = v5;
  v67 = *(__int64 (__fastcall **)(volatile signed __int32 *, __int64 (__fastcall *)(CMILRefCountImpl *), __int64))(*(_QWORD *)v5 + 64LL);
  if ( (char *)v67 == (char *)&CCommonRenderingEffect::GetEffectTypeWithAttributes )
  {
    LODWORD(v68) = 65537;
    if ( !*((_BYTE *)v5 + 70) )
    {
      LODWORD(v68) = 1;
    }
  }
  else
  {
    v68 = v67(v5, a2, v25);
  }
  if ( (v68 & 0x10000) != 0 )
  {
    v81 = *(_QWORD *)((char *)this + v52 + 112);
    v5 = 0LL;
    *(_QWORD *)((char *)this + v52 + 112) = v66;
    if ( v81 )
    {
      (*(void (__fastcall **)(__int64, __int64 (__fastcall *)(CMILRefCountImpl *), __int64))(*(_QWORD *)v81 + 8LL))(
        v81,
        a2,
        v25);
    }
    goto LABEL_64;
  }
  if ( !v26 || *((_DWORD *)this + 130 * *((int *)this + v26 + 11) + 26) )
  {
    goto LABEL_64;
  }
  *((_BYTE *)this + 4240) = 1;
  v54 = *(_DWORD *)((char *)this + v52 + 96);
LABEL_65:
  if ( *(_DWORD *)((char *)this + v52 + 100) == 20 )
  {
LABEL_67:
    v55 = 520LL * *((int *)this + v26 + 12);
    if ( *(_DWORD *)((char *)this + v55 + 100) )
    {
      *(_DWORD *)((char *)this + v55 + 104) = 1;
    }
    if ( v26 )
    {
      CBatchOptimizer::FlushBottomLayer(this);
      v77 = *((int *)this + 12);
      v78 = (_DWORD *)((char *)this + 48);
      *(_OWORD *)((char *)this + 520 * v77 + 80) = *(_OWORD *)((char *)this + v55 + 80);
      wil::com_ptr_t<CRenderingEffect,wil::err_returncode_policy>::operator=(
        (volatile signed __int32 **)this + 65 * v77 + 14,
        *(volatile signed __int32 **)((char *)this + v55 + 112));
      v79 = *((_DWORD *)this + 12);
      for ( j = 0LL; j != v26; ++j )
      {
        *v78 = v78[1];
        ++v78;
      }
      *((_DWORD *)this + v26 + 12) = v79;
    }
    else
    {
      v56 = *(volatile signed __int32 **)((char *)this + v55 + 112);
      CBatchOptimizer::FlushBottomLayer(this);
      v57 = *(_QWORD *)((char *)this + v55 + 112);
      *(_QWORD *)((char *)this + v55 + 112) = v56;
      if ( v56 )
      {
        v58 = **(__int64 (__fastcall ***)(CMILRefCountImpl *))v56;
        if ( v58 == CMILRefCountImpl::AddReference )
        {
          v59 = _InterlockedAdd(v56, 1u);
          if ( (v59 < 0) ^ __OFSUB__(v58, CMILRefCountImpl::AddReference) | (v59 == 0) )
          {
            wil::details::in1diag3::Log_Hr(
              (wil::details::in1diag3 *)retaddr,
              24LL,
              (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
              (const char *)0x8007029CLL);
          }
          v21 = v109.m128_f32[3];
          LODWORD(v17) = v109.m128_i32[2];
          v20 = v109.m128_f32[1];
          v22 = (__m128)v109.m128_u32[0];
        }
        else
        {
          v58((CMILRefCountImpl *)v56);
        }
      }
      if ( v57 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v57 + 8LL))(v57);
      }
    }
  }
  else
  {
LABEL_66:
    if ( v54 == 20 )
    {
      goto LABEL_67;
    }
  }
  v60 = *(_QWORD *)v107;
  v61 = (char *)this + 520 * *((int *)this + v26 + 12);
  *(_QWORD *)v107 = 0LL;
  v62 = *((unsigned int *)v61 + 24);
  *((_DWORD *)v61 + 24) = v62 + 1;
  *(_QWORD *)&v61[8 * v62 + 120] = v60;
  if ( v26 )
  {
    v63 = _mm_shuffle_ps(v22, v22, 225);
    v63.m128_f32[0] = v20;
    v64 = _mm_shuffle_ps(v63, v63, 198);
    v64.m128_f32[0] = *(float *)&v17;
    v65 = _mm_shuffle_ps(v64, v64, 39);
    v65.m128_f32[0] = v21;
    *(__m128 *)&v61[16 * *((unsigned int *)v61 + 25) + 280] = _mm_shuffle_ps(v65, v65, 57);
  }
  ++*((_DWORD *)v61 + 25);
  if ( v5 )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 8LL))(v5);
  }
  return 1;
}
