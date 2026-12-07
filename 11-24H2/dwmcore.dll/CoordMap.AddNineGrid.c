/*
 * XREFs of ?AddNineGrid@CoordMap@@QEAAJHAEBUD2D_RECT_F@@AEBVInsets@@01_N@Z
 * Callers:
 *     ?Initialize@CNineGridDrawListBrush@@AEAAJXZ
 * Callees:
 *     ?insert@?$vector_facade@URampEntry@CoordMap@@V?$buffer_impl@URampEntry@CoordMap@@$09$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA?AV?$basic_iterator@URampEntry@CoordMap@@@2@V?$basic_iterator@$$CBURampEntry@CoordMap@@@2@$$QEAURampEntry@CoordMap@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reserve_region@?$vector_facade@UD2D_RECT_F@@V?$buffer_impl@UD2D_RECT_F@@$02$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAUD2D_RECT_F@@_K0@Z
 *     ?reserve_region@?$vector_facade@URampEntry@CoordMap@@V?$buffer_impl@URampEntry@CoordMap@@$09$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAURampEntry@CoordMap@@_K0@Z
 */

__int64 __fastcall CoordMap::AddNineGrid(
        CoordMap *this,
        __int64 a2,
        const struct D2D_RECT_F *a3,
        const struct Insets *a4,
        const struct D2D_RECT_F *a5,
        const struct Insets *a6,
        bool a7)
{
  float v8; // xmm3_4
  float v9; // xmm4_4
  float bottom; // xmm13_4
  float v11; // xmm14_4
  float v12; // xmm13_4
  float v13; // xmm0_4
  float v14; // xmm11_4
  float v15; // xmm5_4
  float v16; // xmm8_4
  float v17; // xmm9_4
  float v18; // xmm10_4
  float v19; // xmm15_4
  float v20; // xmm12_4
  float v21; // xmm0_4
  bool v22; // al
  int v23; // xmm1_4
  bool v24; // al
  float v25; // xmm14_4
  bool v26; // bl
  bool v27; // si
  bool v28; // r14
  bool v29; // r15
  float left; // xmm2_4
  float v31; // xmm13_4
  float v32; // xmm14_4
  float v33; // xmm11_4
  float v34; // xmm8_4
  unsigned int v35; // edx
  unsigned __int64 v36; // rax
  __int64 v37; // rcx
  FLOAT v38; // xmm0_4
  __int64 v39; // r8
  bool v40; // r9
  unsigned int v41; // edx
  float v42; // xmm10_4
  unsigned __int64 v43; // rax
  __int64 v44; // rdx
  __int64 v45; // rax
  char *v46; // rax
  __int64 v47; // r8
  bool v48; // r9
  unsigned int v49; // edx
  unsigned __int64 v50; // rax
  float v51; // xmm1_4
  __int64 v52; // rdx
  __int64 v53; // rax
  char *v54; // rax
  const struct D2D_RECT_F *v55; // rbx
  unsigned int v56; // edx
  FLOAT v57; // xmm3_4
  float v58; // xmm1_4
  unsigned __int64 v59; // rax
  __int64 v60; // rcx
  char *v61; // rax
  FLOAT top; // xmm3_4
  _QWORD *v63; // r10
  unsigned int v64; // edx
  float v65; // xmm1_4
  unsigned __int64 v66; // rax
  __int64 v67; // rcx
  float v68; // xmm15_4
  _QWORD *v69; // r8
  bool v70; // r9
  unsigned int v71; // edx
  unsigned __int64 v72; // rax
  __int64 v73; // rcx
  __int64 v74; // rdx
  __int64 v75; // rax
  char *v76; // rax
  _QWORD *v77; // r8
  bool v78; // r9
  unsigned int v79; // edx
  float v80; // xmm1_4
  unsigned __int64 v81; // rax
  __int64 v82; // rcx
  __int64 v83; // rdx
  __int64 v84; // rax
  char *v85; // rax
  FLOAT v86; // xmm3_4
  unsigned int v87; // edx
  float v88; // xmm1_4
  unsigned __int64 v89; // rax
  __int64 v90; // rcx
  char *v91; // rax
  __int64 v92; // rdx
  __int128 v93; // xmm6
  unsigned int v94; // edi
  void *v96[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v97; // [rsp+48h] [rbp-C0h]
  const struct D2D_RECT_F *v98; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v99; // [rsp+58h] [rbp-B0h] BYREF
  float right; // [rsp+60h] [rbp-A8h]
  __int64 v101; // [rsp+68h] [rbp-A0h] BYREF

  v8 = a5->right - a5->left;
  v9 = a5->bottom - a5->top;
  *(FLOAT *)&v101 = a3->top;
  bottom = a3->bottom;
  right = a3->right;
  v11 = right - a3->left;
  *(float *)&v99 = bottom;
  v12 = bottom - *(float *)&v101;
  v13 = *(float *)a4;
  v98 = a3;
  v14 = fmaxf(0.0, fminf(v13, v11));
  v15 = fmaxf(0.0, fminf(*((float *)a4 + 1), v12));
  v16 = fmaxf(0.0, fminf(*((float *)a4 + 2), v11 - v14));
  v17 = fmaxf(0.0, fminf(*((float *)a4 + 3), v12 - v15));
  if ( v14 < 0.0000011920929 )
  {
    v14 = 0.0;
  }
  if ( v16 < 0.0000011920929 )
  {
    v16 = 0.0;
  }
  if ( v15 < 0.0000011920929 )
  {
    v15 = 0.0;
  }
  if ( v17 < 0.0000011920929 )
  {
    v17 = 0.0;
  }
  v18 = fmaxf(0.0, fminf(*(float *)a6, v8));
  v19 = fmaxf(0.0, fminf(*((float *)a6 + 1), v9));
  v20 = fmaxf(0.0, fminf(*((float *)a6 + 2), v8 - v18));
  v21 = fmaxf(0.0, fminf(*((float *)a6 + 3), v9 - v19));
  *(float *)&v97 = v21;
  if ( v18 < 0.0000011920929 )
  {
    v18 = 0.0;
  }
  if ( v20 < 0.0000011920929 )
  {
    v20 = 0.0;
  }
  if ( v19 < 0.0000011920929 )
  {
    v19 = 0.0;
  }
  if ( v21 < 0.0000011920929 )
  {
    LODWORD(v97) = 0;
  }
  v22 = a7;
  if ( a7 )
  {
    if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v11 - (float)(v14 + v16)) & _xmm) > 0.0000011920929
      && COERCE_FLOAT(COERCE_UNSIGNED_INT(v12 - (float)(v15 + v17)) & _xmm) > 0.0000011920929 )
    {
      goto LABEL_22;
    }
    v22 = 0;
    a7 = 0;
  }
  if ( COERCE_FLOAT(COERCE_UNSIGNED_INT((float)((float)(v8 - v18) - v20) - (float)((float)(v11 - v14) - v16)) & _xmm) <= 0.0000011920929 )
  {
    if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v18 - v14) & _xmm) <= 0.0000011920929 )
    {
      v14 = 0.0;
      v18 = 0.0;
    }
    if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v20 - v16) & _xmm) <= 0.0000011920929 )
    {
      v16 = 0.0;
      v20 = 0.0;
    }
  }
  v23 = v97;
  if ( COERCE_FLOAT(COERCE_UNSIGNED_INT((float)((float)(v9 - v19) - *(float *)&v97) - (float)((float)(v12 - v15) - v17)) & _xmm) <= 0.0000011920929 )
  {
    if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v19 - v15) & _xmm) <= 0.0000011920929 )
    {
      v15 = 0.0;
      v19 = 0.0;
    }
    if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)&v97 - v17) & _xmm) <= 0.0000011920929 )
    {
      v23 = 0;
      v17 = 0.0;
      LODWORD(v97) = 0;
    }
  }
  if ( !v22
    && COERCE_FLOAT(LODWORD(v14) & _xmm) < 0.0000011920929
    && COERCE_FLOAT(LODWORD(v15) & _xmm) < 0.0000011920929
    && COERCE_FLOAT(LODWORD(v16) & _xmm) < 0.0000011920929
    && COERCE_FLOAT(LODWORD(v17) & _xmm) < 0.0000011920929
    && COERCE_FLOAT(LODWORD(v18) & _xmm) < 0.0000011920929
    && COERCE_FLOAT(LODWORD(v19) & _xmm) < 0.0000011920929
    && COERCE_FLOAT(LODWORD(v20) & _xmm) < 0.0000011920929
    && COERCE_FLOAT(v23 & _xmm) < 0.0000011920929 )
  {
    return 0;
  }
