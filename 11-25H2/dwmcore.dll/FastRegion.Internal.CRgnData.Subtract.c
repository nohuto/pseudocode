/*
 * XREFs of ?Subtract@CRgnData@Internal@FastRegion@@QEAAXAEBV123@0@Z
 * Callers:
 *     ?AddOcclusionInformation@CBrush@@UEAAJPEAVCOcclusionContext@@AEBUD2D_SIZE_F@@@Z
 *     ?AddOcclusionInformation@CCompositionSurfaceBitmap@@UEAAJPEAVCOcclusionContext@@AEBUD2D_SIZE_F@@@Z
 *     ?AddValidRegion@CSwapChainBuffer@@UEAAXAEBVCRegion@@@Z
 *     ?CollectRectangleForOcclusion@COcclusionContext@@AEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@_NPEAV2@@Z
 *     ?OccludeBy@CMegaRectBatchCommand@@QEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?Render@CDrawListEntryBatch@@UEAAJXZ
 *     ?Subtract@CRegion@@QEAAXAEBV1@@Z
 * Callees:
 *     ?IsEqualToPrevious@CStripe@Internal@FastRegion@@QEBA_NXZ
 *     ?Subtract@CStripe@Internal@FastRegion@@QEAAXPEBV123@00@Z
 *     memcpy_0
 */

