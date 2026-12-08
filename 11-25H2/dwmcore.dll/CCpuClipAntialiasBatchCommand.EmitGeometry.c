/*
 * XREFs of ?EmitGeometry@CCpuClipAntialiasBatchCommand@@QEBAJPEAVCD3DBatchExecutionContext@@_N@Z
 * Callers:
 *     ?EmitGeometry@CBrushRenderingEffect@@UEBAJPEAVCD3DBatchExecutionContext@@PEBVCRenderingBatchCommand@@@Z
 *     ?EmitGeometry@CRenderingBatchCommand@@QEBAJPEAVCD3DBatchExecutionContext@@_N@Z
 *     ?EmitGeometry@CWarpRenderingEffect@@UEBAJPEAVCD3DBatchExecutionContext@@PEBVCRenderingBatchCommand@@@Z
 * Callees:
 *     ?BeginAppend@CD3DDynamicAppendBuffer@@QEAAJII@Z
 *     ?ColorDWFromStraightColorF@@YAKAEBU_D3DCOLORVALUE@@@Z
 *     ?EndAppend@CD3DDynamicAppendBuffer@@QEAAXXZ
 *     ?EnsureByteSpace@CD3DDynamicAppendBuffer@@QEAAJI_N@Z
 *     ?FillLightingData@CCpuClipAntialiasDrawListEntry@@QEBAXAEBUBounds@CCpuClipAntialiasSink@@_NAEBVCMILMatrix@@AEBV?$StridedSpan@U?$Vertex_UVxN@UVertexXYW_ColorDW_WorldXYZ_Tangent@@@@@@@Z
 *     ?FillVertexUVs@CCpuClipAntialiasDrawListEntry@@QEBAXAEBUBounds@CCpuClipAntialiasSink@@AEBV?$StridedSpan@UUVxN@CCpuClipAntialiasSink@@@@_K@Z
 *     ?Flush@CD3DBatchExecutionContext@@QEAAXW4FlushReason@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PrepareIndexBuffer@CD3DBatchExecutionContext@@AEAAJI@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TransferAliasedVertices@@YAXAEBV?$CCommonTransferParameters@U?$Vertex_UVxN@UVertexXYW_ColorDW@@@@@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_c999fdf24c795b566dd8f666e1ef8213_::operator()
 *     VertexTransfer::SimdTransfer_VertexTransfer::CSimdNonScale2DOperator_Vertex_UVxN_VertexXYW_ColorDW____2_Vertex_UVxN_VertexXYW_ColorDW___
 *     VertexTransfer::SimdTransfer_VertexTransfer::CSimdScale2DOperator_Vertex_UVxN_VertexXYW_ColorDW____0_Vertex_UVxN_VertexXYW_ColorDW___
 *     VertexTransfer::SimdTransfer_VertexTransfer::CSimdScale2DOperator_Vertex_UVxN_VertexXYW_ColorDW____2_Vertex_UVxN_VertexXYW_ColorDW___
 *     VertexTransfer::Transfer_VertexTransfer::CGeneral3DOperator_Vertex_UVxN_VertexXYW_ColorDW____0_Vertex_UVxN_VertexXYW_ColorDW___
 *     VertexTransfer::Transfer_VertexTransfer::CGeneral3DOperator_Vertex_UVxN_VertexXYW_ColorDW____2_Vertex_UVxN_VertexXYW_ColorDW___
 *     VertexTransfer::Transfer_VertexTransfer::CNonScale2DOperator_Vertex_UVxN_VertexXYW_ColorDW____0_Vertex_UVxN_VertexXYW_ColorDW___
 *     VertexTransfer::Transfer_VertexTransfer::CNonScale2DOperator_Vertex_UVxN_VertexXYW_ColorDW____2_Vertex_UVxN_VertexXYW_ColorDW___
 *     VertexTransfer::Transfer_VertexTransfer::CScale2DOperator_Vertex_UVxN_VertexXYW_ColorDW____0_Vertex_UVxN_VertexXYW_ColorDW___
 *     VertexTransfer::Transfer_VertexTransfer::CScale2DOperator_Vertex_UVxN_VertexXYW_ColorDW____2_Vertex_UVxN_VertexXYW_ColorDW___
 */