LABEL_22:
  v24 = v14 > 0.0;
  LODWORD(v25) = COERCE_UNSIGNED_INT(v11 - (float)(v14 + v16)) & _xmm;
  v26 = v25 <= 0.0000011920929;
  v27 = v16 > 0.0;
  v28 = v15 > 0.0;
  v29 = COERCE_FLOAT(COERCE_UNSIGNED_INT(v12 - (float)(v15 + v17)) & _xmm) <= 0.0000011920929;
  left = a3->left;
  v31 = a3->left + v14;
  if ( v25 <= 0.0000011920929 )
  {
    v32 = a3->left + v14;
  }
  else
  {
    v32 = right - v16;
  }
  v33 = *(float *)&v101 + v15;
  if ( v29 )
  {
    v34 = *(float *)&v101 + v15;
  }
  else
  {
    v34 = *(float *)&v99 - v17;
  }
  if ( v24 )
  {
    v35 = 0;
    v36 = (__int64)(*((_QWORD *)this + 1) - *(_QWORD *)this) >> 4;
    while ( 1 )
    {
      if ( v35 >= v36 )
      {
        goto LABEL_34;
      }
      v37 = *(_QWORD *)this + 16LL * v35;
      if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)v37 - left) & _xmm) <= 0.0000011920929 )
      {
        break;
      }
      if ( *(float *)v37 > left )
      {
        goto LABEL_33;
      }
      ++v35;
    }
    if ( *(_DWORD *)(v37 + 12) )
    {
LABEL_33:
      LODWORD(v36) = v35;
LABEL_34:
      v38 = a5->left;
      v99 = *(_QWORD *)this + 16LL * (unsigned int)v36;
      v96[0] = (void *)__PAIR64__(LODWORD(v38), LODWORD(left));
      v96[1] = (void *)LODWORD(v38);
      detail::vector_facade<CoordMap::RampEntry,detail::buffer_impl<CoordMap::RampEntry,10,1,detail::liberal_expansion_policy>>::insert(
        this,
        &v101,
        &v99,
        v96);
      goto LABEL_35;
    }
    v94 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x5Bu, 0LL);
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x15Cu, 0LL);
  }
  else
  {
    if ( !v26 )
    {
LABEL_35:
      v39 = *(_QWORD *)this;
      v40 = 0;
      v41 = 0;
      v42 = v18 + a5->left;
      v43 = (__int64)(*((_QWORD *)this + 1) - *(_QWORD *)this) >> 4;
      while ( v41 < v43 )
      {
        if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(v39 + 16LL * v41) - v31) & _xmm) <= 0.0000011920929 )
        {
          v40 = *(_DWORD *)(v39 + 16LL * v41 + 12) == 0;
LABEL_39:
          LODWORD(v43) = v41;
          break;
        }
        if ( *(float *)(v39 + 16LL * v41) > v31 )
        {
          goto LABEL_39;
        }
        ++v41;
      }
      v44 = (unsigned int)v43;
      v45 = 2LL * (unsigned int)v43;
      if ( v40 )
      {
        *(float *)(v39 + 8 * v45 + 8) = v42;
      }
      else
      {
        v96[0] = (void *)__PAIR64__(LODWORD(v42), LODWORD(v31));
        v96[1] = (void *)LODWORD(v42);
        v46 = detail::vector_facade<CoordMap::RampEntry,detail::buffer_impl<CoordMap::RampEntry,10,1,detail::liberal_expansion_policy>>::reserve_region(
                this,
                v44);
        *(_OWORD *)v46 = *(_OWORD *)v96;
      }
    }
    if ( v27 || !v26 )
    {
      v47 = *(_QWORD *)this;
      v48 = 0;
      v49 = 0;
      v50 = (__int64)(*((_QWORD *)this + 1) - *(_QWORD *)this) >> 4;
      v51 = a5->right - v20;
      while ( v49 < v50 )
      {
        if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(v47 + 16LL * v49) - v32) & _xmm) <= 0.0000011920929 )
        {
          v48 = *(_DWORD *)(v47 + 16LL * v49 + 12) == 0;
LABEL_47:
          LODWORD(v50) = v49;
          break;
        }
        if ( *(float *)(v47 + 16LL * v49) > v32 )
        {
          goto LABEL_47;
        }
        ++v49;
      }
      v52 = (unsigned int)v50;
      v53 = 2LL * (unsigned int)v50;
      if ( v48 )
      {
        *(float *)(v47 + 8 * v53 + 8) = v51;
      }
      else
      {
        v96[0] = (void *)__PAIR64__(LODWORD(v51), LODWORD(v32));
        v96[1] = (void *)LODWORD(v51);
        v54 = detail::vector_facade<CoordMap::RampEntry,detail::buffer_impl<CoordMap::RampEntry,10,1,detail::liberal_expansion_policy>>::reserve_region(
                this,
                v52);
        *(_OWORD *)v54 = *(_OWORD *)v96;
      }
      v55 = v98;
      if ( v27 )
      {
        v56 = 0;
        v57 = a5->right;
        v58 = v98->right;
        v59 = (__int64)(*((_QWORD *)this + 1) - *(_QWORD *)this) >> 4;
        while ( 1 )
        {
          if ( v56 >= v59 )
          {
            goto LABEL_56;
          }
          v60 = *(_QWORD *)this + 16LL * v56;
          if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)v60 - v58) & _xmm) <= 0.0000011920929 )
          {
            break;
          }
          if ( *(float *)v60 > v58 )
          {
            goto LABEL_55;
          }
          ++v56;
        }
        if ( *(_DWORD *)(v60 + 12) )
        {
LABEL_55:
          LODWORD(v59) = v56;
LABEL_56:
          *(FLOAT *)v96 = v98->right;
          *((FLOAT *)v96 + 1) = v57;
          v96[1] = (void *)LODWORD(v57);
          v61 = detail::vector_facade<CoordMap::RampEntry,detail::buffer_impl<CoordMap::RampEntry,10,1,detail::liberal_expansion_policy>>::reserve_region(
                  this,
                  (unsigned int)v59);
          *(_OWORD *)v61 = *(_OWORD *)v96;
          goto LABEL_57;
        }
        v94 = -2147024809;
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x5Bu, 0LL);
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x16Fu, 0LL);
        return v94;
      }
    }
    else
    {
      v55 = v98;
    }
