/*
 * XREFs of ?IntersectWithRect@CRegionShape@@QEBAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAPEAVCShape@@@Z
 * Callers:
 *     ?TryOptimizedCombinePaths@CShape@@CAJPEAV1@PEBVCMILMatrix@@01W4Enum@MilCombineMode@@PEAPEAV1@@Z
 * Callees:
 *     ??$move@V?$move_iterator@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@std@@V?$checked_array_iterator@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@stdext@@V?$move_iterator@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@0@0V12@@Z
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_K@Z
 *     ?Alloc@?$CThreadLocalObjectCache@VCRectanglesShape@@V1@@@SAPEAX_K@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     memmove_0
 */

__int64 __fastcall CRegionShape::IntersectWithRect(__int64 a1, float *a2, _QWORD *a3)
{
  _QWORD *v3; // r13
  float *v4; // rdi
  _QWORD *v6; // rax
  _QWORD *v7; // rbx
  int *v8; // rsi
  int v9; // eax
  __int64 v10; // rdx
  int *v11; // rsi
  char *v12; // rdx
  int v13; // r12d
  int *v14; // r8
  int *v15; // rcx
  __int64 v16; // r15
  __int64 v17; // rax
  float v18; // xmm0_4
  float v19; // xmm2_4
  float v20; // xmm1_4
  float v21; // xmm3_4
  _OWORD *v22; // r9
  __int64 v23; // r10
  unsigned __int64 v24; // r14
  __int64 v25; // r8
  __int64 v26; // r11
  unsigned __int64 v27; // rdx
  unsigned int v28; // edi
  __int64 v30; // rcx
  __int64 v31; // rcx
  _OWORD *v32; // rax
  int *v33; // rcx
  __int64 v34; // rax
  unsigned __int64 v35; // rdi
  LPVOID v36; // rax
  __int64 v37; // r8
  const void *v38; // rdx
  LPVOID v39; // rbx
  _QWORD *v40; // rcx
  __int64 v41; // rcx
  _OWORD *v42; // rdi
  __int128 v43; // [rsp+40h] [rbp-81h]
  char *v44; // [rsp+50h] [rbp-71h]
  __int64 v45; // [rsp+58h] [rbp-69h]
  __int64 v46; // [rsp+78h] [rbp-49h]
  int *v47; // [rsp+80h] [rbp-41h]
  __int128 v50; // [rsp+98h] [rbp-29h] BYREF
  __int64 v51; // [rsp+A8h] [rbp-19h]
  __int128 v52; // [rsp+B8h] [rbp-9h] BYREF
  __int64 v53; // [rsp+C8h] [rbp+7h]

  v3 = 0LL;
  v4 = a2;
  *a3 = 0LL;
  v6 = CThreadLocalObjectCache<CRectanglesShape,CRectanglesShape>::Alloc();
  v7 = v6;
  if ( !v6 )
  {
    goto LABEL_46;
  }
  v6[1] = 0LL;
  *v6 = &CRectanglesShape::`vftable';
  v6[2] = v6 + 5;
  v6[3] = v6 + 5;
  v6[4] = v6 + 7;
  v6[7] = 0LL;
  v8 = *(int **)(a1 + 16);
  v9 = *v8;
  if ( *v8 )
  {
    v10 = v8[4];
    v11 = v8 + 3;
    v12 = (char *)v11 + v10;
    v44 = v12;
    v13 = 0;
    v14 = &v11[2 * v9 - 2];
    v15 = v11 + 2;
    v47 = v14;
    v16 = ((__int64)v11 + v11[3] - (_QWORD)v12 + 8) >> 3;
    if ( (int)v16 > 0 )
    {
      goto LABEL_7;
    }
    v13 = 1;
    do
    {
      v11 = v15;
      v17 = v15[3];
      v12 = (char *)v15 + v15[1];
      v15 += 2;
      v44 = v12;
      LODWORD(v16) = ((__int64)v15 + v17 - (__int64)v12) >> 3;
      if ( (_DWORD)v16 )
      {
        v13 = 0;
        goto LABEL_7;
      }
    }
    while ( v11 < v14 );
  }
  else
  {
    LODWORD(v16) = 0;
    v14 = 0LL;
    v13 = 0;
    v11 = 0LL;
    v12 = v44;
    v47 = 0LL;
  }
  while ( 1 )
  {
LABEL_7:
    v3 = v7;
    if ( v11 >= v14 )
    {
      v28 = 0;
      *a3 = v7;
      return v28;
    }
    v18 = (float)*v11;
    v19 = (float)*(int *)&v12[8 * v13];
    v20 = (float)*(int *)&v12[8 * v13 + 4];
    v21 = (float)v11[2];
    *(float *)&v43 = v19;
    *((float *)&v43 + 1) = v18;
    *((float *)&v43 + 2) = v20;
    *((float *)&v43 + 3) = v21;
    if ( *v4 > v19 )
    {
      *(float *)&v43 = *v4;
      v19 = *v4;
    }
    if ( v4[1] > v18 )
    {
      *((float *)&v43 + 1) = v4[1];
      v18 = *((float *)&v43 + 1);
    }
    if ( v20 > v4[2] )
    {
      *((float *)&v43 + 2) = v4[2];
      v20 = *((float *)&v43 + 2);
    }
    if ( v21 > v4[3] )
    {
      *((float *)&v43 + 3) = v4[3];
      v21 = *((float *)&v43 + 3);
    }
    if ( v20 > v19 && v21 > v18 )
    {
      break;
    }
LABEL_34:
    if ( ++v13 >= (int)v16 )
    {
      v33 = v11 + 2;
      while ( 1 )
      {
        v11 = v33;
        v34 = v33[3];
        v12 = (char *)v33 + v33[1];
        v33 += 2;
        v44 = v12;
        LODWORD(v16) = ((__int64)v33 + v34 - (__int64)v12) >> 3;
        if ( (_DWORD)v16 )
        {
          break;
        }
        if ( v11 >= v14 )
        {
          goto LABEL_7;
        }
      }
      v13 = 0;
    }
  }
  v22 = (_OWORD *)v7[3];
  v23 = v7[2];
  v24 = ((__int64)v22 - v23) >> 4;
  v46 = v23;
  if ( (__int64)(v7[4] - (_QWORD)v22) >> 4 )
  {
LABEL_19:
    v25 = ((__int64)v22 - v23) >> 4;
    v26 = 16 * v25;
    v27 = v25 - v24;
    v53 = 0LL;
    v45 = 16 * v25 + v23;
    if ( !v45 )
    {
      goto LABEL_20;
    }
    v53 = 1LL;
    v30 = (((__int64)v22 - v23) >> 4) - v24;
    if ( v27 > 1 )
    {
      v30 = 1LL;
    }
    v31 = 16 * v30;
    v32 = &v22[v31 / 0xFFFFFFFFFFFFFFF0uLL];
    v7 = v3;
    if ( v22 != &v22[v31 / 0xFFFFFFFFFFFFFFF0uLL] )
    {
      v41 = 1LL;
      v42 = (_OWORD *)(v45 + 16);
      while ( 1 )
      {
        --v22;
        if ( !v45 )
        {
          break;
        }
        if ( !v41 )
        {
          break;
        }
        --v41;
        --v42;
        if ( v41 )
        {
          break;
        }
        *v42 = *v22;
        if ( v22 == v32 )
        {
          goto LABEL_26;
        }
      }
LABEL_20:
      _invalid_parameter_noinfo_noreturn();
    }
LABEL_26:
    if ( v27 > 1 )
    {
      if ( v25 && (!v23 || v25 < 0)
        || (__int64)(v26 - 16 * v24 - 16) >> 4 > 0 && v25 < (unsigned __int64)((__int64)(v26 - 16 * v24 - 16) >> 4)
        || (__int64)(v26 - 16 * v24 - 16) >> 4 < 0 )
      {
        goto LABEL_20;
      }
      memmove_0((void *)(v23 - (-16LL * v24 - 16)), (const void *)(v23 + 16 * v24), v26 - 16 * v24 - 16);
      v23 = v46;
    }
    v3[3] += 16LL;
    v12 = v44;
    v14 = v47;
    v4 = a2;
    *(_OWORD *)(v23 + 16 * v24) = v43;
    goto LABEL_34;
  }
  if ( v24 + 1 >= v24 )
  {
    v35 = detail::liberal_expansion_policy::expand(
            (detail::liberal_expansion_policy *)(2 * v13),
            (v7[4] - v23) >> 4,
            v24 + 1);
    v36 = operator new[](saturated_mul(v35, 0x10uLL));
    v37 = v7[3];
    v38 = (const void *)v7[2];
    *(_QWORD *)&v50 = v36;
    v39 = v36;
    *((_QWORD *)&v50 + 1) = v24;
    v51 = 0LL;
    v53 = 0LL;
    v52 = v50;
    std::move<std::move_iterator<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded> *>,stdext::checked_array_iterator<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded> *>>(
      (__int64)&v50,
      v38,
      v37,
      &v52);
    v40 = (_QWORD *)v3[2];
    v3[2] = v39;
    if ( v40 == v3 + 5 )
    {
      v40 = 0LL;
    }
    operator delete(v40);
    v23 = v3[2];
    v22 = (_OWORD *)(v23 + 16 * v24);
    v46 = v23;
    v3[4] = v23 + 16 * v35;
    v3[3] = v22;
    goto LABEL_19;
  }
  std::_Xoverflow_error((__int64)"overflow");
  __debugbreak();
LABEL_46:
  v28 = -2147024882;
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x75u, v3);
  return v28;
}