__int64 __fastcall CCpuClipAntialiasBatchCommand::EmitGeometry(
        CCpuClipAntialiasBatchCommand *this,
        struct CD3DBatchExecutionContext *a2,
        char a3)
{
  unsigned int *v3; // rsi
  float v4; // xmm1_4
  float v6; // xmm0_4
  __int64 v7; // r14
  __int64 v8; // r13
  CCpuClipAntialiasBatchCommand *v9; // rdx
  __int64 v10; // rax
  int v11; // ebx
  __int64 v12; // rdi
  float v13; // xmm0_4
  int v14; // eax
  int v15; // ecx
  int v16; // eax
  unsigned __int16 v17; // bx
  __int64 v18; // r8
  unsigned int v19; // r9d
  __int64 v20; // rdx
  __int64 v21; // r12
  unsigned __int64 v22; // rbx
  int v23; // eax
  __int64 v24; // rcx
  float v25; // r10d
  int v26; // eax
  __int64 v27; // rdx
  __int128 v28; // xmm1
  __int64 v29; // rcx
  __m128 v30; // xmm8
  int v31; // eax
  __m128 v32; // xmm9
  CD3DDynamicAppendBuffer *v33; // r11
  bool v34; // zf
  int v35; // r14d
  float v36; // xmm0_4
  __m128 v37; // xmm11
  __m128 v38; // xmm14
  float v39; // xmm8_4
  __m128 v40; // xmm12
  __m128 v41; // xmm13
  float v42; // xmm0_4
  float v43; // xmm9_4
  __int128 v44; // xmm0
  int v45; // ecx
  unsigned int v46; // esi
  UINT v47; // edi
  int v48; // ecx
  int v49; // eax
  float v50; // ecx
  __int64 v51; // rax
  unsigned int v52; // edi
  __int64 v53; // rdx
  __int64 v54; // r9
  unsigned __int64 v55; // r8
  __int16 v56; // si
  __m128i v57; // xmm1
  __m128i v58; // xmm1
  __int64 v59; // rax
  unsigned int v60; // edx
  __int64 v61; // rax
  unsigned __int64 v62; // rbx
  __int64 v63; // rdx
  _WORD *v64; // rcx
  unsigned int v65; // ecx
  __int64 v66; // rbx
  CD3DDynamicAppendBuffer *v67; // r12
  int v68; // ecx
  __int64 v69; // r14
  CCpuClipAntialiasBatchCommand *v70; // rdi
  int v71; // eax
  unsigned int v72; // r15d
  float v73; // xmm0_4
  D3DVALUE v74; // esi
  __int64 v75; // rcx
  float v76; // xmm0_4
  float v77; // xmm0_4
  float v78; // xmm0_4
  float v79; // r10d
  unsigned __int64 v80; // r9
  __int64 v81; // rdi
  __int64 v82; // r12
  __int64 v83; // rax
  char v84; // r8
  char v85; // cl
  int v86; // r8d
  signed __int32 v87; // eax
  _QWORD *v88; // rax
  CD3DDynamicAppendBuffer *v89; // rdi
  signed __int32 v90; // eax
  __m128 v91; // xmm4
  __m128 v92; // xmm5
  __m128 v93; // xmm6
  int v94; // r10d
  int v95; // r11d
  unsigned int v96; // r13d
  float v97; // edi
  __int64 v98; // r14
  int v99; // ebx
  int v100; // eax
  __int64 v101; // rcx
  __int64 v102; // rdx
  __int64 v103; // r9
  __int64 v104; // r14
  __int64 v105; // rax
  CCpuClipAntialiasBatchCommand *v106; // r15
  float v107; // xmm2_4
  float a; // xmm4_4
  __int64 v109; // rax
  int v110; // r9d
  __int64 v111; // r10
  int v112; // eax
  int v113; // r8d
  __int64 v114; // rdx
  __int64 v115; // rcx
  __int64 v116; // r13
  __m128 v118; // xmm2
  float v119; // xmm3_4
  unsigned int v120; // [rsp+28h] [rbp-E0h]
  __int64 *v121; // [rsp+30h] [rbp-D8h]
  int v122; // [rsp+40h] [rbp-C8h]
  float Y; // [rsp+58h] [rbp-B0h] BYREF
  char v124; // [rsp+5Ch] [rbp-ACh]
  float v125[2]; // [rsp+60h] [rbp-A8h] BYREF
  CD3DDynamicAppendBuffer *v126; // [rsp+68h] [rbp-A0h]
  __int64 v127; // [rsp+70h] [rbp-98h] BYREF
  D3DVALUE v128; // [rsp+78h] [rbp-90h]
  int v129; // [rsp+7Ch] [rbp-8Ch]
  __int64 v130; // [rsp+80h] [rbp-88h]
  __int64 v131; // [rsp+88h] [rbp-80h] BYREF
  __int64 v132; // [rsp+90h] [rbp-78h]
  unsigned __int64 v133; // [rsp+98h] [rbp-70h]
  unsigned __int64 v134; // [rsp+A0h] [rbp-68h]
  unsigned __int64 v135; // [rsp+A8h] [rbp-60h]
  unsigned __int64 v136; // [rsp+B0h] [rbp-58h]
  __int64 v137; // [rsp+B8h] [rbp-50h]
  unsigned __int64 v138; // [rsp+C0h] [rbp-48h]
  D3DVALUE v139; // [rsp+C8h] [rbp-40h]
  int v140; // [rsp+CCh] [rbp-3Ch]
  __int64 v141; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v142; // [rsp+E0h] [rbp-28h]
  unsigned __int64 v143; // [rsp+E8h] [rbp-20h] BYREF
  float v144; // [rsp+F0h] [rbp-18h]
  float v145; // [rsp+F4h] [rbp-14h]
  unsigned __int32 v146; // [rsp+F8h] [rbp-10h]
  unsigned __int32 v147; // [rsp+FCh] [rbp-Ch]
  float v148; // [rsp+100h] [rbp-8h]
  float v149; // [rsp+104h] [rbp-4h]
  __int128 v150; // [rsp+108h] [rbp+0h]
  __int128 v151; // [rsp+118h] [rbp+10h]
  int v152; // [rsp+128h] [rbp+20h]
  CCpuClipAntialiasBatchCommand *v153; // [rsp+138h] [rbp+30h]
  __int64 v154; // [rsp+140h] [rbp+38h]
  struct _D3DCOLORVALUE v155; // [rsp+148h] [rbp+40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+240h] [rbp+138h]

  v3 = (unsigned int *)((char *)this + 96);
  v4 = *((float *)this + 26);
  v6 = *((float *)this + 27);
  v7 = *(_QWORD *)(*((_QWORD *)this + 1) + 88LL);
  v154 = *((_QWORD *)this + 1);
  LODWORD(v8) = 0;
  *(_QWORD *)&v155.r = a2;
  v9 = this;
  v124 = a3;
  v153 = this;
  v131 = 0LL;
  v138 = 0LL;
  if ( v6 <= v4 )
  {
    v142 = 0LL;
    Y = 0.0;
    v19 = 0;
    v134 = 0LL;
    LODWORD(v21) = 0;
    v131 = 0LL;
    v22 = 0LL;
    v132 = 0LL;
    v133 = 0LL;
    v135 = 0LL;
    v136 = 0LL;
    v137 = 0LL;
  }
  else
  {
    v10 = *v3;
    v11 = (int)v4;
    Y = 0.0;
    v12 = *(_QWORD *)(v7 + 8 * v10 + 40);
    v13 = modff(v6, &Y);
    v14 = (int)Y;
    if ( COERCE_FLOAT(LODWORD(v13) & _xmm) < 0.000081380211 )
    {
      LOWORD(v14) = v14 - 1;
    }
    v15 = (unsigned __int16)v14;
    v16 = (unsigned __int16)v11;
    v17 = 2 * v11;
    v18 = v15 - v16 + 1;
    v19 = 2 * v18 + 2;
    v20 = *(_QWORD *)(v12 + 40) + 8LL * v17;
    v142 = 2 * v18 + 2;
    if ( !v20 && 2 * v18 != -2 )
    {
      goto LABEL_6;
    }
    v23 = *(_DWORD *)(v12 + 16);
    v24 = *(_QWORD *)(v12 + 24);
    v21 = 6 * v18;
    v132 = v20;
    v131 = 2 * v18 + 2;
    LODWORD(v25) = 8 * v23 + 16;
    HIDWORD(v134) = 2 * v18 + 2;
    v26 = v17;
    v22 = *(_QWORD *)(v12 + 48);
    Y = v25;
    *(float *)&v134 = v25;
    v136 = __PAIR64__(HIDWORD(v134), LODWORD(v25));
    v27 = LODWORD(v25) * v26;
    v133 = v27 + v24;
    v135 = v27 + *(_QWORD *)(v12 + 32);
    if ( !v22 )
    {
      if ( v21 )
      {
        goto LABEL_6;
      }
    }
    v9 = v153;
    v137 = 6 * v18;
  }
  v28 = *((_OWORD *)v9 + 4);
  v29 = *(_QWORD *)(v7 + 8LL * *v3 + 40);
  v30 = (__m128)(unsigned int)`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
  v31 = *((_DWORD *)a2 + 17);
  v32 = (__m128)(unsigned int)`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
  v33 = (CD3DDynamicAppendBuffer *)(*((_QWORD *)a2 + 3) + 16LL);
  v138 = v22;
  v34 = *((_BYTE *)a2 + 64) == 0;
  v35 = 0;
  v30.m128_f32[0] = 1.0 / *(float *)(v29 + 72);
  v152 = 0;
  v126 = v33;
  v32.m128_f32[0] = 1.0 / *(float *)(v29 + 76);
  v151 = v28;
  v36 = v30.m128_f32[0] * *((float *)v9 + 6);
  v37 = v30;
  v37.m128_f32[0] = v30.m128_f32[0] * *((float *)v9 + 4);
  v38 = v30;
  v38.m128_f32[0] = v30.m128_f32[0] * *((float *)v9 + 5);
  v40 = v32;
  v39 = v30.m128_f32[0] * *((float *)v9 + 7);
  v41 = v32;
  v40.m128_f32[0] = v32.m128_f32[0] * *((float *)v9 + 8);
  v41.m128_f32[0] = v32.m128_f32[0] * *((float *)v9 + 9);
  v144 = v36;
  v42 = v32.m128_f32[0] * *((float *)v9 + 10);
  v43 = v32.m128_f32[0] * *((float *)v9 + 11);
  v148 = v42;
  v44 = *((_OWORD *)v9 + 3);
  v45 = 48;
  LODWORD(v143) = v37.m128_i32[0];
  if ( v34 )
  {
    v45 = 16;
  }
  HIDWORD(v143) = v38.m128_i32[0];
  v145 = v39;
  v146 = v40.m128_i32[0];
  v147 = v41.m128_i32[0];
  v46 = v45 + 8 * v31;
  v149 = v43;
  v150 = v44;
  v47 = v19 * v46;
  v130 = v19;
  if ( v19 * v46 > *((_DWORD *)v33 + 10) )
  {
    CD3DBatchExecutionContext::Flush((__int64)a2, 8);
    v90 = CD3DDynamicAppendBuffer::EnsureByteSpace(v126, v47, 0);
    v35 = v90;
    if ( v90 < 0 )
    {
      v120 = 521;
      goto LABEL_103;
    }
    v33 = v126;
    *((_BYTE *)a2 + 73) = 1;
  }
  if ( *((_BYTE *)a2 + 73) )
  {
    v48 = 48;
    *((_BYTE *)a2 + 73) = 0;
    v49 = *((_DWORD *)a2 + 17);
    v121 = &v141;
    if ( !*((_BYTE *)a2 + 64) )
    {
      v48 = 16;
    }
    LODWORD(v141) = 0;
    LODWORD(v50) = v48 + 8 * v49;
    v51 = *((_QWORD *)a2 + 3);
    v125[0] = v50;
    v127 = *(_QWORD *)(v51 + 24);
    (*(void (__fastcall **)(_QWORD, _QWORD, __int64, __int64 *, float *))(**((_QWORD **)a2 + 2) + 144LL))(
      *((_QWORD *)a2 + 2),
      0LL,
      1LL,
      &v127,
      v125);
    v33 = v126;
  }
  v52 = v130;
  if ( *((_QWORD *)v33 + 3) )
  {
    if ( (unsigned int)v130 > (unsigned int)(*((_DWORD *)v33 + 10) - *((_DWORD *)v33 + 9)) / *((_DWORD *)v33 + 8) )
    {
      *((_DWORD *)a2 + 8) |= 0x20u;
      v88 = (_QWORD *)*((_QWORD *)a2 + 3);
      if ( v88[5] )
      {
        v89 = (CD3DDynamicAppendBuffer *)(v88 + 8);
        CD3DDynamicAppendBuffer::EndAppend((CD3DDynamicAppendBuffer *)(v88 + 2));
        if ( *((_BYTE *)a2 + 74) )
        {
          (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)a2 + 2) + 104LL))(
            *((_QWORD *)a2 + 2),
            *((unsigned int *)a2 + 22),
            *((unsigned int *)a2 + 19));
        }
        else
        {
          CD3DDynamicAppendBuffer::EndAppend(v89);
          (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**((_QWORD **)a2 + 2) + 96LL))(
            *((_QWORD *)a2 + 2),
            *((unsigned int *)a2 + 23),
            *((unsigned int *)a2 + 20),
            0LL);
        }
        ++*((_DWORD *)a2 + 32);
        v33 = v126;
        v52 = v130;
        *((_QWORD *)a2 + 11) = 0LL;
        *((_DWORD *)a2 + 24) = 0;
      }
    }
  }
  if ( (_DWORD)v21 )
  {
    v90 = CD3DBatchExecutionContext::PrepareIndexBuffer(a2, v21);
    v35 = v90;
    if ( v90 >= 0 )
    {
      v33 = v126;
      goto LABEL_19;
    }
    v120 = 544;
LABEL_103:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v90, v120, 0LL);
LABEL_104:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      150LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\cpuclipantialiasbatchcommand.cpp",
      (const char *)(unsigned int)v35);
    return (unsigned int)v35;
  }