LABEL_57:
    if ( !v28 )
    {
      if ( !v29 )
      {
LABEL_66:
        v68 = v19 + a5->top;
        v69 = (_QWORD *)((char *)this + 184);
        v70 = 0;
        v71 = 0;
        v72 = (__int64)(*((_QWORD *)this + 24) - *((_QWORD *)this + 23)) >> 4;
        while ( v71 < v72 )
        {
          v73 = *v69 + 16LL * v71;
          if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)v73 - v33) & _xmm) <= 0.0000011920929 )
          {
            v70 = *(_DWORD *)(v73 + 12) == 0;
LABEL_70:
            LODWORD(v72) = v71;
            break;
          }
          if ( *(float *)v73 > v33 )
          {
            goto LABEL_70;
          }
          ++v71;
        }
        v74 = (unsigned int)v72;
        v75 = *v69 + 16LL * (unsigned int)v72;
        if ( v70 )
        {
          *(float *)(v75 + 8) = v68;
        }
        else
        {
          v96[0] = (void *)__PAIR64__(LODWORD(v68), LODWORD(v33));
          v96[1] = (void *)LODWORD(v68);
          v76 = detail::vector_facade<CoordMap::RampEntry,detail::buffer_impl<CoordMap::RampEntry,10,1,detail::liberal_expansion_policy>>::reserve_region(
                  (CoordMap *)((char *)this + 184),
                  v74);
          *(_OWORD *)v76 = *(_OWORD *)v96;
        }
      }
      if ( v17 > 0.0 || !v29 )
      {
        v77 = (_QWORD *)((char *)this + 184);
        v78 = 0;
        v79 = 0;
        v80 = a5->bottom - *(float *)&v97;
        v81 = (__int64)(*((_QWORD *)this + 24) - *((_QWORD *)this + 23)) >> 4;
        while ( v79 < v81 )
        {
          v82 = *v77 + 16LL * v79;
          if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)v82 - v34) & _xmm) <= 0.0000011920929 )
          {
            v78 = *(_DWORD *)(v82 + 12) == 0;
LABEL_78:
            LODWORD(v81) = v79;
            break;
          }
          if ( *(float *)v82 > v34 )
          {
            goto LABEL_78;
          }
          ++v79;
        }
        v83 = (unsigned int)v81;
        v84 = *v77 + 16LL * (unsigned int)v81;
        if ( v78 )
        {
          *(float *)(v84 + 8) = v80;
        }
        else
        {
          v96[0] = (void *)__PAIR64__(LODWORD(v80), LODWORD(v34));
          v96[1] = (void *)LODWORD(v80);
          v85 = detail::vector_facade<CoordMap::RampEntry,detail::buffer_impl<CoordMap::RampEntry,10,1,detail::liberal_expansion_policy>>::reserve_region(
                  (CoordMap *)((char *)this + 184),
                  v83);
          *(_OWORD *)v85 = *(_OWORD *)v96;
        }
        if ( v17 > 0.0 )
        {
          v86 = a5->bottom;
          v87 = 0;
          v88 = v55->bottom;
          v89 = (__int64)(*((_QWORD *)this + 24) - *((_QWORD *)this + 23)) >> 4;
          while ( 1 )
          {
            if ( v87 >= v89 )
            {
              goto LABEL_87;
            }
            v90 = *((_QWORD *)this + 23) + 16LL * v87;
            if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)v90 - v88) & _xmm) <= 0.0000011920929 )
            {
              break;
            }
            if ( *(float *)v90 > v88 )
            {
              goto LABEL_86;
            }
            ++v87;
          }
          if ( *(_DWORD *)(v90 + 12) )
          {
LABEL_86:
            LODWORD(v89) = v87;
LABEL_87:
            *(FLOAT *)v96 = v55->bottom;
            *((FLOAT *)v96 + 1) = v86;
            v96[1] = (void *)LODWORD(v86);
            v91 = detail::vector_facade<CoordMap::RampEntry,detail::buffer_impl<CoordMap::RampEntry,10,1,detail::liberal_expansion_policy>>::reserve_region(
                    (CoordMap *)((char *)this + 184),
                    (unsigned int)v89);
            *(_OWORD *)v91 = *(_OWORD *)v96;
            goto LABEL_88;
          }
          v94 = -2147024809;
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x5Bu, 0LL);
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x187u, 0LL);
          return v94;
        }
      }
