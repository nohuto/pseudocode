/*
 * XREFs of ?ConfigureIntermediateFromBackdropInput@CBrushRenderingGraph@@KAXAEBUIntermediateConfigurationInputs@1@PEAUIntermediateConfigurationOutputs@1@@Z
 * Callers:
 *     ?RenderInternalEffect@CBrushRenderingGraph@@IEBAJPEAVCDrawingContext@@PEAUEffectStage@@AEBUIntermediateConfigurationInputs@1@PEAUEffectInput@@@Z
 *     ?RenderSubgraphToIntermediateInternal@CBrushRenderingGraph@@IEBAJPEBVCRenderingTechnique@@PEAVCDrawingContext@@AEBUIntermediateConfigurationInputs@1@AEBV?$span@$$CBUEffectInput@@$0?0@gsl@@AEBV?$span@UEffectInput@@$0?0@6@@Z
 * Callees:
 *     ??DMatrix3x3@@QEBA?AV0@AEBUD2D_MATRIX_3X2_F@@@Z
 *     ?Get2DScaleDimensionsWithPerspective@Matrix3x3@@QEBA_NPEAM0PEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetSize@?$IBitmapRealizationMethodsT@VCDxHandleBitmapRealization@@VIGDIBitmapRealization@@@@WBEA@EBA?AUD2D_SIZE_U@@XZ
 *     ?GetSize@CDxHandleBitmapRealization@@WBAA@EBA?AUD2D_SIZE_U@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ceilf_0
 *     floorf_0
 */

void __fastcall CBrushRenderingGraph::ConfigureIntermediateFromBackdropInput(
        const struct CBrushRenderingGraph::IntermediateConfigurationInputs *a1,
        struct CBrushRenderingGraph::IntermediateConfigurationOutputs *a2)
{
  float v2; // xmm0_4
  __int64 v3; // rax
  unsigned __int64 v4; // rbx
  __int64 v5; // rdi
  int v8; // xmm0_4
  __int64 v9; // rcx
  unsigned __int64 v10; // rax
  __int64 (__fastcall *v11)(_QWORD, _QWORD, _QWORD); // rax
  _DWORD *Size; // rax
  float v13; // xmm3_4
  int v14; // ecx
  unsigned __int64 v15; // rax
  float v16; // xmm5_4
  float v17; // xmm6_4
  float v18; // xmm1_4
  float v19; // xmm2_4
  float v20; // xmm3_4
  float v21; // xmm1_4
  float v22; // xmm0_4
  float v23; // xmm8_4
  float v24; // xmm2_4
  float v25; // xmm1_4
  float v26; // xmm0_4
  float v27; // xmm1_4
  float v28; // xmm2_4
  bool v29; // zf
  float *v30; // r13
  float *v31; // r12
  float *v32; // r15
  float *v33; // r14
  float v34; // xmm0_4
  float v35; // xmm1_4
  float v36; // xmm1_4
  float v37; // xmm2_4
  float v38; // xmm11_4
  float v39; // xmm0_4
  float v40; // xmm10_4
  float v41; // xmm6_4
  float v42; // xmm0_4
  __int64 v43; // rcx
  __int64 (__fastcall *v44)(__int64, __int64 *); // rax
  _DWORD *v45; // rax
  float v46; // xmm3_4
  float v47; // xmm11_4
  float v48; // xmm10_4
  int v49; // eax
  unsigned __int64 v50; // rbx
  float v51; // xmm5_4
  float v52; // xmm6_4
  float v53; // xmm1_4
  float v54; // xmm2_4
  float v55; // xmm3_4
  float v56; // xmm1_4
  float v57; // xmm0_4
  float v58; // xmm8_4
  float v59; // xmm2_4
  float v60; // xmm1_4
  float v61; // xmm0_4
  float *v62; // rax
  __int64 v63; // rcx
  float *v64; // rax
  float v65; // xmm1_4
  float *v66; // rax
  __int64 v67; // [rsp+28h] [rbp-E0h] BYREF
  float *v68; // [rsp+30h] [rbp-D8h] BYREF
  float v69; // [rsp+38h] [rbp-D0h]
  int v70; // [rsp+3Ch] [rbp-CCh]
  float *v71; // [rsp+40h] [rbp-C8h]
  float v72[2]; // [rsp+48h] [rbp-C0h] BYREF
  float v73; // [rsp+50h] [rbp-B8h]
  float v74; // [rsp+54h] [rbp-B4h]
  float v75; // [rsp+58h] [rbp-B0h]
  float v76; // [rsp+5Ch] [rbp-ACh]
  float v77; // [rsp+60h] [rbp-A8h]
  float v78; // [rsp+64h] [rbp-A4h]
  __int64 v79; // [rsp+68h] [rbp-A0h]
  __int64 v80; // [rsp+70h] [rbp-98h]
  float v81[10]; // [rsp+78h] [rbp-90h] BYREF
  __int128 v82; // [rsp+A0h] [rbp-68h] BYREF
  float v83; // [rsp+B0h] [rbp-58h]
  float v84; // [rsp+B4h] [rbp-54h]
  float v85; // [rsp+B8h] [rbp-50h]
  float v86; // [rsp+BCh] [rbp-4Ch]
  float v87; // [rsp+C0h] [rbp-48h]