LABEL_19:
  if ( *((_QWORD *)v33 + 3) )
  {
    goto LABEL_20;
  }
  v86 = v52;
  if ( v52 < 0x64 )
  {
    v86 = 100;
  }
  v87 = CD3DDynamicAppendBuffer::BeginAppend(v33, v46, v86);
  v35 = v87;
  if ( v87 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v87, 0x227u, 0LL);
    goto LABEL_104;
  }
  v33 = v126;
  *((_DWORD *)a2 + 19) = *((_DWORD *)v126 + 9) / *((_DWORD *)v126 + 8);
LABEL_20:
  if ( (_DWORD)v21 )
  {
    v53 = *((_QWORD *)a2 + 3);
    v54 = 0LL;
    v55 = *(_QWORD *)(v53 + 88) + *(unsigned int *)(v53 + 100);
    *(_DWORD *)(v53 + 100) += *(_DWORD *)(v53 + 96) * v21;
    v56 = *((_WORD *)a2 + 38) + *((_WORD *)a2 + 44);
    v57 = _mm_cvtsi32_si128(v56);
    v58 = _mm_shuffle_epi32(_mm_unpacklo_epi16(v57, v57), 0);
    if ( (unsigned int)v21 >= 0x20 )
    {
      v59 = (unsigned int)(v21 - 1);
      if ( v55 > v22 + 2 * v59 || v55 + 2 * v59 < v22 )
      {
        v60 = 16;
        do
        {
          *(__m128i *)(v55 + 2 * v54) = _mm_add_epi16(_mm_loadu_si128((const __m128i *)(v22 + 2 * v54)), v58);
          v54 = (unsigned int)(v54 + 32);
          *(__m128i *)(v55 + 2LL * (v60 - 8)) = _mm_add_epi16(
                                                  _mm_loadu_si128((const __m128i *)(v22 + 2LL * (v60 - 8))),
                                                  v58);
          *(__m128i *)(v55 + 2LL * v60) = _mm_add_epi16(_mm_loadu_si128((const __m128i *)(v22 + 2LL * v60)), v58);
          v61 = v60 + 8;
          v60 += 32;
          *(__m128i *)(v55 + 2 * v61) = _mm_add_epi16(_mm_loadu_si128((const __m128i *)(v22 + 2 * v61)), v58);
        }
        while ( (unsigned int)v54 < ((unsigned int)v21 & 0xFFFFFFE0) );
      }
    }
    if ( (unsigned int)v54 < (unsigned int)v21 )
    {
      v62 = v22 - v55;
      v63 = (unsigned int)(v21 - v54);
      v64 = (_WORD *)(v55 + 2LL * (unsigned int)v54);
      do
      {
        *v64 = *(_WORD *)((char *)v64 + v62) + v56;
        ++v64;
        --v63;
      }
      while ( v63 );
    }
    *((_DWORD *)a2 + 23) += v21;
  }
  *((_DWORD *)a2 + 22) += v52;
  v65 = *((_DWORD *)v33 + 9);
  v66 = *((_QWORD *)v33 + 3) + v65;
  *((_DWORD *)v33 + 9) = v65 + *((_DWORD *)v33 + 8) * v52;
  if ( v35 < 0 )
  {
    goto LABEL_104;
  }
  v67 = (CD3DDynamicAppendBuffer *)v52;
  v68 = 48;
  v69 = v52;
  v70 = v153;
  if ( !*((_BYTE *)a2 + 64) )
  {
    v68 = 16;
  }
  v71 = *((_DWORD *)a2 + 17);
  v72 = 0;
  v126 = v67;
  v141 = v69;
  v73 = *((float *)v153 + 26);
  LODWORD(v74) = v68 + 8 * v71;
  v125[0] = 0.0;
  v76 = modff(v73, v125);
  if ( v76 > 0.000081380211 )
  {
    v127 = v66;
    v128 = v74;
    v129 = 2;
    lambda_c999fdf24c795b566dd8f666e1ef8213_::operator()(
      v75,
      (__int64)&v131,
      0,
      2u,
      v76,
      (int)v121,
      (unsigned int *)&v143,
      v122,
      &v127);
    v72 = 2;
    v69 -= 2LL;
    v43 = v149;
    v41 = (__m128)v147;
    v40 = (__m128)v146;
    v39 = v145;
    v38 = (__m128)HIDWORD(v143);
    v37 = (__m128)(unsigned int)v143;
    v141 = v69;
    Y = *(float *)&v134;
    v142 = v131;
    v130 = v131;
  }
  v77 = *((float *)v70 + 27);
  v125[0] = 0.0;
  v78 = modff(v77, v125);
  if ( v78 <= 0.000081380211 )
  {
    v80 = v142;
    v79 = Y;
  }
  else
  {
    v128 = v74;
    v129 = 2;
    v127 = v66 + (int)(LODWORD(v74) * (v69 + v72 - 2));
    lambda_c999fdf24c795b566dd8f666e1ef8213_::operator()(
      v127,
      (__int64)&v131,
      v130 - 4,
      v130 - 2,
      v78,
      (int)v121,
      (unsigned int *)&v143,
      v122,
      &v127);
    LODWORD(v79) = v134;
    v69 -= 2LL;
    v80 = v131;
    v43 = v149;
    v41 = (__m128)v147;
    v40 = (__m128)v146;
    v39 = v145;
    v38 = (__m128)HIDWORD(v143);
    v37 = (__m128)(unsigned int)v143;
    v141 = v69;
    Y = *(float *)&v134;
  }
  v81 = v66;
  if ( !v69 )
  {
    goto LABEL_71;
  }
  v82 = v66 + (int)(v72 * LODWORD(v74));
  v127 = v133 + (int)(v72 * LODWORD(v79));
  if ( v72 >= v80 )
  {
LABEL_6:
    ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
    __debugbreak();
  }
  v83 = v132;
  v132 = v133 + (int)(v72 * LODWORD(v79));
  v133 = __PAIR64__(v69, LODWORD(v79));
  v134 = v135 + (int)(v72 * v136);
  v131 = v83 + 8LL * v72;
  v135 = __PAIR64__(v69, v136);
  v136 = 0x3F80000000000000LL;
  LOBYTE(v137) = 1;
  v138 = v66 + (int)(v72 * LODWORD(v74));
  v139 = v74;
  v140 = v69;
  if ( !(_DWORD)v69 )
  {
    TransferAliasedVertices((__int64)&v131);
    goto LABEL_70;
  }
  if ( (char)(4 * BYTE1(v152)) >> 6 == 1
    || (char)(4 * BYTE1(v152)) >> 6 >= 0
    && (COERCE_FLOAT(COERCE_UNSIGNED_INT(
                       (float)((float)((float)(COERCE_FLOAT(LODWORD(v43) & _xmm) * 61440.0)
                                     + (float)(COERCE_FLOAT(LODWORD(v39) & _xmm) * 61440.0))
                             + COERCE_FLOAT(HIDWORD(v151) & _xmm))
                     - 1.0) & _xmm) < 0.000081380211
      ? (v84 = 1, v85 = 48)
      : (v84 = 0, v85 = 16),
        BYTE1(v152) = v85 | BYTE1(v152) & 0xCF,
        !v84) )
  {
    v81 = v66;
    if ( 0.0 >= 0.0000011920929 )
    {
      VertexTransfer::Transfer_VertexTransfer::CGeneral3DOperator_Vertex_UVxN_VertexXYW_ColorDW____2_Vertex_UVxN_VertexXYW_ColorDW___(
        (__int64)&v131,
        (float *)&v143);
    }
    else
    {
      VertexTransfer::Transfer_VertexTransfer::CGeneral3DOperator_Vertex_UVxN_VertexXYW_ColorDW____0_Vertex_UVxN_VertexXYW_ColorDW___(
        (__int64)&v131,
        (float *)&v143);
    }
    dword_18044CD5C += HIDWORD(v133);
    goto LABEL_70;
  }
  if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v37.m128_f32[0] - v41.m128_f32[0]) & _xmm) <= 0.000081380211
    && COERCE_FLOAT(COERCE_UNSIGNED_INT(v38.m128_f32[0] - COERCE_FLOAT(v40.m128_i32[0] ^ _xmm)) & _xmm) <= 0.000081380211
    && COERCE_FLOAT(COERCE_UNSIGNED_INT(
                      (float)((float)(v40.m128_f32[0] * v40.m128_f32[0]) + (float)(v37.m128_f32[0] * v37.m128_f32[0]))
                    - 1.0) & _xmm) < 0.000081380211 )
  {
    if ( 0.0 >= 0.0000011920929 )
    {
      if ( (v82 & 0xF) != 0 )
      {
        VertexTransfer::Transfer_VertexTransfer::CNonScale2DOperator_Vertex_UVxN_VertexXYW_ColorDW____2_Vertex_UVxN_VertexXYW_ColorDW___(
          (__int64)&v131,
          (float *)&v143);
      }
      else
      {
        VertexTransfer::SimdTransfer_VertexTransfer::CSimdNonScale2DOperator_Vertex_UVxN_VertexXYW_ColorDW____2_Vertex_UVxN_VertexXYW_ColorDW___(
          (__int64)&v131,
          &v143);
      }
      LODWORD(v69) = HIDWORD(v133);
    }
    else if ( (v82 & 0xF) != 0 )
    {
      VertexTransfer::Transfer_VertexTransfer::CNonScale2DOperator_Vertex_UVxN_VertexXYW_ColorDW____0_Vertex_UVxN_VertexXYW_ColorDW___(
        (__int64)&v131,
        (float *)&v143);
      LODWORD(v69) = HIDWORD(v133);
    }
    else
    {
      v91 = _mm_movelh_ps(_mm_unpacklo_ps(v37, v38), (__m128)0LL);
      v92 = _mm_movelh_ps(_mm_unpacklo_ps(v40, v41), (__m128)0LL);
      v93 = _mm_movelh_ps((__m128)(unsigned __int64)v151, (__m128)_xmm);
      if ( (_DWORD)v69 )
      {
        v94 = 0;
        v130 = v66;
        v95 = 0;
        v142 = v66;
        v96 = v69 - 1;
        v97 = Y;
        v98 = v127;
        v99 = 2 * LODWORD(Y);
        v8 = (v96 >> 1) + 1;
        do
        {
          v100 = v95 + LODWORD(v97);
          v101 = v95;
          v95 += v99;
          v102 = v94;
          v103 = v94 + LODWORD(v74);
          v94 += 2 * LODWORD(v74);
          *(__m128 *)(v102 + v82) = _mm_or_ps(
                                      _mm_andnot_ps(
                                        (__m128)`DirectX::MathInternal::PermuteHelper<228,0,0,0,1>::Permute'::`2'::selectMask,
                                        _mm_add_ps(
                                          _mm_add_ps(
                                            _mm_mul_ps(
                                              _mm_shuffle_ps(*(__m128 *)(v101 + v98), *(__m128 *)(v101 + v98), 85),
                                              v92),
                                            v93),
                                          _mm_mul_ps(
                                            _mm_shuffle_ps(*(__m128 *)(v101 + v98), *(__m128 *)(v101 + v98), 0),
                                            v91))),
                                      _mm_and_ps(
                                        *(__m128 *)(v101 + v98),
                                        (__m128)`DirectX::MathInternal::PermuteHelper<228,0,0,0,1>::Permute'::`2'::selectMask));
          *(__m128 *)(v103 + v82) = _mm_or_ps(
                                      _mm_andnot_ps(
                                        (__m128)`DirectX::MathInternal::PermuteHelper<228,0,0,0,1>::Permute'::`2'::selectMask,
                                        _mm_add_ps(
                                          _mm_add_ps(
                                            _mm_mul_ps(
                                              _mm_shuffle_ps(*(__m128 *)(v100 + v98), *(__m128 *)(v100 + v98), 85),
                                              v92),
                                            v93),
                                          _mm_mul_ps(
                                            _mm_shuffle_ps(*(__m128 *)(v100 + v98), *(__m128 *)(v100 + v98), 0),
                                            v91))),
                                      _mm_and_ps(
                                        *(__m128 *)(v100 + v98),
                                        (__m128)`DirectX::MathInternal::PermuteHelper<228,0,0,0,1>::Permute'::`2'::selectMask));
          --v8;
        }
        while ( v8 );
        v81 = v130;
        LODWORD(v69) = v141;
      }
    }
    dword_18044CD54 += v69;
    goto LABEL_70;
  }
  if ( 0.0 < 0.0000011920929 )
  {
    if ( (v82 & 0xF) != 0 )
    {
      VertexTransfer::Transfer_VertexTransfer::CScale2DOperator_Vertex_UVxN_VertexXYW_ColorDW____0_Vertex_UVxN_VertexXYW_ColorDW___(
        (__int64)&v131,
        (float *)&v143);
      dword_18044CD58 += HIDWORD(v133);
      goto LABEL_70;
    }
    VertexTransfer::SimdTransfer_VertexTransfer::CSimdScale2DOperator_Vertex_UVxN_VertexXYW_ColorDW____0_Vertex_UVxN_VertexXYW_ColorDW___(
      (__int64)&v131,
      &v143);
    goto LABEL_101;
  }
  if ( (v82 & 0xF) != 0 )
  {
    VertexTransfer::Transfer_VertexTransfer::CScale2DOperator_Vertex_UVxN_VertexXYW_ColorDW____2_Vertex_UVxN_VertexXYW_ColorDW___(
      (__int64)&v131,
      (float *)&v143);
LABEL_101:
    dword_18044CD58 += HIDWORD(v133);
    goto LABEL_70;
  }
  VertexTransfer::SimdTransfer_VertexTransfer::CSimdScale2DOperator_Vertex_UVxN_VertexXYW_ColorDW____2_Vertex_UVxN_VertexXYW_ColorDW___(
    (__int64)&v131,
    &v143);
  dword_18044CD58 += HIDWORD(v133);
LABEL_70:
  LODWORD(v67) = (_DWORD)v126;
LABEL_71:
  v104 = *(_QWORD *)&v155.r;
  v105 = v81 + 48;
  v128 = v74;
  v129 = (int)v67;
  if ( !*(_BYTE *)(*(_QWORD *)&v155.r + 64LL) )
  {
    v105 = v81 + 16;
  }
  v106 = v153;
  v127 = v105;
  v107 = *((float *)v153 + 22);
  if ( CCommonRegistryData::CpuClipAASinkEnableDebugColors )
  {
    v112 = ColorDWFromStraightColorF((const struct _D3DCOLORVALUE *)(v154 + 48));
    v110 = v112;
  }
  else
  {
    *(struct _D3DCOLORVALUE *)&v155.r = *(struct _D3DCOLORVALUE *)(v154 + 48);
    if ( v107 == 1.0 )
    {
      a = v155.a;
    }
    else
    {
      if ( !*(_BYTE *)(*(_QWORD *)(v154 + 16) + 81LL) )
      {
        v155.r = v155.r * v107;
        v155.g = v155.g * v107;
        v155.b = v155.b * v107;
      }
      a = v155.a * v107;
      v155.a = v155.a * v107;
    }
    v109 = *(_QWORD *)(v154 + 40);
    if ( v109 )
    {
      v118 = *(__m128 *)(v109 + 72);
      v119 = _mm_shuffle_ps(v118, v118, 255).m128_f32[0];
      v155.a = a * v119;
      v155.r = v155.r * (float)(v119 * v118.m128_f32[0]);
      v155.g = v155.g * (float)(_mm_shuffle_ps(v118, v118, 85).m128_f32[0] * v119);
      v155.b = v155.b * (float)(_mm_shuffle_ps(v118, v118, 170).m128_f32[0] * v119);
    }
    if ( *(_BYTE *)(*(_QWORD *)(v154 + 16) + 81LL) )
    {
      v110 = ColorDWFromStraightColorF(&v155);
      v112 = v110 & 0xFFFFFF;
    }
    else
    {
      v110 = ColorDWFromStraightColorF(&v155);
      v112 = 0;
    }
  }
  v113 = v110;
  if ( *((_DWORD *)v106 + 24) != 1 )
  {
    v113 = v112;
  }
  if ( (_DWORD)v67 )
  {
    v114 = ((unsigned int)((_DWORD)v67 - 1) >> 1) + 1;
    do
    {
      *(_DWORD *)((int)v8 + v111) = v110;
      v115 = LODWORD(v74) + (int)v8;
      LODWORD(v8) = 2 * LODWORD(v74) + v8;
      *(_DWORD *)(v115 + v111) = v113;
      --v114;
    }
    while ( v114 );
  }
  v116 = v154;
  CCpuClipAntialiasDrawListEntry::FillVertexUVs(v154, (__int64)v106 + 100, (__int64)&v127, *(unsigned int *)(v104 + 68));
  if ( *(_BYTE *)(v104 + 64) )
  {
    *(_QWORD *)&v155.r = v81;
    v155.b = v74;
    LODWORD(v155.a) = (_DWORD)v67;
    CCpuClipAntialiasDrawListEntry::FillLightingData(
      v116,
      (__int64)v106 + 100,
      v124,
      (CCpuClipAntialiasBatchCommand *)((char *)v106 + 112),
      (__int64 *)&v155);
  }
  return 0LL;
}