void __fastcall FastRegion::Internal::CRgnData::Subtract(
        FastRegion::Internal::CRgnData *this,
        const struct FastRegion::Internal::CRgnData *a2,
        const struct FastRegion::Internal::CRgnData *a3)
{
  __int64 v3; // r9
  int *v4; // r10
  int *v6; // rcx
  __int64 v7; // rdx
  int *v8; // rbp
  int *v9; // r12
  int *v10; // r13
  int *v11; // rbx
  int v12; // eax
  __int64 v13; // r15
  int v14; // eax
  int *v15; // r14
  _DWORD *v16; // rdx
  int *v17; // rdi
  int *v18; // rcx
  char *v19; // rax
  char *v20; // r11
  int *v21; // r8
  int v22; // r9d
  int v23; // r10d
  int v24; // r9d
  int v25; // r10d
  int v26; // eax
  int *v27; // rax
  int v28; // r9d
  int v29; // edx
  int v30; // eax
  int v31; // ecx
  int *v32; // rdx
  int *v33; // r10
  int *v34; // r8
  __int64 v35; // rax
  int *v36; // rbx
  _DWORD *v37; // rax
  int *kk; // rbx
  _DWORD *v39; // rdx
  int v40; // ecx
  int v41; // edx
  const struct FastRegion::Internal::CStripe *v42; // r8
  __int64 v43; // rdx
  _DWORD *v44; // rdx
  int *v45; // rcx
  int *v46; // r9
  int *v47; // r8
  int *v48; // r11
  int v49; // eax
  int v50; // r10d
  int v51; // eax
  int v52; // r10d
  __int64 v53; // r11
  _DWORD *v54; // r11
  char *v55; // r8
  __int64 v56; // r9
  __int64 v57; // rdx
  _DWORD *v58; // rcx
  __int64 v59; // r8
  int *v60; // r8
  int v61; // eax
  int *v62; // rdx
  int v63; // ecx
  __int64 v64; // r11
  _DWORD *v65; // rdx
  int *v66; // r8
  int *v67; // rax
  int *v68; // rcx
  int v69; // r9d
  int v70; // r10d
  int v71; // r9d
  int v72; // r10d
  int *v73; // r9
  int v74; // edx
  _DWORD *v75; // r8
  __int64 v76; // r11
  __int64 i; // rcx
  char *v78; // r9
  char *v79; // r8
  __int64 v80; // rcx
  __int64 v81; // rdx
  int *v82; // rdx
  int v83; // r9d
  bool v84; // zf
  int *v85; // rdi
  __int64 v86; // r14
  _BYTE *v87; // r14
  __int64 v88; // rax
  _BYTE *v89; // rdx
  __int64 v90; // rbp
  __int64 v91; // rcx
  int v92; // ecx
  _DWORD *v93; // rdx
  __int64 v94; // r10
  __int64 jj; // rcx
  int *v96; // r8
  int v97; // eax
  char *v98; // r9
  char *v99; // r14
  __int64 v100; // r11
  __int64 v101; // rdx
  _DWORD *v102; // rcx
  __int64 v103; // r9
  int v104; // ecx
  _DWORD *v105; // rdx
  __int64 v106; // r11
  __int64 ii; // rcx
  __int64 v108; // r11
  int *v109; // rcx
  _DWORD *v110; // rdx
  int *v111; // r8
  int *v112; // r10
  int v113; // eax
  int v114; // r9d
  int v115; // eax
  int v116; // r9d
  __int64 v117; // rcx
  int v118; // r10d
  int *v119; // r8
  int v120; // eax
  _DWORD *v121; // r8
  __int64 v122; // r11
  __int64 n; // rcx
  _DWORD *v124; // r8
  __int64 v125; // r11
  __int64 m; // rcx
  __int64 v127; // r10
  _DWORD *v128; // r10
  char *v129; // r8
  __int64 v130; // r9
  __int64 v131; // rdx
  _DWORD *v132; // rcx
  __int64 v133; // r8
  __int64 v134; // r10
  _DWORD *v135; // r10
  char *v136; // r8
  __int64 v137; // rcx
  __int64 v138; // r9
  _DWORD *v139; // rdx
  __int64 v140; // r8
  int v141; // r8d
  _DWORD *v142; // r9
  __int64 v143; // r10
  __int64 k; // rcx
  int v145; // r10d
  int v146; // eax
  int *v147; // rax
  int v148; // r9d
  int v149; // eax
  int v150; // r10d
  int v151; // r9d
  int v152; // eax
  __int64 v153; // r8
  char *v154; // r8
  __int64 v155; // rax
  char *v156; // r9
  __int64 v157; // rdx
  __int64 v158; // rcx
  __int64 v159; // r11
  _DWORD *v160; // rdx
  int *v161; // r8
  int *v162; // rax
  int *v163; // rcx
  int v164; // r9d
  int v165; // r10d
  int v166; // r9d
  int v167; // r10d
  _DWORD *v168; // r8
  __int64 v169; // r11
  __int64 j; // rcx
  signed __int64 v171; // rdx
  _DWORD *v172; // rcx
  __int64 v173; // r8
  int *v174; // rax
  int v175; // r9d
  int v176; // eax
  int v177; // r10d
  int *v178; // r9
  int *v179; // rax
  int *v180; // r11
  _DWORD *v181; // rcx
  int *v182; // rdx
  int v183; // r8d
  int v184; // r10d
  int v185; // r8d
  int v186; // r10d
  int *v187; // rax
  int v188; // r8d
  int v189; // eax
  int v190; // ecx
  int *v191; // r11
  int v192; // r10d
  int *v193; // r10
  int *v194; // r10

  v3 = *(int *)a2;
  v4 = (int *)((char *)a3 + 12);
  v6 = (int *)((char *)a2 + 12);
  v7 = *(int *)a3;
  v8 = (int *)((char *)this + 12);
  v9 = &v6[2 * v3];
  v10 = (int *)((char *)a3 + 8 * v7 + 12);
  v11 = (int *)((char *)this + 12);
  v12 = 8 * (v7 + v3);
  *((_DWORD *)this + 4) = v12;
  v13 = v12;
  v14 = *v6;
  if ( *v6 < *((_DWORD *)a3 + 3) )
  {
    v53 = *((int *)this + 4);
    v17 = v6 + 2;
    *v8 = v14;
    v54 = (int *)((char *)v11 + v53);
    v55 = (char *)v6 + v6[1];
    v56 = (v6[3] - (__int64)v6[1] + 8) >> 2;
    v57 = (int)v56;
    if ( (int)v56 > 0 )
    {
      v58 = v54;
      v59 = v55 - (char *)v54;
      do
      {
        *v58 = *(_DWORD *)((char *)v58 + v59);
        ++v58;
        --v57;
      }
      while ( v57 );
    }
    *((_DWORD *)this + 6) = (_DWORD)v54 + 4 * v56 - ((_DWORD)this + 20);
    if ( (_DWORD)v54 + 4 * (_DWORD)v56 - (_DWORD)v11 != *((_DWORD *)this + 4) )
    {
      v11 = (int *)((char *)this + 20);
    }
    v60 = v11 + 2;
    while ( 1 )
    {
      while ( 1 )
      {
        v61 = *v17;
        v62 = v17;
        v63 = *v4;
        if ( *v17 >= *v4 )
        {
          v15 = v4 + 2;
          if ( v61 > v63 )
          {
            *v11 = v63;
            v64 = (__int64)v4 + v4[3] + 8;
            v65 = (int *)((char *)v11 + v11[1]);
            v66 = (int *)((char *)v17 + v17[1]);
            v67 = (int *)((char *)v4 + v4[1]);
            v68 = (int *)((char *)v17 + *(v17 - 1) - 8);
            if ( v68 == v66 )
            {
LABEL_59:
              if ( v68 == v66 )
              {
                goto LABEL_60;
              }
            }
            else if ( v67 != (int *)v64 )
            {
              while ( 1 )
              {
                while ( 1 )
                {
                  v69 = *v68;
                  v70 = *v67;
                  if ( *v68 < *v67 )
                  {
                    ++v68;
                    *v65++ = v69;
                    goto LABEL_57;
                  }
                  v147 = v67 + 1;
                  if ( v70 >= v69 )
                  {
                    v148 = *v147;
                    break;
                  }
LABEL_181:
                  v150 = *v68;
                  v148 = *v147;
                  if ( *v68 < *v147 )
                  {
                    break;
                  }
                  v67 = v147 + 1;
                  if ( v148 >= v150 )
                  {
                    *v65 = v150;
                    ++v68;
                    ++v65;
                    if ( v67 == (int *)v64 )
                    {
                      goto LABEL_59;
                    }
LABEL_57:
                    v71 = *v68;
                    v72 = *v67;
                    if ( *v68 >= *v67 )
                    {
                      v147 = v67 + 1;
                      if ( v72 < v71 )
                      {
                        *v65++ = v72;
                        v148 = *v147;
                        goto LABEL_168;
                      }
                      *v65 = v71;
                      ++v68;
                      ++v65;
                      if ( v68 != v66 )
                      {
                        goto LABEL_181;
                      }
LABEL_60:
                      v73 = v11 + 2;
                      v74 = (_DWORD)v65 - ((_DWORD)v11 + 8);
                      v11[3] = v74;
                      if ( v11 == (int *)((char *)this + 12) )
                      {
                        goto LABEL_131;
                      }
                      v75 = (int *)((char *)v11 + *(v11 - 1) - 8);
                      v76 = (int)((v11[1] - (*(v11 - 1) - 8LL)) >> 2);
                      if ( v76 != (v74 - (__int64)v11[1] + 8) >> 2 )
                      {
                        goto LABEL_132;
                      }
                      for ( i = 0LL; i < v76; ++i )
                      {
                        if ( *(_DWORD *)((char *)v75 + v11[1] - (*(v11 - 1) - 8LL)) != *v75 )
                        {
                          goto LABEL_132;
                        }
                        ++v75;
                      }
                      goto LABEL_20;
                    }
                    *v65 = v71;
                    ++v68;
                    ++v65;
                    if ( v68 == v66 )
                    {
                      goto LABEL_59;
                    }
                  }
                  else if ( v67 == (int *)v64 )
                  {
                    goto LABEL_59;
                  }
                }
                ++v68;
LABEL_168:
                if ( *v68 < v148 )
                {
                  if ( ++v68 == v66 )
                  {
                    goto LABEL_60;
                  }
                  goto LABEL_181;
                }
                v67 = v147 + 1;
                if ( v148 < *v68 )
                {
                  *v65++ = v148;
                  if ( v67 == (int *)v64 )
                  {
                    goto LABEL_59;
                  }
                  goto LABEL_57;
                }
                if ( ++v68 == v66 )
                {
                  goto LABEL_60;
                }
                if ( v67 == (int *)v64 )
                {
                  goto LABEL_172;
                }
              }
            }
            do
            {
LABEL_172:
              v149 = *v68++;
              *v65++ = v149;
            }
            while ( v68 != v66 );
            goto LABEL_60;
          }
          v17 += 2;
          if ( v17 == v9 )
          {
            *v11 = v61;
LABEL_112:
            if ( v11 == v8 )
            {
              goto LABEL_28;
            }
            v117 = (__int64)v11 + *(v11 - 1) - 8;
LABEL_321:
            if ( (int *)((char *)v11 + v11[1]) == (int *)v117 )
            {
              goto LABEL_28;
            }
            goto LABEL_25;
          }
          *v11 = v63;
          v159 = (__int64)v4 + v4[3] + 8;
          v160 = (int *)((char *)v11 + v11[1]);
          v161 = (int *)((char *)v17 + v17[1]);
          v162 = (int *)((char *)v4 + v4[1]);
          v163 = (int *)((char *)v17 + *(v17 - 1) - 8);
          if ( v163 == v161 )
          {
LABEL_207:
            if ( v163 == v161 )
            {
              goto LABEL_208;
            }
          }
          else if ( v162 != (int *)v159 )
          {
            while ( 1 )
            {
              while ( 1 )
              {
                v164 = *v163;
                v165 = *v162;
                if ( *v163 < *v162 )
                {
                  ++v163;
                  *v160++ = v164;
                  goto LABEL_205;
                }
                v174 = v162 + 1;
                if ( v165 >= v164 )
                {
                  v175 = *v174;
                  break;
                }
LABEL_243:
                v177 = *v163;
                v175 = *v174;
                if ( *v163 < *v174 )
                {
                  break;
                }
                v162 = v174 + 1;
                if ( v175 >= v177 )
                {
                  *v160 = v177;
                  ++v163;
                  ++v160;
                  if ( v162 == (int *)v159 )
                  {
                    goto LABEL_207;
                  }
LABEL_205:
                  v166 = *v163;
                  v167 = *v162;
                  if ( *v163 >= *v162 )
                  {
                    v174 = v162 + 1;
                    if ( v167 < v166 )
                    {
                      *v160++ = v167;
                      v175 = *v174;
                      goto LABEL_234;
                    }
                    *v160 = v166;
                    ++v163;
                    ++v160;
                    if ( v163 != v161 )
                    {
                      goto LABEL_243;
                    }
LABEL_208:
                    v73 = v11 + 2;
                    v74 = (_DWORD)v160 - ((_DWORD)v11 + 8);
                    v11[3] = v74;
                    if ( v11 == (int *)((char *)this + 12) )
                    {
                      goto LABEL_131;
                    }
                    v168 = (int *)((char *)v11 + *(v11 - 1) - 8);
                    v169 = (int)((v11[1] - (*(v11 - 1) - 8LL)) >> 2);
                    if ( v169 != (v74 - (__int64)v11[1] + 8) >> 2 )
                    {
                      goto LABEL_132;
                    }
                    for ( j = 0LL; j < v169; ++j )
                    {
                      if ( *(_DWORD *)((char *)v168 + v11[1] - (*(v11 - 1) - 8LL)) != *v168 )
                      {
                        goto LABEL_132;
                      }
                      ++v168;
                    }
LABEL_20:
                    while ( 2 )
                    {
                      v30 = *v17;
                      v31 = *v15;
                      v32 = v17;
                      v33 = v17;
                      v34 = v15;
                      if ( *v17 >= *v15 )
                      {
                        v15 += 2;
                        if ( v30 <= v31 )
                        {
                          v17 += 2;
                          if ( v17 == v9 )
                          {
                            *v11 = v30;
                            if ( v11 == (int *)((char *)this + 12)
                              || (char *)v11 + v11[1] == (char *)v11 + *(v11 - 1) - 8 )
                            {
                              goto LABEL_28;
                            }
LABEL_25:
                            v11 += 2;
                            goto LABEL_28;
                          }
                          if ( v15 == v10 )
                          {
                            v134 = v11[1];
                            *v11 = v31;
                            v135 = (int *)((char *)v11 + v134);
                            v136 = (char *)v32 + v32[1];
                            v137 = ((__int64)v17 + v17[1] - (_QWORD)v136) >> 2;
                            v138 = (int)v137;
                            if ( (int)v137 > 0 )
                            {
                              v139 = v135;
                              v140 = v136 - (char *)v135;
                              do
                              {
                                *v139 = *(_DWORD *)((char *)v139 + v140);
                                ++v139;
                                --v138;
                              }
                              while ( v138 );
                            }
                            v82 = v11 + 2;
                            v141 = (_DWORD)v135 + 4 * v137 - ((_DWORD)v11 + 8);
                            v11[3] = v141;
                            if ( v11 != (int *)((char *)this + 12) )
                            {
                              v142 = (int *)((char *)v11 + *(v11 - 1) - 8);
                              v143 = (int)((v11[1] - (*(v11 - 1) - 8LL)) >> 2);
                              if ( v143 == (v141 - (__int64)v11[1] + 8) >> 2 )
                              {
                                for ( k = 0LL; k < v143; ++k )
                                {
                                  if ( *(_DWORD *)((char *)v142 + v11[1] - (*(v11 - 1) - 8LL)) != *v142 )
                                  {
                                    goto LABEL_73;
                                  }
                                  ++v142;
                                }
                                goto LABEL_74;
                              }
                              goto LABEL_73;
                            }
                            v84 = (_DWORD)v135 + 4 * (_DWORD)v137 - (_DWORD)v11 == v11[1];
                            goto LABEL_72;
                          }
                          FastRegion::Internal::CStripe::Subtract(
                            (FastRegion::Internal::CStripe *)v11,
                            (const struct FastRegion::Internal::CStripe *)v32,
                            (const struct FastRegion::Internal::CStripe *)v34,
                            (const struct FastRegion::Internal::CStripe *)v32);
                          if ( v11 == (int *)((char *)this + 12) )
                          {
                            if ( v11[3] - v11[1] != -8 )
                            {
                              v11 += 2;
                            }
                          }
                          else
                          {
LABEL_261:
                            if ( !FastRegion::Internal::CStripe::IsEqualToPrevious((FastRegion::Internal::CStripe *)v11) )
                            {
                              v11 += 2;
                            }
                          }
                          continue;
                        }
                        *v11 = v31;
                        if ( v15 == v10 )
                        {
                          v78 = (char *)v17 + *(v17 - 1) - 8;
                          v79 = (char *)v11 + v11[1];
                          v80 = (v17[1] - (*(v17 - 1) - 8LL)) >> 2;
                          if ( (int)v80 > 0 )
                          {
                            v81 = 0LL;
                            do
                            {
                              *(_DWORD *)&v79[4 * v81] = *(_DWORD *)&v78[4 * v81];
                              ++v81;
                            }
                            while ( v81 < (int)v80 );
                          }
                          v82 = v11 + 2;
                          v83 = (_DWORD)v79 + 4 * v80 - ((_DWORD)v11 + 8);
                          v11[3] = v83;
                          if ( v11 != (int *)((char *)this + 12) )
                          {
                            v124 = (int *)((char *)v11 + *(v11 - 1) - 8);
                            v125 = (int)((v11[1] - (*(v11 - 1) - 8LL)) >> 2);
                            if ( v125 == (v83 - (__int64)v11[1] + 8) >> 2 )
                            {
                              for ( m = 0LL; m < v125; ++m )
                              {
                                if ( *(_DWORD *)((char *)v124 + v11[1] - (*(v11 - 1) - 8LL)) != *v124 )
                                {
                                  goto LABEL_73;
                                }
                                ++v124;
                              }
                              goto LABEL_74;
                            }
LABEL_73:
                            v11 = v82;
                            goto LABEL_74;
                          }
                          v84 = (_DWORD)v79 + 4 * (_DWORD)v80 - (_DWORD)v11 == v11[1];
LABEL_72:
                          if ( v84 )
                          {
                            goto LABEL_74;
                          }
                          goto LABEL_73;
                        }
                        v178 = (int *)((char *)v17 + v17[1]);
                        v179 = (int *)((char *)v34 + v34[1]);
                        v180 = (int *)((char *)v15 + v15[1]);
                        v181 = (int *)((char *)v11 + v11[1]);
                        v182 = (int *)((char *)v17 + *(v17 - 1) - 8);
                        if ( v182 == v178 )
                        {
LABEL_285:
                          if ( v182 != v178 )
                          {
                            goto LABEL_283;
                          }
                          goto LABEL_286;
                        }
                        if ( v179 == v180 )
                        {
                          goto LABEL_283;
                        }
LABEL_255:
                        v183 = *v182;
                        v184 = *v179;
                        if ( *v182 < *v179 )
                        {
                          ++v182;
                          *v181++ = v183;
                          goto LABEL_257;
                        }
                        v187 = v179 + 1;
                        if ( v184 >= v183 )
                        {
                          v188 = *v187;
                          goto LABEL_278;
                        }
                        while ( 1 )
                        {
                          v192 = *v182;
                          v188 = *v187;
                          if ( *v182 < *v187 )
                          {
LABEL_278:
                            ++v182;
LABEL_279:
                            if ( *v182 < v188 )
                            {
                              if ( ++v182 == v178 )
                              {
                                goto LABEL_286;
                              }
                              continue;
                            }
                            v179 = v187 + 1;
                            if ( v188 >= *v182 )
                            {
                              if ( ++v182 != v178 )
                              {
                                if ( v179 != v180 )
                                {
                                  goto LABEL_255;
                                }
                                do
                                {
LABEL_283:
                                  v189 = *v182++;
                                  *v181++ = v189;
                                }
                                while ( v182 != v178 );
                              }
LABEL_286:
                              v190 = (_DWORD)v181 - ((_DWORD)v11 + 8);
                              v11[3] = v190;
                              if ( v11 == (int *)((char *)this + 12) )
                              {
                                if ( v190 - v11[1] != -8 )
                                {
                                  v11 += 2;
                                }
                              }
                              else if ( !FastRegion::Internal::CStripe::IsEqualToPrevious((FastRegion::Internal::CStripe *)v11) )
                              {
                                v11 = v194;
                              }
                              goto LABEL_20;
                            }
                            *v181++ = v188;
                            if ( v179 == v180 )
                            {
                              goto LABEL_285;
                            }
                          }
                          else
                          {
                            v179 = v187 + 1;
                            if ( v188 < v192 )
                            {
                              if ( v179 == v180 )
                              {
                                goto LABEL_285;
                              }
                              goto LABEL_255;
                            }
                            *v181 = v192;
                            ++v182;
                            ++v181;
                            if ( v179 == v180 )
                            {
                              goto LABEL_285;
                            }
                          }
LABEL_257:
                          v185 = *v182;
                          v186 = *v179;
                          if ( *v182 < *v179 )
                          {
                            *v181 = v185;
                            ++v182;
                            ++v181;
                            if ( v182 != v178 )
                            {
                              goto LABEL_255;
                            }
                            goto LABEL_286;
                          }
                          v187 = v179 + 1;
                          if ( v186 < v185 )
                          {
                            *v181++ = v186;
                            v188 = *v187;
                            goto LABEL_279;
                          }
                          *v181 = v185;
                          ++v182;
                          ++v181;
                          if ( v182 == v178 )
                          {
                            goto LABEL_286;
                          }
                        }
                      }
                      break;
                    }
                    v17 += 2;
                    *v11 = v30;
                    if ( v17 == v9 )
                    {
                      goto LABEL_27;
                    }
                    v108 = (__int64)v32 + v32[3] + 8;
                    v109 = (int *)((char *)v33 + v33[1]);
                    v110 = (int *)((char *)v11 + v11[1]);
                    v111 = (int *)((char *)v15 + *(v15 - 1) - 8);
                    v112 = (int *)((char *)v15 + v15[1]);
                    if ( v109 == (int *)v108 )
                    {
                      goto LABEL_125;
                    }
                    if ( v111 == v112 )
                    {
                      do
                      {
LABEL_190:
                        v152 = *v109++;
                        *v110++ = v152;
                      }
                      while ( v109 != (int *)v108 );
                      goto LABEL_125;
                    }
LABEL_105:
                    v113 = *v109;
                    v114 = *v111;
                    if ( *v109 < *v111 )
                    {
                      ++v109;
                      *v110++ = v113;
                      goto LABEL_107;
                    }
                    v119 = v111 + 1;
                    if ( v114 >= v113 )
                    {
                      v120 = *v119;
                      goto LABEL_121;
                    }
                    while ( 1 )
                    {
                      v151 = *v109;
                      v120 = *v119;
                      if ( *v109 < *v119 )
                      {
LABEL_121:
                        ++v109;
LABEL_122:
                        if ( *v109 < v120 )
                        {
                          if ( ++v109 == (int *)v108 )
                          {
                            goto LABEL_125;
                          }
                          continue;
                        }
                        v111 = v119 + 1;
                        if ( v120 >= *v109 )
                        {
                          if ( ++v109 == (int *)v108 )
                          {
                            goto LABEL_125;
                          }
                          if ( v111 == v112 )
                          {
                            goto LABEL_190;
                          }
                          goto LABEL_105;
                        }
                        *v110++ = v120;
                        if ( v111 == v112 )
                        {
                          goto LABEL_189;
                        }
                      }
                      else
                      {
                        v111 = v119 + 1;
                        if ( v120 < v151 )
                        {
                          if ( v111 == v112 )
                          {
LABEL_189:
                            if ( v109 != (int *)v108 )
                            {
                              goto LABEL_190;
                            }
LABEL_125:
                            v73 = v11 + 2;
                            v74 = (_DWORD)v110 - ((_DWORD)v11 + 8);
                            v11[3] = v74;
                            if ( v11 == (int *)((char *)this + 12) )
                            {
LABEL_131:
                              if ( !((_DWORD)v73 + v74 - v11[1] - (_DWORD)v11) )
                              {
                                goto LABEL_20;
                              }
                            }
                            else
                            {
                              v121 = (int *)((char *)v11 + *(v11 - 1) - 8);
                              v122 = (int)((v11[1] - (*(v11 - 1) - 8LL)) >> 2);
                              if ( v122 == (v74 - (__int64)v11[1] + 8) >> 2 )
                              {
                                for ( n = 0LL; ; ++n )
                                {
                                  if ( n >= v122 )
                                  {
                                    goto LABEL_20;
                                  }
                                  if ( *(_DWORD *)((char *)v121 + v11[1] - (*(v11 - 1) - 8LL)) != *v121 )
                                  {
                                    break;
                                  }
                                  ++v121;
                                }
                              }
                            }
LABEL_132:
                            v11 = v73;
                            goto LABEL_20;
                          }
                          goto LABEL_105;
                        }
                        *v110 = v151;
                        ++v109;
                        ++v110;
                        if ( v111 == v112 )
                        {
                          goto LABEL_189;
                        }
                      }
LABEL_107:
                      v115 = *v109;
                      v116 = *v111;
                      if ( *v109 < *v111 )
                      {
                        *v110 = v115;
                        ++v109;
                        ++v110;
                        if ( v109 == (int *)v108 )
                        {
                          goto LABEL_125;
                        }
                        goto LABEL_105;
                      }
                      v119 = v111 + 1;
                      if ( v116 < v115 )
                      {
                        *v110++ = v116;
                        v120 = *v119;
                        goto LABEL_122;
                      }
                      *v110 = v115;
                      ++v109;
                      ++v110;
                      if ( v109 == (int *)v108 )
                      {
                        goto LABEL_125;
                      }
                    }
                  }
                  *v160 = v166;
                  ++v163;
                  ++v160;
                  if ( v163 == v161 )
                  {
                    goto LABEL_207;
                  }
                }
                else if ( v162 == (int *)v159 )
                {
                  goto LABEL_207;
                }
              }
              ++v163;
LABEL_234:
              if ( *v163 < v175 )
              {
                if ( ++v163 == v161 )
                {
                  goto LABEL_208;
                }
                goto LABEL_243;
              }
              v162 = v174 + 1;
              if ( v175 < *v163 )
              {
                *v160++ = v175;
                if ( v162 == (int *)v159 )
                {
                  goto LABEL_207;
                }
                goto LABEL_205;
              }
              if ( ++v163 == v161 )
              {
                goto LABEL_208;
              }
              if ( v162 == (int *)v159 )
              {
                goto LABEL_238;
              }
            }
          }
          do
          {
LABEL_238:
            v176 = *v163++;
            *v160++ = v176;
          }
          while ( v163 != v161 );
          goto LABEL_208;
        }
        v17 += 2;
        *v11 = v61;
        if ( v17 == v9 )
        {
          goto LABEL_112;
        }
        v98 = (char *)v62 + v62[1];
        v99 = (char *)v11 + v11[1];
        v100 = ((__int64)v17 + v17[1] - (_QWORD)v98) >> 2;
        v101 = (int)v100;
        if ( (int)v100 > 0 )
        {
          v102 = (int *)((char *)v11 + v11[1]);
          v103 = v98 - v99;
          do
          {
            *v102 = *(_DWORD *)((char *)v102 + v103);
            ++v102;
            --v101;
          }
          while ( v101 );
        }
        v104 = (_DWORD)v99 + 4 * v100 - (_DWORD)v60;
        v60[1] = v104;
        if ( v11 == v8 )
        {
          break;
        }
        v105 = (int *)((char *)v11 + v11[1]);
        v106 = (int)((v11[1] - (*(v11 - 1) - 8LL)) >> 2);
        if ( v106 != (v104 - (__int64)v11[1] + 8) >> 2 )
        {
          goto LABEL_147;
        }
        for ( ii = 0LL; ii < v106; ++ii )
        {
          if ( *v105 != *(_DWORD *)((char *)v105 + *(v11 - 1) - 8LL - v11[1]) )
          {
            goto LABEL_147;
          }
          ++v105;
        }
      }
      if ( (_DWORD)v99 + 4 * (_DWORD)v100 - (_DWORD)v11 != v11[1] )
      {
LABEL_147:
        v11 += 2;
        v60 += 2;
      }
    }
  }
  v15 = (int *)((char *)a3 + 20);
  if ( v14 <= *v4 )
  {
    *v8 = v14;
    v16 = (int *)((char *)v8 + v13);
    v17 = v6 + 2;
    v18 = (int *)((char *)v6 + v6[1]);
    v19 = (char *)a3 + *((int *)a3 + 4) + 12;
    v20 = (char *)a3 + *((int *)a3 + 6) + 20;
    v21 = (int *)((char *)v17 + v17[1]);
    if ( v18 == v21 )
    {
      goto LABEL_18;
    }
    if ( v19 == v20 )
    {
      goto LABEL_10;
    }
    while ( 1 )
    {
      while ( 1 )
      {
        v22 = *v18;
        v23 = *(_DWORD *)v19;
        if ( *v18 < *(_DWORD *)v19 )
        {
          ++v18;
          *v16++ = v22;
          goto LABEL_7;
        }
        v27 = (int *)(v19 + 4);
        if ( v23 >= v22 )
        {
          v28 = *v27;
          break;
        }
LABEL_115:
        v118 = *v18;
        v28 = *v27;
        if ( *v18 < *v27 )
        {
          break;
        }
        v19 = (char *)(v27 + 1);
        if ( v28 < v118 )
        {
          if ( v19 != v20 )
          {
            continue;
          }
LABEL_9:
          if ( v18 == v21 )
          {
            goto LABEL_18;
          }
          goto LABEL_10;
        }
        *v16 = v118;
        ++v18;
        ++v16;
        if ( v19 == v20 )
        {
          goto LABEL_9;
        }
LABEL_7:
        v24 = *v18;
        v25 = *(_DWORD *)v19;
        if ( *v18 >= *(_DWORD *)v19 )
        {
          v27 = (int *)(v19 + 4);
          if ( v25 < v24 )
          {
            *v16++ = v25;
            v28 = *v27;
            goto LABEL_15;
          }
          *v16 = v24;
          ++v18;
          ++v16;
          if ( v18 != v21 )
          {
            goto LABEL_115;
          }
LABEL_18:
          v29 = (_DWORD)v16 - ((_DWORD)this + 20);
          *((_DWORD *)this + 6) = v29;
          if ( v29 - *((_DWORD *)this + 4) != -8 )
          {
            v11 = (int *)((char *)this + 20);
          }
          goto LABEL_20;
        }
        *v16 = v24;
        ++v18;
        ++v16;
        if ( v18 == v21 )
        {
          goto LABEL_9;
        }
      }
      ++v18;
LABEL_15:
      if ( *v18 < v28 )
      {
        if ( ++v18 == v21 )
        {
          goto LABEL_18;
        }
        goto LABEL_115;
      }
      v19 = (char *)(v27 + 1);
      if ( v28 < *v18 )
      {
        *v16++ = v28;
        if ( v19 == v20 )
        {
          goto LABEL_9;
        }
        goto LABEL_7;
      }
      if ( ++v18 == v21 )
      {
        goto LABEL_18;
      }
      if ( v19 == v20 )
      {
        do
        {
LABEL_10:
          v26 = *v18++;
          *v16++ = v26;
        }
        while ( v18 != v21 );
        goto LABEL_18;
      }
    }
  }
  while ( 1 )
  {
    v41 = *v15;
    v42 = (const struct FastRegion::Internal::CStripe *)v15;
    if ( v14 < *v15 )
    {
      v43 = *((int *)this + 4);
      v17 = v6 + 2;
      *v8 = v14;
      v44 = (int *)((char *)v11 + v43);
      v45 = (int *)((char *)v6 + v6[1]);
      v46 = (int *)((char *)v17 + v17[1]);
      v47 = (int *)((char *)v15 + *(v15 - 1) - 8);
      v48 = (int *)((char *)v15 + v15[1]);
      if ( v45 == v46 )
      {
        goto LABEL_91;
      }
      if ( v47 == v48 )
      {
        goto LABEL_163;
      }
      while ( 1 )
      {
        while ( 1 )
        {
          v49 = *v45;
          v50 = *v47;
          if ( *v45 < *v47 )
          {
            ++v45;
            *v44++ = v49;
            goto LABEL_42;
          }
          v96 = v47 + 1;
          if ( v50 >= v49 )
          {
            v97 = *v96;
            break;
          }
LABEL_159:
          v145 = *v45;
          v97 = *v96;
          if ( *v45 < *v96 )
          {
            break;
          }
          v47 = v96 + 1;
          if ( v97 < v145 )
          {
            if ( v47 != v48 )
            {
              continue;
            }
LABEL_162:
            if ( v45 != v46 )
            {
              goto LABEL_163;
            }
LABEL_91:
            *((_DWORD *)this + 6) = (_DWORD)v44 - ((_DWORD)this + 20);
            if ( *((_DWORD *)this + 6) - *((_DWORD *)this + 4) != -8 )
            {
              v11 = (int *)((char *)this + 20);
            }
            goto LABEL_20;
          }
          *v44 = v145;
          ++v45;
          ++v44;
          if ( v47 == v48 )
          {
            goto LABEL_162;
          }
LABEL_42:
          v51 = *v45;
          v52 = *v47;
          if ( *v45 >= *v47 )
          {
            v96 = v47 + 1;
            if ( v52 < v51 )
            {
              *v44++ = v52;
              v97 = *v96;
              goto LABEL_88;
            }
            *v44 = v51;
            ++v45;
            ++v44;
            if ( v45 != v46 )
            {
              goto LABEL_159;
            }
            goto LABEL_91;
          }
          *v44 = v51;
          ++v45;
          ++v44;
          if ( v45 == v46 )
          {
            goto LABEL_91;
          }
        }
        ++v45;
LABEL_88:
        if ( *v45 < v97 )
        {
          if ( ++v45 == v46 )
          {
            goto LABEL_91;
          }
          goto LABEL_159;
        }
        v47 = v96 + 1;
        if ( v97 < *v45 )
        {
          *v44++ = v97;
          if ( v47 == v48 )
          {
            goto LABEL_162;
          }
          goto LABEL_42;
        }
        if ( ++v45 == v46 )
        {
          goto LABEL_91;
        }
        if ( v47 == v48 )
        {
          do
          {
LABEL_163:
            v146 = *v45++;
            *v44++ = v146;
          }
          while ( v45 != v46 );
          goto LABEL_91;
        }
      }
    }
    v15 += 2;
    if ( v14 <= v41 )
    {
      break;
    }
    if ( v15 == v10 )
    {
      v153 = *((int *)this + 4);
      v17 = v6 + 2;
      *v8 = v14;
      v154 = (char *)v11 + v153;
      v155 = v6[1];
      v156 = (char *)v6 + v155;
      v157 = (v6[3] - (v155 - 8)) >> 2;
      if ( (int)v157 > 0 )
      {
        v158 = 0LL;
        do
        {
          *(_DWORD *)&v154[4 * v158] = *(_DWORD *)&v156[4 * v158];
          ++v158;
        }
        while ( v158 < (int)v157 );
      }
      *((_DWORD *)this + 6) = (_DWORD)v154 + 4 * v157 - ((_DWORD)this + 20);
      if ( v11 == v8 )
      {
        if ( *((_DWORD *)this + 6) - *((_DWORD *)this + 4) != -8 )
        {
          v11 = (int *)((char *)this + 20);
        }
      }
      else if ( !FastRegion::Internal::CStripe::IsEqualToPrevious((FastRegion::Internal::CRgnData *)((char *)this + 12)) )
      {
        v11 = v193;
      }
      goto LABEL_74;
    }
  }
  v17 = v6 + 2;
  if ( v15 != v10 )
  {
    FastRegion::Internal::CStripe::Subtract(
      (FastRegion::Internal::CRgnData *)((char *)this + 12),
      (const struct FastRegion::Internal::CStripe *)v6,
      v42,
      (const struct FastRegion::Internal::CStripe *)v6);
    if ( v11 != v8 )
    {
      goto LABEL_261;
    }
    if ( *((_DWORD *)this + 6) - *((_DWORD *)this + 4) != -8 )
    {
      v11 = (int *)((char *)this + 20);
    }
    goto LABEL_20;
  }
  v127 = *((int *)this + 4);
  *v8 = v14;
  v128 = (int *)((char *)v11 + v127);
  v129 = (char *)v6 + v6[1];
  v130 = (v6[3] - (__int64)v6[1] + 8) >> 2;
  v131 = (int)v130;
  if ( (int)v130 > 0 )
  {
    v132 = v128;
    v133 = v129 - (char *)v128;
    do
    {
      *v132 = *(_DWORD *)((char *)v132 + v133);
      ++v132;
      --v131;
    }
    while ( v131 );
  }
  *((_DWORD *)this + 6) = (_DWORD)v128 + 4 * v130 - ((_DWORD)this + 20);
  if ( v11 == v8 )
  {
    if ( *((_DWORD *)this + 6) - *((_DWORD *)this + 4) != -8 )
    {
      v11 = (int *)((char *)this + 20);
    }
  }
  else if ( !FastRegion::Internal::CStripe::IsEqualToPrevious((FastRegion::Internal::CRgnData *)((char *)this + 12)) )
  {
    v11 = v191;
  }
LABEL_74:
  v85 = v17 + 2;
  if ( v85 != v9 )
  {
    while ( 2 )
    {
      v86 = v11[1];
      *v11 = *(v85 - 2);
      v87 = (char *)v11 + v86;
      v88 = *(v85 - 1);
      v89 = (char *)v85 + v88 - 8;
      v90 = (v85[1] - (v88 - 8)) >> 2;
      if ( (int)v90 < 4 || (v91 = (int)v90 - 1, v87 <= &v89[4 * v91]) && &v87[4 * v91] >= v89 )
      {
        if ( (int)v90 > 0LL )
        {
          v171 = v89 - v87;
          v172 = v87;
          v173 = (int)v90;
          do
          {
            *v172 = *(_DWORD *)((char *)v172 + v171);
            ++v172;
            --v173;
          }
          while ( v173 );
        }
      }
      else
      {
        memcpy_0(v87, v89, 4LL * (int)v90);
      }
      v92 = (_DWORD)v87 + 4 * v90 - ((_DWORD)v11 + 8);
      v11[3] = v92;
      if ( v11 == (int *)((char *)this + 12) )
      {
        if ( (_DWORD)v87 + 4 * (_DWORD)v90 - (_DWORD)v11 == v11[1] )
        {
          goto LABEL_176;
        }
      }
      else
      {
        v93 = (int *)((char *)v11 + v11[1]);
        v94 = (int)((v11[1] - (*(v11 - 1) - 8LL)) >> 2);
        if ( v94 == (v92 - (__int64)v11[1] + 8) >> 2 )
        {
          for ( jj = 0LL; jj < v94; ++jj )
          {
            if ( *v93 != *(_DWORD *)((char *)v93 + *(v11 - 1) - 8LL - v11[1]) )
            {
              goto LABEL_175;
            }
            ++v93;
          }
LABEL_176:
          v85 += 2;
          if ( v85 == v9 )
          {
            goto LABEL_177;
          }
          continue;
        }
      }
      break;
    }
LABEL_175:
    v11 += 2;
    goto LABEL_176;
  }
LABEL_177:
  *v11 = *(v85 - 2);
LABEL_27:
  if ( v11 != (int *)((char *)this + 12) )
  {
    v117 = (__int64)v11 + *(v11 - 1) - 8;
    goto LABEL_321;
  }
LABEL_28:
  v35 = ((char *)v11 - (char *)this - 12) >> 3;
  *(_DWORD *)this = v35;
  if ( (_DWORD)v35 )
  {
    v36 = v11 - 2;
    *((_DWORD *)this + 1) = 0x7FFFFFFF;
    *((_DWORD *)this + 2) = 0x80000000;
    v37 = (int *)((char *)v36 + v36[1]);
    for ( kk = v36 - 2; kk >= (int *)this + 3; kk -= 2 )
    {
      v39 = v37;
      v37 = (int *)((char *)kk + kk[1]);
      if ( v37 != v39 )
      {
        if ( *((_DWORD *)this + 1) > *v37 )
        {
          *((_DWORD *)this + 1) = *v37;
        }
        v40 = *(v39 - 1);
        if ( *((_DWORD *)this + 2) < v40 )
        {
          *((_DWORD *)this + 2) = v40;
        }
      }
    }
  }
}