  v2 = *(float *)a1;
  v3 = *(_QWORD *)a2;
  v4 = 0LL;
  v5 = *((_QWORD *)a1 + 2);
  v68 = 0LL;
  v69 = v2;
  v8 = *((_DWORD *)a1 + 1);
  v9 = *(_QWORD *)(v5 + 8);
  v80 = v3;
  v10 = 0LL;
  v70 = v8;
  if ( v9 )
  {
    v11 = *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)v9 + 32LL);
    if ( (char *)v11 == (char *)IBitmapRealizationMethodsT<CDxHandleBitmapRealization,IGDIBitmapRealization>::GetSize )
    {
      Size = IBitmapRealizationMethodsT<CDxHandleBitmapRealization,IGDIBitmapRealization>::GetSize(v9, &v67);
    }
    else if ( (char *)v11 == (char *)CDxHandleBitmapRealization::GetSize )
    {
      Size = (_DWORD *)CDxHandleBitmapRealization::GetSize(v9, &v67);
    }
    else
    {
      Size = (_DWORD *)v11(
                         v9,
                         &v67,
                         IBitmapRealizationMethodsT<CDxHandleBitmapRealization,IGDIBitmapRealization>::GetSize);
    }
    v10 = *(_QWORD *)Size;
  }
  v13 = *(float *)(v5 + 48);
  v14 = v10;
  v15 = HIDWORD(v10);
  DWORD2(v82) = *(_DWORD *)(v5 + 56);
  v16 = 0.0 - (float)((float)v14 * 0.0);
  v17 = 0.0 - (float)((float)(int)v15 * 0.0);
  v18 = (float)v14 * v13;
  v19 = (float)((float)(int)v15 * *(float *)(v5 + 52)) + (float)(v13 * 0.0);
  v20 = *(float *)(v5 + 60);
  v21 = (float)(v18 + (float)(*(float *)(v5 + 52) * 0.0)) + (float)(*((float *)&v82 + 2) * v16);
  v84 = *(float *)(v5 + 68);
  *(float *)&v82 = v21;
  v22 = *(float *)(v5 + 64) * 0.0;
  *((float *)&v82 + 1) = v19 + (float)(*((float *)&v82 + 2) * v17);
  v23 = (float)(int)v15 * *(float *)(v5 + 76);
  v24 = (float)((float)((float)(int)v15 * *(float *)(v5 + 64)) + (float)(v20 * 0.0)) + (float)(v84 * v17);
  *((float *)&v82 + 3) = (float)((float)((float)v14 * v20) + v22) + (float)(v84 * v16);
  v25 = *(float *)(v5 + 72);
  v26 = *(float *)(v5 + 76) * 0.0;
  v83 = v24;
  v87 = *(float *)(v5 + 80);
  v85 = (float)((float)((float)v14 * v25) + v26) + (float)(v87 * v16);
  v86 = (float)(v23 + (float)(v25 * 0.0)) + (float)(v87 * v17);
  Matrix3x3::Get2DScaleDimensionsWithPerspective(
    (__int64)&v82,
    (struct D2D_SIZE_F *)a2 + 3,
    (float *)a2 + 7,
    (float *)&v68);
  v27 = *(float *)a1;
  v28 = *((float *)a1 + 1);
  if ( *(float *)(v5 + 84) == 0.0
    && (v29 = *(float *)(v5 + 88) == 0.0, v71 = (float *)(v5 + 88), v29)
    && (v29 = v27 == *(float *)(v5 + 92), v68 = (float *)(v5 + 92), v29)
    && (v30 = (float *)(v5 + 96), v28 == *(float *)(v5 + 96)) )
  {
    v31 = (float *)(v5 + 96);
    v32 = (float *)(v5 + 88);
    v33 = (float *)(v5 + 92);
    v34 = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
    v35 = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
  }
  else
  {
    v36 = v27 - 0.0;
    v33 = (float *)(v5 + 92);
    v31 = (float *)(v5 + 96);
    v68 = (float *)(v5 + 92);
    v32 = (float *)(v5 + 88);
    v30 = (float *)(v5 + 96);
    v71 = (float *)(v5 + 88);
    v37 = v28 - 0.0;
    if ( v36 == 0.0 && v37 == 0.0 )
    {
      v34 = *(float *)&v67;
      v35 = *(float *)&v67;
    }
    else
    {
      v34 = (float)((float)(*v33 - *(float *)(v5 + 84)) / v36) + 0.0;
      v35 = (float)((float)(*v31 - *v32) / v37) + 0.0;
    }
  }
  *((float *)a2 + 4) = v34;
  *((float *)a2 + 5) = v35;
  v38 = *(float *)(v5 + 84);
  if ( COERCE_FLOAT(LODWORD(v38) & _xmm) < 8388608.0 )
  {
    v38 = (float)(int)floorf_0(*(float *)(v5 + 84));
  }
  v39 = ceilf_0(*v33);
  v40 = *v32;
  v41 = v39;
  if ( COERCE_FLOAT(*(_DWORD *)v32 & _xmm) < 8388608.0 )
  {
    v40 = (float)(int)floorf_0(*v32);
  }
  v42 = ceilf_0(*v31);
  if ( v38 == v41 )
  {
    v41 = v41 + 1.0;
  }
  if ( v40 == v42 )
  {
    v42 = v42 + 1.0;
  }
  *((float *)a2 + 2) = v41 - v38;
  *((float *)a2 + 3) = v42 - v40;
  v43 = *(_QWORD *)(v5 + 8);
  if ( v43 )
  {
    v44 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v43 + 32LL);
    if ( (char *)v44 == (char *)IBitmapRealizationMethodsT<CDxHandleBitmapRealization,IGDIBitmapRealization>::GetSize )
    {
      v45 = IBitmapRealizationMethodsT<CDxHandleBitmapRealization,IGDIBitmapRealization>::GetSize(v43, &v67);
    }
    else if ( (char *)v44 == (char *)CDxHandleBitmapRealization::GetSize )
    {
      v45 = (_DWORD *)CDxHandleBitmapRealization::GetSize(v43, &v67);
    }
    else
    {
      v45 = (_DWORD *)v44(v43, &v67);
    }
    v4 = *(_QWORD *)v45;
  }
  v46 = *(float *)(v5 + 48);
  LODWORD(v47) = LODWORD(v38) ^ _xmm;
  LODWORD(v48) = LODWORD(v40) ^ _xmm;
  v49 = v4;
  v50 = HIDWORD(v4);
  v73 = *(float *)(v5 + 56);
  v83 = v47;
  v84 = v48;
  v51 = 0.0 - (float)((float)v49 * 0.0);
  v52 = 0.0 - (float)((float)(int)v50 * 0.0);
  v53 = (float)v49 * v46;
  v54 = (float)((float)(int)v50 * *(float *)(v5 + 52)) + (float)(v46 * 0.0);
  v55 = *(float *)(v5 + 60);
  v56 = (float)(v53 + (float)(*(float *)(v5 + 52) * 0.0)) + (float)(v73 * v51);
  v76 = *(float *)(v5 + 68);
  v72[0] = v56;
  v57 = *(float *)(v5 + 64) * 0.0;
  v72[1] = v54 + (float)(v73 * v52);
  v58 = (float)(int)v50 * *(float *)(v5 + 76);
  v59 = (float)((float)((float)(int)v50 * *(float *)(v5 + 64)) + (float)(v55 * 0.0)) + (float)(v76 * v52);
  v74 = (float)((float)((float)v49 * v55) + v57) + (float)(v76 * v51);
  v60 = *(float *)(v5 + 72);
  v61 = *(float *)(v5 + 76) * 0.0;
  v75 = v59;
  LODWORD(v79) = *(_DWORD *)(v5 + 80);
  v77 = (float)((float)((float)v49 * v60) + v61) + (float)(*(float *)&v79 * v51);
  v82 = *(_OWORD *)&_xmm;
  v78 = (float)(v58 + (float)(v60 * 0.0)) + (float)(*(float *)&v79 * v52);
  v62 = Matrix3x3::operator*(v72, v81, (float *)&v82);
  v63 = v80;
  *(_OWORD *)(v80 + 48) = *(_OWORD *)v62;
  *(_OWORD *)(v63 + 64) = *((_OWORD *)v62 + 1);
  *(float *)(v63 + 80) = v62[8];
  v64 = v71;
  *(float *)(v63 + 84) = v47 + *(float *)(v5 + 84);
  v65 = v48 + *v64;
  v66 = v68;
  *(float *)(v63 + 88) = v65;
  *(float *)(v63 + 92) = v47 + *v66;
  *(float *)(v63 + 96) = v48 + *v30;
  *(_BYTE *)(v63 + 105) = 1;
  *(_BYTE *)(v63 + 106) = *(_BYTE *)(v5 + 106);
  *(_BYTE *)(v63 + 107) = *(_BYTE *)(v5 + 107);
}