LABEL_88:
      if ( a7 )
      {
        v96[0] = (void *)__PAIR64__(LODWORD(v33), LODWORD(v31));
        v92 = *((_QWORD *)this + 47) - *((_QWORD *)this + 46);
        v96[1] = (void *)__PAIR64__(LODWORD(v34), LODWORD(v32));
        v93 = *(_OWORD *)v96;
        *(_OWORD *)detail::vector_facade<D2D_RECT_F,detail::buffer_impl<D2D_RECT_F,3,1,detail::liberal_expansion_policy>>::reserve_region(
                     (__int64 *)this + 46,
                     v92 >> 4) = v93;
      }
      return 0;
    }
    top = a5->top;
    v63 = (_QWORD *)((char *)this + 184);
    v64 = 0;
    v65 = v55->top;
    v66 = (__int64)(*((_QWORD *)this + 24) - *((_QWORD *)this + 23)) >> 4;
    while ( 1 )
    {
      if ( v64 >= v66 )
      {
        goto LABEL_65;
      }
      v67 = *v63 + 16LL * v64;
      if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)v67 - v65) & _xmm) <= 0.0000011920929 )
      {
        break;
      }
      if ( *(float *)v67 > v65 )
      {
        goto LABEL_64;
      }
      ++v64;
    }
    if ( *(_DWORD *)(v67 + 12) )
    {
LABEL_64:
      LODWORD(v66) = v64;
LABEL_65:
      v98 = (const struct D2D_RECT_F *)(*v63 + 16LL * (unsigned int)v66);
      v96[0] = (void *)__PAIR64__(LODWORD(top), LODWORD(v65));
      v96[1] = (void *)LODWORD(top);
      detail::vector_facade<CoordMap::RampEntry,detail::buffer_impl<CoordMap::RampEntry,10,1,detail::liberal_expansion_policy>>::insert(
        (CoordMap *)((char *)this + 184),
        &v99,
        &v98,
        v96);
      goto LABEL_66;
    }
    v94 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x5Bu, 0LL);
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x174u, 0LL);
  }
  return v94;
}
