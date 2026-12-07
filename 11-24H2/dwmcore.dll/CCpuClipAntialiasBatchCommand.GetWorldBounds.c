/*
 * XREFs of ?GetWorldBounds@CCpuClipAntialiasBatchCommand@@QEBAXPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     ?AddRenderingCommand@CBatchOptimizer@@QEAA_N$$QEAV?$unique_ptr@VCBatchCommand@@U?$default_delete@VCBatchCommand@@@std@@@std@@@Z
 * Callees:
 *     ??$IsTranslateAndScaleIgnoreZ@$00@CMILMatrix@@AEBA_NXZ
 *     ??$IsTranslateIgnoreZ@$00@CMILMatrix@@AEBA_NXZ
 *     ??$SetToBoundsOfUnorderedPointSet@UD2D_POINT_2F@@@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEAAXV?$span@$$CBUD2D_POINT_2F@@$0?0@gsl@@@Z
 *     ?Transform2DRectToPerspective@CMILMatrix@@QEBAXAEBUD2D_RECT_F@@QEAUD2D_POINT_2F@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall CCpuClipAntialiasBatchCommand::GetWorldBounds(__int64 a1, float *a2)
{
  __int64 v2; // r15
  __int64 v4; // rax
  float v6; // xmm0_4
  float v7; // xmm1_4
  unsigned int v8; // r14d
  __int64 v9; // r13
  int v10; // ebx
  float v11; // xmm0_4
  unsigned __int16 v12; // cx
  __int64 v13; // rdx
  unsigned __int64 v14; // rdi
  __int64 v15; // rbx
  float *v16; // rax
  float v17; // xmm9_4
  float v18; // xmm7_4
  float v19; // xmm8_4
  float v20; // xmm6_4
  char result; // al
  __int64 v22; // rcx
  float *v23; // rcx
  float v24; // xmm9_4
  float v25; // xmm7_4
  float v26; // xmm8_4
  float v27; // xmm6_4
  float v28; // xmm6_4
  float v29; // xmm7_4
  float v30; // xmm8_4
  float v31; // xmm9_4
  float v32; // xmm0_4
  float v33; // xmm3_4
  unsigned int v34; // ecx
  unsigned __int64 v35; // rax
  __int64 v36; // rcx
  float *v37; // rcx
  float v38; // xmm6_4
  float v39; // xmm8_4
  float v40; // xmm7_4
  float v41; // xmm9_4
  float v42; // xmm0_4
  float v43; // xmm0_4
  unsigned int v44; // ecx
  unsigned __int64 v45; // rax
  __int64 v46; // rcx
  unsigned int v47; // r8d
  unsigned __int64 v48; // rax
  float v49; // xmm2_4
  float v50; // xmm1_4
  float v51; // xmm1_4
  float v52; // xmm0_4
  float v53; // xmm2_4
  __int64 v54; // rcx
  unsigned __int64 v55; // rax
  float v56; // xmm1_4
  float v57; // xmm2_4
  float Y[4]; // [rsp+28h] [rbp-89h] BYREF
  struct D2D_RECT_F v59; // [rsp+38h] [rbp-79h] BYREF
  struct D2D_POINT_2F v60; // [rsp+48h] [rbp-69h] BYREF

  v2 = *(unsigned int *)(a1 + 96);
  v4 = *(_QWORD *)(a1 + 8);
  if ( !(_DWORD)v2 && *(float *)(a1 + 104) == *(float *)(v4 + 100) && *(float *)(a1 + 108) == *(float *)(v4 + 104) )
  {
    v16 = *(float **)(v4 + 16);
    v17 = v16[14];
    v18 = v16[15];
    v19 = v16[16];
    v20 = v16[17];
    v59.left = v17;
    v59.top = v18;
    v59.right = v19;
    v59.bottom = v20;
    result = CMILMatrix::IsTranslateIgnoreZ<1>(a1 + 16);
    if ( result )
    {
      *a2 = v17 + *(float *)(v22 + 48);
      a2[1] = v18 + *(float *)(v22 + 52);
      a2[2] = v19 + *(float *)(v22 + 48);
      a2[3] = v20 + *(float *)(v22 + 52);
    }
    else
    {
      result = CMILMatrix::IsTranslateAndScaleIgnoreZ<1>(v22);
      if ( result )
      {
        v24 = (float)(v17 * *v23) + v23[12];
        *a2 = v24;
        v25 = (float)(v18 * v23[5]) + v23[13];
        a2[1] = v25;
        v26 = (float)(v19 * *v23) + v23[12];
        a2[2] = v26;
        v27 = (float)(v20 * v23[5]) + v23[13];
        a2[3] = v27;
        if ( *v23 <= 0.0 || v23[5] <= 0.0 )
        {
          if ( v24 > v26 )
          {
            *a2 = v26;
            a2[2] = v24;
          }
          if ( v25 > v27 )
          {
            a2[1] = v27;
            a2[3] = v25;
          }
        }
      }
      else
      {
        CMILMatrix::Transform2DRectToPerspective((CMILMatrix *)v23, &v59, &v60);
        *(_QWORD *)&v59.left = 4LL;
        *(_QWORD *)&v59.right = &v60;
        return TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::SetToBoundsOfUnorderedPointSet<D2D_POINT_2F>(
                 a2,
                 (unsigned __int64 *)&v59);
      }
    }
    return result;
  }
  v6 = *(float *)(a1 + 104);
  v7 = *(float *)(a1 + 108);
  if ( v6 >= v7 )
  {
    v28 = FLOAT_3_4028235e38;
    v29 = FLOAT_N3_4028235e38;
    v30 = FLOAT_3_4028235e38;
    v31 = FLOAT_N3_4028235e38;
  }
  else
  {
    v8 = 0;
    v9 = *(_QWORD *)(*(_QWORD *)(v4 + 88) + 8 * v2 + 40);
    v10 = (int)v6;
    Y[0] = 0.0;
    v11 = modff(v7, Y);
    v12 = (int)Y[0] - 1;
    if ( COERCE_FLOAT(LODWORD(v11) & _xmm) >= 0.000081380211 )
    {
      v12 = (int)Y[0];
    }
    v13 = v12 - (unsigned __int16)v10 + 1;
    v14 = 2 * v13 + 2;
    v15 = *(_QWORD *)(v9 + 40) + 8LL * (unsigned __int16)(2 * v10);
    if ( !v15 && 2 * v13 != -2 || !*(_QWORD *)(v9 + 48) && 6 * v13 )
    {
      goto LABEL_7;
    }
    v42 = *(float *)(a1 + 104);
    Y[0] = 0.0;
    v43 = modff(v42, Y);
    v28 = FLOAT_3_4028235e38;
    v29 = FLOAT_N3_4028235e38;
    v30 = FLOAT_3_4028235e38;
    v31 = FLOAT_N3_4028235e38;
    if ( v43 <= 0.000081380211 )
    {
      while ( v8 < v14 )
      {
        v28 = fminf(v28, *(float *)(v15 + 8LL * v8));
        v30 = fminf(v30, *(float *)(v15 + 8LL * v8 + 4));
        v29 = fmaxf(v29, *(float *)(v15 + 8LL * v8));
        v31 = fmaxf(v31, *(float *)(v15 + 8LL * v8++ + 4));
        if ( v8 >= 2 )
        {
          goto LABEL_19;
        }
      }
LABEL_7:
      ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
      __debugbreak();
    }
    do
    {
      v54 = v8;
      if ( v8 >= v14 )
      {
        goto LABEL_7;
      }
      v55 = v8 + 2;
      if ( v55 >= v14 )
      {
        goto LABEL_7;
      }
      ++v8;
      v56 = (float)(v43 * *(float *)(v15 + 8 * v55)) + (float)((float)(1.0 - v43) * *(float *)(v15 + 8 * v54));
      v57 = (float)((float)(1.0 - v43) * *(float *)(v15 + 8 * v54 + 4)) + (float)(v43 * *(float *)(v15 + 8 * v55 + 4));
      v28 = fminf(v28, v56);
      v29 = fmaxf(v29, v56);
      v30 = fminf(v30, v57);
      v31 = fmaxf(v31, v57);
    }
    while ( v8 < 2 );
LABEL_19:
    if ( (_DWORD)v2 != 1 )
    {
      v44 = 2;
      if ( v14 - 2 > 2 )
      {
        v45 = 2LL;
        while ( v45 < v14 )
        {
          v28 = fminf(v28, *(float *)(v15 + 8 * v45));
          v30 = fminf(v30, *(float *)(v15 + 8 * v45 + 4));
          v29 = fmaxf(v29, *(float *)(v15 + 8 * v45));
          v31 = fmaxf(v31, *(float *)(v15 + 8 * v45 + 4));
          v45 = ++v44;
          if ( v44 >= v14 - 2 )
          {
            goto LABEL_20;
          }
        }
        goto LABEL_7;
      }
    }
LABEL_20:
    v32 = *(float *)(a1 + 108);
    Y[0] = 0.0;
    v33 = modff(v32, Y);
    if ( v33 > 0.000081380211 )
    {
      v46 = (unsigned int)(v14 - 4);
      v47 = v46 + 2;
      v48 = (unsigned int)(v46 + 2);
      if ( v48 < v14 )
      {
        while ( (unsigned int)v46 < v14 && v48 < v14 )
        {
          ++v47;
          v49 = (float)(1.0 - v33) * *(float *)(v15 + 8 * v46 + 4);
          v50 = (float)(1.0 - v33) * *(float *)(v15 + 8 * v46);
          v46 = (unsigned int)(v46 + 1);
          v51 = v50 + (float)(v33 * *(float *)(v15 + 8 * v48));
          v52 = v33 * *(float *)(v15 + 8 * v48 + 4);
          v48 = v47;
          v53 = v49 + v52;
          v28 = fminf(v28, v51);
          v29 = fmaxf(v29, v51);
          v30 = fminf(v30, v53);
          v31 = fmaxf(v31, v53);
          if ( v47 >= v14 )
          {
            goto LABEL_23;
          }
        }
        goto LABEL_7;
      }
    }
    else
    {
      v34 = v14 - 2;
      v35 = (unsigned int)(v14 - 2);
      if ( v35 < v14 )
      {
        do
        {
          v28 = fminf(v28, *(float *)(v15 + 8 * v35));
          v30 = fminf(v30, *(float *)(v15 + 8 * v35 + 4));
          v29 = fmaxf(v29, *(float *)(v15 + 8 * v35));
          v31 = fmaxf(v31, *(float *)(v15 + 8 * v35 + 4));
          v35 = ++v34;
        }
        while ( v34 < v14 );
      }
    }
  }
LABEL_23:
  v59.left = v28;
  v59.top = v30;
  v59.right = v29;
  v59.bottom = v31;
  result = CMILMatrix::IsTranslateIgnoreZ<1>(a1 + 16);
  if ( result )
  {
    *a2 = v28 + *(float *)(v36 + 48);
    a2[1] = v30 + *(float *)(v36 + 52);
    a2[2] = v29 + *(float *)(v36 + 48);
    a2[3] = v31 + *(float *)(v36 + 52);
  }
  else
  {
    result = CMILMatrix::IsTranslateAndScaleIgnoreZ<1>(v36);
    if ( result )
    {
      v38 = (float)(v28 * *v37) + v37[12];
      *a2 = v38;
      v39 = (float)(v30 * v37[5]) + v37[13];
      a2[1] = v39;
      v40 = (float)(v29 * *v37) + v37[12];
      a2[2] = v40;
      v41 = (float)(v31 * v37[5]) + v37[13];
      a2[3] = v41;
      if ( *v37 <= 0.0 || v37[5] <= 0.0 )
      {
        if ( v38 > v40 )
        {
          *a2 = v40;
          a2[2] = v38;
        }
        if ( v39 > v41 )
        {
          a2[1] = v41;
          a2[3] = v39;
        }
      }
    }
    else
    {
      CMILMatrix::Transform2DRectToPerspective((CMILMatrix *)v37, &v59, &v60);
      *(_QWORD *)&v59.left = 4LL;
      *(_QWORD *)&v59.right = &v60;
      return TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::SetToBoundsOfUnorderedPointSet<D2D_POINT_2F>(
               a2,
               (unsigned __int64 *)&v59);
    }
  }
  return result;
}
