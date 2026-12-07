/*
 * XREFs of ?EmitGeometry@CBrushRenderingEffect@@UEBAJPEAVCD3DBatchExecutionContext@@PEBVCRenderingBatchCommand@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$TransferVertices@U?$Vertex_UVxN@UVertexXYW_ColorDW_WorldXYZ_Tangent@@@@@@YAXAEBV?$CCommonTransferParameters@U?$Vertex_UVxN@UVertexXYW_ColorDW_WorldXYZ_Tangent@@@@@@AEBVCMILMatrix@@1_N@Z
 *     ?BlendPremultipliedColorDW@@YAKKM@Z
 *     ?EmitGeometry@CCpuClipAntialiasBatchCommand@@QEBAJPEAVCD3DBatchExecutionContext@@_N@Z
 *     ?EmitGeometry@CMegaRectBatchCommand@@QEBAJPEAVCD3DBatchExecutionContext@@@Z
 *     ?EmitWarpFastPathGeometry@CRenderingBatchCommand@@AEBAXPEAVCD3DBatchExecutionContext@@@Z
 *     ?EnsureByteSpace@CD3DDynamicAppendBuffer@@QEAAJI_N@Z
 *     ?Flush@CD3DBatchExecutionContext@@QEAAXW4FlushReason@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PrepareIndexBuffer@CD3DBatchExecutionContext@@AEAAJI@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TempDisableHardwareProtection@CD2DContext@@IEAAXXZ
 *     ?TransferAliasedVertices@@YAXAEBV?$CCommonTransferParameters@U?$Vertex_UVxN@UVertexXYW_ColorDW@@@@@@@Z
 *     ?TranslateDXGIorD3DErrorInContext@@YA_NJW4Enum@DXGIFunctionContext@@PEAJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     VertexTransfer::SimdTransfer_VertexTransfer::CSimdNonScale2DOperator_Vertex_UVxN_VertexXYW_ColorDW____1_Vertex_UVxN_VertexXYW_ColorDW___
 *     VertexTransfer::SimdTransfer_VertexTransfer::CSimdNonScale2DOperator_Vertex_UVxN_VertexXYW_ColorDW____2_Vertex_UVxN_VertexXYW_ColorDW___
 *     VertexTransfer::SimdTransfer_VertexTransfer::CSimdScale2DOperator_Vertex_UVxN_VertexXYW_ColorDW____0_Vertex_UVxN_VertexXYW_ColorDW___
 *     VertexTransfer::SimdTransfer_VertexTransfer::CSimdScale2DOperator_Vertex_UVxN_VertexXYW_ColorDW____1_Vertex_UVxN_VertexXYW_ColorDW___
 *     VertexTransfer::SimdTransfer_VertexTransfer::CSimdScale2DOperator_Vertex_UVxN_VertexXYW_ColorDW____2_Vertex_UVxN_VertexXYW_ColorDW___
 *     VertexTransfer::Transfer_VertexTransfer::CGeneral3DOperator_Vertex_UVxN_VertexXYW_ColorDW____0_Vertex_UVxN_VertexXYW_ColorDW___
 *     VertexTransfer::Transfer_VertexTransfer::CGeneral3DOperator_Vertex_UVxN_VertexXYW_ColorDW____1_Vertex_UVxN_VertexXYW_ColorDW___
 *     VertexTransfer::Transfer_VertexTransfer::CGeneral3DOperator_Vertex_UVxN_VertexXYW_ColorDW____2_Vertex_UVxN_VertexXYW_ColorDW___
 *     VertexTransfer::Transfer_VertexTransfer::CScale2DOperator_Vertex_UVxN_VertexXYW_ColorDW____0_Vertex_UVxN_VertexXYW_ColorDW___
 *     VertexTransfer::Transfer_VertexTransfer::CScale2DOperator_Vertex_UVxN_VertexXYW_ColorDW____1_Vertex_UVxN_VertexXYW_ColorDW___
 *     VertexTransfer::Transfer_VertexTransfer::CScale2DOperator_Vertex_UVxN_VertexXYW_ColorDW____2_Vertex_UVxN_VertexXYW_ColorDW___
 */

__int64 __fastcall CBrushRenderingEffect::EmitGeometry(
        CBrushRenderingEffect *this,
        struct CD3DBatchExecutionContext *a2,
        const struct CRenderingBatchCommand *a3)
{
  struct CD3DBatchExecutionContext *v3; // r14
  const struct CRenderingBatchCommand *v4; // r12
  int v5; // edx
  bool v6; // zf
  unsigned int v7; // esi
  __int64 v8; // rcx
  unsigned int v9; // edx
  unsigned __int64 v10; // rbx
  int v11; // eax
  __int64 v12; // r13
  int v13; // ecx
  unsigned int v14; // r15d
  UINT v15; // edi
  int v16; // eax
  int v17; // ecx
  int v18; // ecx
  __int64 v19; // rax
  unsigned int v20; // r10d
  __int64 v21; // rdx
  __int64 v22; // r9
  unsigned __int64 v23; // r8
  __int16 v24; // di
  __m128i v25; // xmm1
  __m128i v26; // xmm1
  __int64 v27; // rax
  unsigned int v28; // r10d
  unsigned int v29; // edx
  __int64 v30; // rax
  unsigned __int64 v31; // rbx
  __int64 v32; // rdx
  _WORD *v33; // rcx
  unsigned int v34; // ecx
  __int64 v35; // rsi
  int v36; // ecx
  __int64 v37; // rsi
  int v38; // edx
  char v39; // cl
  __int64 v40; // r13
  __int64 v41; // r10
  float v42; // xmm3_4
  __int64 v43; // r9
  int v44; // r8d
  int v45; // r14d
  char v46; // al
  __m128 *v47; // rdx
  __int64 v48; // r12
  int v49; // r15d
  __m128 v50; // xmm9
  __int64 v51; // r11
  __m128 v52; // xmm10
  __m128 v53; // xmm8
  __m128 v54; // xmm7
  __m128 v55; // xmm11
  float v56; // xmm0_4
  __m128 v57; // xmm12
  float v58; // xmm9_4
  __m128 v59; // xmm13
  float v60; // xmm10_4
  __m128 v61; // xmm0
  int v62; // r9d
  bool v63; // cl
  __m128 v64; // xmm7
  __m128 v65; // xmm8
  unsigned int v66; // r10d
  __m128 v67; // xmm11
  unsigned int v68; // edi
  int v69; // r13d
  int v70; // r14d
  int v71; // r15d
  __int64 v72; // rdi
  int v73; // r11d
  int v74; // ebx
  __m128 *v75; // rdx
  __m128 *v76; // r8
  __m128 *v77; // rcx
  __m128 *v78; // r9
  _OWORD *m128_f32; // rax
  signed __int64 v80; // r8
  __int64 v81; // rcx
  _OWORD *v82; // rax
  __int64 v83; // rcx
  signed __int64 v84; // rdx
  unsigned int v86; // eax
  int v87; // r8d
  int v88; // r12d
  DWORD v89; // r14d
  unsigned int v90; // r12d
  unsigned int v91; // r13d
  __int64 v92; // rsi
  signed __int32 v93; // eax
  int v94; // edi
  void *v95; // r11
  bool v96; // cf
  __int64 v97; // rax
  __int64 v98; // rdi
  int v99; // eax
  int v100; // eax
  int v101; // ecx
  DWORD v102; // r9d
  signed __int32 v103; // r9d
  __int64 v104; // rdi
  int v105; // r14d
  int v106; // r11d
  int v107; // ebx
  __int64 v108; // rcx
  __int64 v109; // r9
  float v110; // xmm2_4
  float v111; // xmm0_4
  _QWORD *v112; // rax
  __int64 v113; // r8
  int v114; // eax
  __int64 v115; // r9
  int v116; // r11d
  int v117; // r11d
  int v118; // ebx
  __int64 v119; // rdx
  __int64 v120; // r8
  float v121; // xmm2_4
  float v122; // xmm0_4
  _QWORD *v123; // rax
  __int64 v124; // r9
  unsigned int v125; // edx
  int v126; // r14d
  int v127; // r9d
  int v128; // r11d
  __int64 v129; // rdi
  __int64 v130; // rax
  __int64 v131; // rcx
  float v132; // xmm2_4
  float v133; // xmm0_4
  _QWORD *v134; // rdx
  __int64 v135; // rbx
  unsigned int v136; // [rsp+20h] [rbp-E0h]
  __int64 v137; // [rsp+40h] [rbp-C0h]
  unsigned int v138; // [rsp+48h] [rbp-B8h]
  _QWORD v139[2]; // [rsp+50h] [rbp-B0h] BYREF
  int v140; // [rsp+60h] [rbp-A0h]
  int v141; // [rsp+64h] [rbp-9Ch]
  __int64 v142; // [rsp+68h] [rbp-98h]
  int v143; // [rsp+70h] [rbp-90h]
  int v144; // [rsp+74h] [rbp-8Ch]
  int v145; // [rsp+78h] [rbp-88h]
  float v146; // [rsp+7Ch] [rbp-84h]
  char v147; // [rsp+80h] [rbp-80h]
  __int64 v148; // [rsp+88h] [rbp-78h]
  int v149; // [rsp+90h] [rbp-70h]
  int v150; // [rsp+94h] [rbp-6Ch]
  int v151; // [rsp+A0h] [rbp-60h] BYREF
  int v152; // [rsp+A4h] [rbp-5Ch] BYREF
  unsigned int v153; // [rsp+A8h] [rbp-58h]
  int v154; // [rsp+ACh] [rbp-54h]
  unsigned __int64 v155; // [rsp+B0h] [rbp-50h] BYREF
  float v156; // [rsp+B8h] [rbp-48h]
  float v157; // [rsp+BCh] [rbp-44h]
  __int32 v158; // [rsp+C0h] [rbp-40h]
  __int32 v159; // [rsp+C4h] [rbp-3Ch]
  float v160; // [rsp+C8h] [rbp-38h]
  float v161; // [rsp+CCh] [rbp-34h]
  __m128 v162; // [rsp+D0h] [rbp-30h]
  __m128 v163; // [rsp+E0h] [rbp-20h]
  int v164; // [rsp+F0h] [rbp-10h]
  __int64 v165; // [rsp+100h] [rbp+0h] BYREF
  __int64 v166; // [rsp+108h] [rbp+8h]
  __int128 v167; // [rsp+110h] [rbp+10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]
  char *v169; // [rsp+1F0h] [rbp+F0h] BYREF
  struct CD3DBatchExecutionContext *v170; // [rsp+1F8h] [rbp+F8h]
  const struct CRenderingBatchCommand *v171; // [rsp+200h] [rbp+100h]
  unsigned int v172; // [rsp+208h] [rbp+108h]

  v171 = a3;
  v170 = a2;
  v3 = a2;
  v4 = a3;
  v5 = *(_DWORD *)(*((_QWORD *)this + 2) + 264LL) & 4;
  v6 = *((_BYTE *)a3 + 92) == 0;
  v154 = v5;
  if ( !v6 )
  {
    CRenderingBatchCommand::EmitWarpFastPathGeometry(a3, v3);
    return 0;
  }
  if ( *(_DWORD *)a3 == 4 )
  {
    return (unsigned int)CMegaRectBatchCommand::EmitGeometry(a3, v3);
  }
  if ( *(_DWORD *)a3 == 5 )
  {
    return (unsigned int)CCpuClipAntialiasBatchCommand::EmitGeometry(a3, v3, v5 != 0);
  }
  v7 = 0;
  v8 = *(_QWORD *)(*((_QWORD *)a3 + 1) + 16LL);
  v166 = v8;
  v9 = *(_DWORD *)(v8 + 8);
  v172 = v9;
  if ( v9 )
  {
    v10 = *(_QWORD *)(v8 + 48);
    v138 = *(_DWORD *)(v8 + 20);
    if ( !v10 && *(_DWORD *)(v8 + 20) )
    {
      ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
      __debugbreak();
    }
    v11 = *((_DWORD *)v3 + 17);
    v12 = *((_QWORD *)v3 + 3) + 16LL;
    v6 = *((_BYTE *)v3 + 64) == 0;
    v13 = 48;
    LODWORD(v169) = 0;
    if ( v6 )
    {
      v13 = 16;
    }
    v137 = v12;
    v14 = v13 + 8 * v11;
    v15 = v9 * v14;
    if ( v9 * v14 > *(_DWORD *)(v12 + 40) )
    {
      CD3DBatchExecutionContext::Flush((__int64)v3, 8);
      v99 = CD3DDynamicAppendBuffer::EnsureByteSpace((CD3DDynamicAppendBuffer *)v12, v15, 0);
      LODWORD(v169) = v99;
      if ( v99 < 0 )
      {
        v7 = v99;
        v136 = 521;
        goto LABEL_112;
      }
      *((_BYTE *)v3 + 73) = 1;
    }
    if ( *((_BYTE *)v3 + 73) )
    {
      *((_BYTE *)v3 + 73) = 0;
      v16 = *((_DWORD *)v3 + 17);
      v17 = 48;
      if ( !*((_BYTE *)v3 + 64) )
      {
        v17 = 16;
      }
      v151 = 0;
      v18 = v17 + 8 * v16;
      v19 = *((_QWORD *)v3 + 3);
      v152 = v18;
      v165 = *(_QWORD *)(v19 + 24);
      (*(void (__fastcall **)(_QWORD, _QWORD, __int64, __int64 *, int *, int *))(**((_QWORD **)v3 + 2) + 144LL))(
        *((_QWORD *)v3 + 2),
        0LL,
        1LL,
        &v165,
        &v152,
        &v151);
    }
    if ( *(_QWORD *)(v12 + 24) )
    {
      if ( v172 > (unsigned int)(*(_DWORD *)(v12 + 40) - *(_DWORD *)(v12 + 36)) / *(_DWORD *)(v12 + 32) )
      {
        *((_DWORD *)v3 + 8) |= 0x20u;
        v98 = *((_QWORD *)v3 + 3);
        if ( *(_QWORD *)(v98 + 40) )
        {
          (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)(v98 + 16) + 560LL) + 120LL))(
            *(_QWORD *)(*(_QWORD *)(v98 + 16) + 560LL),
            *(_QWORD *)(v98 + 24),
            0LL);
          *(_QWORD *)(v98 + 40) = 0LL;
          *(_DWORD *)(v98 + 48) = 0;
          if ( *((_BYTE *)v3 + 74) )
          {
            (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)v3 + 2) + 104LL))(
              *((_QWORD *)v3 + 2),
              *((unsigned int *)v3 + 22),
              *((unsigned int *)v3 + 19));
          }
          else
          {
            (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)(v98 + 64) + 560LL) + 120LL))(
              *(_QWORD *)(*(_QWORD *)(v98 + 64) + 560LL),
              *(_QWORD *)(v98 + 72),
              0LL);
            *(_QWORD *)(v98 + 88) = 0LL;
            *(_DWORD *)(v98 + 96) = 0;
            (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**((_QWORD **)v3 + 2) + 96LL))(
              *((_QWORD *)v3 + 2),
              *((unsigned int *)v3 + 23),
              *((unsigned int *)v3 + 20),
              0LL);
          }
          ++*((_DWORD *)v3 + 32);
          *((_QWORD *)v3 + 11) = 0LL;
          *((_DWORD *)v3 + 24) = 0;
        }
      }
    }
    v20 = v138;
    if ( !v138 )
    {
      v7 = (unsigned int)v169;
      goto LABEL_16;
    }
    v99 = CD3DBatchExecutionContext::PrepareIndexBuffer(v3, v138);
    v7 = v99;
    if ( v99 >= 0 )
    {
      v20 = v138;
LABEL_16:
      if ( *(_QWORD *)(v12 + 24) )
      {
LABEL_17:
        LODWORD(v169) = v7;
        if ( v20 )
        {
          v21 = *((_QWORD *)v3 + 3);
          v22 = 0LL;
          v23 = *(_QWORD *)(v21 + 88) + *(unsigned int *)(v21 + 100);
          *(_DWORD *)(v21 + 100) += *(_DWORD *)(v21 + 96) * v20;
          v24 = *((_WORD *)v3 + 38) + *((_WORD *)v3 + 44);
          v25 = _mm_cvtsi32_si128(v24);
          v26 = _mm_shuffle_epi32(_mm_unpacklo_epi16(v25, v25), 0);
          if ( v20 >= 0x20 )
          {
            v27 = v20 - 1;
            if ( v23 > v10 + 2 * v27 || v23 + 2 * v27 < v10 )
            {
              v28 = v20 & 0xFFFFFFE0;
              v29 = 16;
              do
              {
                *(__m128i *)(v23 + 2 * v22) = _mm_add_epi16(_mm_loadu_si128((const __m128i *)(v10 + 2 * v22)), v26);
                v22 = (unsigned int)(v22 + 32);
                *(__m128i *)(v23 + 2LL * (v29 - 8)) = _mm_add_epi16(
                                                        _mm_loadu_si128((const __m128i *)(v10 + 2LL * (v29 - 8))),
                                                        v26);
                *(__m128i *)(v23 + 2LL * v29) = _mm_add_epi16(_mm_loadu_si128((const __m128i *)(v10 + 2LL * v29)), v26);
                v30 = v29 + 8;
                v29 += 32;
                *(__m128i *)(v23 + 2 * v30) = _mm_add_epi16(_mm_loadu_si128((const __m128i *)(v10 + 2 * v30)), v26);
              }
              while ( (unsigned int)v22 < v28 );
              v20 = v138;
            }
          }
          if ( (unsigned int)v22 < v20 )
          {
            v31 = v10 - v23;
            v32 = v20 - (unsigned int)v22;
            v33 = (_WORD *)(v23 + 2LL * (unsigned int)v22);
            do
            {
              *v33 = *(_WORD *)((char *)v33 + v31) + v24;
              ++v33;
              --v32;
            }
            while ( v32 );
          }
          *((_DWORD *)v3 + 23) += v20;
        }
        v34 = v172;
        *((_DWORD *)v3 + 22) += v172;
        v35 = *(unsigned int *)(v12 + 36);
        v36 = v35 + *(_DWORD *)(v12 + 32) * v34;
        v37 = *(_QWORD *)(v12 + 24) + v35;
        *(_DWORD *)(v12 + 36) = v36;
        if ( (int)v169 >= 0 )
        {
          v38 = 48;
          v39 = *((_BYTE *)v3 + 64);
          v40 = *(unsigned int *)(v166 + 8);
          v41 = *(unsigned int *)(v166 + 16);
          if ( !v39 )
          {
            v38 = 16;
          }
          v42 = *((float *)v4 + 22);
          v43 = *(_QWORD *)(v166 + 32);
          v44 = *(_DWORD *)(v166 + 12);
          v45 = v38 + 8 * *((_DWORD *)v3 + 17);
          v46 = *(_BYTE *)(v166 + 81);
          v47 = (__m128 *)((char *)v4 + 16);
          v48 = *(_QWORD *)(v166 + 24);
          v49 = 8 * v41 + 16;
          v50 = (__m128)(unsigned int)`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
          v50.m128_f32[0] = 1.0 / *(float *)(v166 + 76);
          v164 = 0;
          v51 = *(_QWORD *)(v166 + 40);
          v172 = v40;
          LODWORD(v171) = v45;
          LODWORD(v169) = v49;
          v139[0] = v51;
          v139[1] = v48;
          v140 = v49;
          v141 = v40;
          v142 = v43;
          v143 = v49;
          v144 = v44;
          v145 = v41;
          v147 = v46;
          v148 = v37;
          v150 = v40;
          v52 = (__m128)(unsigned int)`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
          v52.m128_f32[0] = 1.0 / *(float *)(v166 + 72);
          v53 = v50;
          v53.m128_f32[0] = v50.m128_f32[0] * v47[1].m128_f32[0];
          v54 = v52;
          v54.m128_f32[0] = v52.m128_f32[0] * v47->m128_f32[0];
          v55 = v47[3];
          v156 = v52.m128_f32[0] * v47->m128_f32[2];
          v56 = v50.m128_f32[0] * v47[1].m128_f32[2];
          v57 = v50;
          v57.m128_f32[0] = v50.m128_f32[0] * v47[1].m128_f32[1];
          v58 = v50.m128_f32[0] * v47[1].m128_f32[3];
          v59 = v52;
          v59.m128_f32[0] = v52.m128_f32[0] * v47->m128_f32[1];
          v60 = v52.m128_f32[0] * v47->m128_f32[3];
          v160 = v56;
          v61 = v47[2];
          v155 = __PAIR64__(v59.m128_u32[0], v54.m128_u32[0]);
          v162 = v61;
          v157 = v60;
          v158 = v53.m128_i32[0];
          v159 = v57.m128_i32[0];
          v161 = v58;
          v146 = v42;
          v163 = v55;
          if ( v39 )
          {
            v149 = v45;
            TransferVertices<Vertex_UVxN<VertexXYW_ColorDW_WorldXYZ_Tangent>>(
              (__int64)v139,
              v47,
              (struct Windows::Foundation::Numerics::float4x4 *)&v155,
              v154 != 0);
          }
          else
          {
            v149 = v45;
            v62 = v45;
            if ( !v44 )
            {
              TransferAliasedVertices((__int64)v139);
              return 0;
            }
            v63 = (v41 & 1) == 0 && (v37 & 0xF) == 0;
            if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(
                                (float)((float)((float)(COERCE_FLOAT(LODWORD(v58) & _xmm) * 61440.0)
                                              + (float)(COERCE_FLOAT(LODWORD(v60) & _xmm) * 61440.0))
                                      + COERCE_FLOAT(_mm_shuffle_ps(v55, v55, 255).m128_u32[0] & _xmm))
                              - 1.0) & _xmm) >= 0.000081380211 )
            {
              BYTE1(v164) = 16;
              if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v42 - 1.0) & _xmm) >= 0.0000011920929 )
              {
                if ( v46 )
                {
                  VertexTransfer::Transfer_VertexTransfer::CGeneral3DOperator_Vertex_UVxN_VertexXYW_ColorDW____2_Vertex_UVxN_VertexXYW_ColorDW___(
                    (__int64)v139,
                    (float *)&v155);
                }
                else
                {
                  VertexTransfer::Transfer_VertexTransfer::CGeneral3DOperator_Vertex_UVxN_VertexXYW_ColorDW____1_Vertex_UVxN_VertexXYW_ColorDW___(
                    (__int64)v139,
                    (float *)&v155);
                }
              }
              else
              {
                VertexTransfer::Transfer_VertexTransfer::CGeneral3DOperator_Vertex_UVxN_VertexXYW_ColorDW____0_Vertex_UVxN_VertexXYW_ColorDW___(
                  (__int64)v139,
                  (float *)&v155);
              }
              dword_18044DD5C += v141;
              return 0;
            }
            BYTE1(v164) = 48;
            if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v54.m128_f32[0] - v57.m128_f32[0]) & _xmm) <= 0.000081380211
              && COERCE_FLOAT(COERCE_UNSIGNED_INT(v59.m128_f32[0] - COERCE_FLOAT(v53.m128_i32[0] ^ _xmm)) & _xmm) <= 0.000081380211
              && COERCE_FLOAT(COERCE_UNSIGNED_INT(
                                (float)((float)(v54.m128_f32[0] * v54.m128_f32[0])
                                      + (float)(v53.m128_f32[0] * v53.m128_f32[0]))
                              - 1.0) & _xmm) < 0.000081380211 )
            {
              if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v42 - 1.0) & _xmm) < 0.0000011920929 )
              {
                if ( v63 )
                {
                  v64 = _mm_movelh_ps(_mm_unpacklo_ps(v54, v59), (__m128)0LL);
                  v65 = _mm_movelh_ps(_mm_unpacklo_ps(v53, v57), (__m128)0LL);
                  v66 = (unsigned int)v41 >> 1;
                  v67 = _mm_movelh_ps(_mm_unpacklo_ps(v55, _mm_shuffle_ps(v55, v55, 85)), (__m128)_xmm);
                  if ( (_DWORD)v40 )
                  {
                    v68 = v40 - 1;
                    v69 = (int)v169;
                    v70 = 2 * v45;
                    v71 = 2 * v49;
                    v72 = (v68 >> 1) + 1;
                    v73 = 0;
                    v74 = 0;
                    do
                    {
                      v75 = (__m128 *)(v48 + v74 + v69);
                      v76 = (__m128 *)(v48 + v74);
                      v77 = (__m128 *)(v37 + v73);
                      v78 = (__m128 *)(v37 + v73 + v62);
                      *v77 = _mm_or_ps(
                               _mm_andnot_ps(
                                 (__m128)`DirectX::MathInternal::PermuteHelper<228,0,0,0,1>::Permute'::`2'::selectMask,
                                 _mm_add_ps(
                                   _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(*v76, *v76, 85), v65), v67),
                                   _mm_mul_ps(_mm_shuffle_ps(*v76, *v76, 0), v64))),
                               _mm_and_ps(
                                 *v76,
                                 (__m128)`DirectX::MathInternal::PermuteHelper<228,0,0,0,1>::Permute'::`2'::selectMask));
                      if ( v66 )
                      {
                        m128_f32 = (_OWORD *)v77[1].m128_f32;
                        v80 = (char *)v76 - (char *)v77;
                        v81 = v66;
                        do
                        {
                          *m128_f32 = *(_OWORD *)((char *)m128_f32 + v80);
                          ++m128_f32;
                          --v81;
                        }
                        while ( v81 );
                      }
                      *v78 = _mm_or_ps(
                               _mm_andnot_ps(
                                 (__m128)`DirectX::MathInternal::PermuteHelper<228,0,0,0,1>::Permute'::`2'::selectMask,
                                 _mm_add_ps(
                                   _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(*v75, *v75, 85), v65), v67),
                                   _mm_mul_ps(_mm_shuffle_ps(*v75, *v75, 0), v64))),
                               _mm_and_ps(
                                 *v75,
                                 (__m128)`DirectX::MathInternal::PermuteHelper<228,0,0,0,1>::Permute'::`2'::selectMask));
                      if ( v66 )
                      {
                        v82 = (_OWORD *)v78[1].m128_f32;
                        v83 = v66;
                        v84 = (char *)v75 - (char *)v78;
                        do
                        {
                          *v82 = *(_OWORD *)((char *)v82 + v84);
                          ++v82;
                          --v83;
                        }
                        while ( v83 );
                      }
                      v62 = (int)v171;
                      v74 += v71;
                      v73 += v70;
                      --v72;
                    }
                    while ( v72 );
                    LODWORD(v40) = v172;
                  }
                }
                else if ( (_DWORD)v40 )
                {
                  v126 = (int)v171;
                  v127 = 0;
                  v128 = 0;
                  v129 = v40;
                  do
                  {
                    v130 = v48 + v128;
                    v131 = v37 + v127;
                    *(float *)v131 = (float)((float)(v54.m128_f32[0] * *(float *)v130)
                                           + (float)(v53.m128_f32[0] * *(float *)(v130 + 4)))
                                   + v163.m128_f32[0];
                    v132 = v59.m128_f32[0] * *(float *)v130;
                    v133 = v57.m128_f32[0] * *(float *)(v130 + 4);
                    *(_DWORD *)(v131 + 8) = 1065353216;
                    *(float *)(v131 + 4) = (float)(v132 + v133) + v163.m128_f32[1];
                    if ( (_DWORD)v41 )
                    {
                      v134 = (_QWORD *)(v131 + 16);
                      v135 = v41;
                      do
                      {
                        *v134 = *(_QWORD *)((char *)v134 + v130 - v131);
                        ++v134;
                        --v135;
                      }
                      while ( v135 );
                    }
                    v128 += v49;
                    v127 += v126;
                    *(_DWORD *)(v131 + 12) = *(_DWORD *)(v130 + 12);
                    --v129;
                  }
                  while ( v129 );
                }
              }
              else if ( v63 )
              {
                if ( v46 )
                {
                  VertexTransfer::SimdTransfer_VertexTransfer::CSimdNonScale2DOperator_Vertex_UVxN_VertexXYW_ColorDW____2_Vertex_UVxN_VertexXYW_ColorDW___(
                    (__int64)v139,
                    &v155);
                }
                else
                {
                  VertexTransfer::SimdTransfer_VertexTransfer::CSimdNonScale2DOperator_Vertex_UVxN_VertexXYW_ColorDW____1_Vertex_UVxN_VertexXYW_ColorDW___(
                    (__int64)v139,
                    &v155);
                }
                LODWORD(v40) = v141;
              }
              else if ( (_DWORD)v40 )
              {
                v104 = v40;
                if ( v46 )
                {
                  v117 = 0;
                  v118 = 0;
                  do
                  {
                    v119 = v48 + v118;
                    v120 = v37 + v117;
                    *(float *)v120 = (float)((float)(v54.m128_f32[0] * *(float *)v119)
                                           + (float)(v53.m128_f32[0] * *(float *)(v119 + 4)))
                                   + v163.m128_f32[0];
                    v121 = v59.m128_f32[0] * *(float *)v119;
                    v122 = v57.m128_f32[0] * *(float *)(v119 + 4);
                    *(_DWORD *)(v120 + 8) = 1065353216;
                    *(float *)(v120 + 4) = (float)(v121 + v122) + v163.m128_f32[1];
                    if ( (_DWORD)v41 )
                    {
                      v123 = (_QWORD *)(v120 + 16);
                      v124 = v41;
                      do
                      {
                        *v123 = *(_QWORD *)((char *)v123 + v119 - v120);
                        ++v123;
                        --v124;
                      }
                      while ( v124 );
                      v62 = (int)v171;
                    }
                    v125 = *(_DWORD *)(v119 + 12);
                    v118 += v49;
                    v117 += v62;
                    *(_DWORD *)(v120 + 12) = (int)(float)(unsigned __int8)v125 | (((int)(float)BYTE1(v125) | (((int)(float)BYTE2(v125) | ((int)(float)((float)HIBYTE(v125) * v42) << 8)) << 8)) << 8);
                    --v104;
                  }
                  while ( v104 );
                }
                else
                {
                  v105 = (int)v171;
                  v106 = 0;
                  v107 = 0;
                  do
                  {
                    v108 = v48 + v107;
                    v109 = v37 + v106;
                    *(float *)v109 = (float)((float)(v54.m128_f32[0] * *(float *)v108)
                                           + (float)(v53.m128_f32[0] * *(float *)(v108 + 4)))
                                   + v163.m128_f32[0];
                    v110 = v59.m128_f32[0] * *(float *)v108;
                    v111 = v57.m128_f32[0] * *(float *)(v108 + 4);
                    *(_DWORD *)(v109 + 8) = 1065353216;
                    *(float *)(v109 + 4) = (float)(v110 + v111) + v163.m128_f32[1];
                    if ( (_DWORD)v41 )
                    {
                      v112 = (_QWORD *)(v109 + 16);
                      v113 = v41;
                      do
                      {
                        *v112 = *(_QWORD *)((char *)v112 + v108 - v109);
                        ++v112;
                        --v113;
                      }
                      while ( v113 );
                    }
                    v114 = BlendPremultipliedColorDW(*(_DWORD *)(v108 + 12), v42);
                    v107 += v49;
                    *(_DWORD *)(v115 + 12) = v114;
                    v106 = v105 + v116;
                    --v104;
                  }
                  while ( v104 );
                }
              }
              dword_18044DD54 += v40;
              return 0;
            }
            if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v42 - 1.0) & _xmm) < 0.0000011920929 )
            {
              if ( !v63 )
              {
                VertexTransfer::Transfer_VertexTransfer::CScale2DOperator_Vertex_UVxN_VertexXYW_ColorDW____0_Vertex_UVxN_VertexXYW_ColorDW___(
                  (__int64)v139,
                  (float *)&v155);
                dword_18044DD58 += v141;
                return 0;
              }
              VertexTransfer::SimdTransfer_VertexTransfer::CSimdScale2DOperator_Vertex_UVxN_VertexXYW_ColorDW____0_Vertex_UVxN_VertexXYW_ColorDW___(
                (__int64)v139,
                &v155);
            }
            else
            {
              if ( v63 )
              {
                if ( v46 )
                {
                  VertexTransfer::SimdTransfer_VertexTransfer::CSimdScale2DOperator_Vertex_UVxN_VertexXYW_ColorDW____2_Vertex_UVxN_VertexXYW_ColorDW___(
                    (__int64)v139,
                    &v155);
                }
                else
                {
                  VertexTransfer::SimdTransfer_VertexTransfer::CSimdScale2DOperator_Vertex_UVxN_VertexXYW_ColorDW____1_Vertex_UVxN_VertexXYW_ColorDW___(
                    (__int64)v139,
                    &v155);
                }
                dword_18044DD58 += v141;
                return 0;
              }
              if ( v46 )
              {
                VertexTransfer::Transfer_VertexTransfer::CScale2DOperator_Vertex_UVxN_VertexXYW_ColorDW____2_Vertex_UVxN_VertexXYW_ColorDW___(
                  (__int64)v139,
                  (float *)&v155);
                dword_18044DD58 += v141;
                return 0;
              }
              VertexTransfer::Transfer_VertexTransfer::CScale2DOperator_Vertex_UVxN_VertexXYW_ColorDW____1_Vertex_UVxN_VertexXYW_ColorDW___(
                (__int64)v139,
                (float *)&v155);
            }
            dword_18044DD58 += v141;
          }
          return 0;
        }
        v7 = (unsigned int)v169;
LABEL_96:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          176LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\renderingbatchcommand.cpp",
          (const char *)v7);
        return v7;
      }
      v86 = *(_DWORD *)(v12 + 36);
      v87 = v172;
      v88 = *(_DWORD *)(v12 + 40);
      v167 = 0LL;
      if ( v172 < 0x64 )
      {
        v87 = 100;
      }
      v89 = -2003304307;
      v90 = v88 - *(_DWORD *)(v12 + 36);
      v91 = (v14 - v86 % v14) % v14 + v87 * v14;
      v153 = (v14 - v86 % v14) % v14;
      v92 = *(_QWORD *)v137;
      if ( *(_DWORD *)(*(_QWORD *)v137 + 1112LL) )
      {
        v94 = -2003304307;
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8898008D, 0x99Au, 0LL);
      }
      else
      {
        v93 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, __int128 *))(**(_QWORD **)(v92 + 560)
                                                                                            + 112LL))(
                *(_QWORD *)(v92 + 560),
                *(_QWORD *)(v137 + 8),
                0LL,
                5 - (unsigned int)(v90 < v91),
                0,
                &v167);
        v94 = v93;
        if ( v93 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v93, 0x9A0u, 0LL);
        }
      }
      if ( !*(_DWORD *)(v92 + 1112)
        && (v94 == -2005532292 || v94 == -2147024882 || v94 == -2005270523)
        && *(_DWORD *)(v92 + 448) )
      {
        if ( v94 == -2005270523 )
        {
          v100 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v92 + 552) + 312LL))(*(_QWORD *)(v92 + 552));
          v101 = *(_DWORD *)(v92 + 1112);
          if ( v100 != -2005270480 )
          {
            if ( !v101 )
            {
              *(_DWORD *)(v92 + 1112) = -2005270523;
            }
LABEL_106:
            if ( *(_DWORD *)(v92 + 1112) )
            {
              v7 = -2003304307;
              v95 = 0LL;
LABEL_108:
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v89, 0x6Cu, v95);
              v102 = v89;
              v136 = 551;
LABEL_109:
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v102, v136, 0LL);
              goto LABEL_96;
            }
LABEL_69:
            LODWORD(v169) = 0;
            if ( (unsigned __int8)TranslateDXGIorD3DErrorInContext(v94, 0, &v169) )
            {
              v103 = (int)v169;
              if ( (_DWORD)v169 == -2003304307 )
              {
                if ( v94 >= 0 )
                {
                  v94 = -2003304307;
                }
                if ( *(_DWORD *)(v92 + 1112) == (_DWORD)v95 )
                {
                  *(_DWORD *)(v92 + 1112) = v94;
                }
              }
              v94 = v103;
              if ( v103 < 0 )
              {
                MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v103, 0xAE0u, v95);
                v95 = 0LL;
              }
            }
            v89 = v94;
            v7 = v94;
            if ( v94 >= 0 )
            {
              v96 = v90 < v91;
              v97 = v167;
              v12 = v137;
              *(_DWORD *)(v137 + 32) = v14;
              *(_QWORD *)(v137 + 24) = v97;
              if ( v96 )
              {
                *(_DWORD *)(v137 + 36) = (_DWORD)v95;
              }
              else
              {
                *(_DWORD *)(v137 + 36) += v153;
              }
              v3 = v170;
              v4 = v171;
              v20 = v138;
              *((_DWORD *)v170 + 19) = *(_DWORD *)(v137 + 36) / *(_DWORD *)(v137 + 32);
              goto LABEL_17;
            }
            goto LABEL_108;
          }
          if ( !v101 )
          {
            *(_DWORD *)(v92 + 1112) = -2005270480;
          }
        }
        CD2DContext::TempDisableHardwareProtection((CD2DContext *)(v92 + 16));
      }
      if ( v94 >= 0 )
      {
        goto LABEL_69;
      }
      goto LABEL_106;
    }
    v136 = 544;
LABEL_112:
    v102 = v99;
    goto LABEL_109;
  }
  return v7;
}
