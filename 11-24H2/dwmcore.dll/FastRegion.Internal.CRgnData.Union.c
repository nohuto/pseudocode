/*
 * XREFs of ?Union@CRgnData@Internal@FastRegion@@QEAAXAEBV123@0@Z
 * Callers:
 *     ?AddInvalidRegion@CD2DBitmapCache@@QEAAXAEBVCRegion@@@Z
 *     ?AddInvalidRegion@CSwapChainBuffer@@UEAAXAEBVCRegion@@@Z
 *     ?AddRectangle@CRegion@@QEAAXAEBUtagRECT@@@Z
 *     ?AddRectangles@CRegion@@QEAAXPEBUtagRECT@@I@Z
 *     ?BuildFromRects@CRegionShape@@QEAAXPEBV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@I@Z
 *     ?NotifyRenderedRect@COverlaySwapChain@@UEAAXPEBV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@@Z
 *     ?TryAddRectangle@CRegion@@QEAAJAEBUtagRECT@@@Z
 *     ?TryAddRectangles@CRegion@@QEAAJPEBUtagRECT@@I@Z
 *     ?Union@CRegion@@QEAAXAEBV1@@Z
 *     ?Union@CRegion@FastRegion@@QEAAJAEBV12@@Z
 *     ?UpdateClientBounds@CVisualTree@@IEAAXXZ
 * Callees:
 *     ?IsEqualToPrevious@CStripe@Internal@FastRegion@@QEBA_NXZ
 *     ?Union@CStripe@Internal@FastRegion@@QEAAXPEBV123@0@Z
 *     memcpy_0
 */

void __fastcall FastRegion::Internal::CRgnData::Union(
        FastRegion::Internal::CRgnData *this,
        const struct FastRegion::Internal::CRgnData *a2,
        const struct FastRegion::Internal::CRgnData *a3)
{
  __int64 v3; // r9
  int *v4; // rdi
  int *v5; // rbp
  int *v7; // r10
  int *v9; // r13
  __int64 v10; // r8
  const struct FastRegion::Internal::CRgnData *v11; // r12
  const struct FastRegion::Internal::CStripe *v12; // rdx
  int *v13; // rsi
  int *v14; // rbx
  int v15; // eax
  int v16; // ecx
  int *v17; // rdi
  int *v18; // rsi
  int *v19; // r13
  int v20; // eax
  int *v21; // r9
  int v22; // ecx
  int *v23; // rdx
  int *v24; // r10
  int v25; // ecx
  int v26; // ecx
  char *v27; // r8
  char *v28; // r10
  __int64 v29; // r9
  __int64 v30; // rdx
  _DWORD *v31; // rcx
  __int64 v32; // r8
  int v33; // ecx
  int *v34; // r11
  int v35; // eax
  int *v36; // rdx
  int v37; // ecx
  char *v38; // r8
  char *v39; // r10
  __int64 v40; // r9
  __int64 v41; // rdx
  _DWORD *v42; // rcx
  __int64 v43; // r8
  int v44; // ecx
  _DWORD *v45; // rdx
  __int64 v46; // r9
  __int64 k; // rcx
  __int64 v48; // r11
  _DWORD *v49; // r11
  char *v50; // r8
  __int64 v51; // r9
  __int64 v52; // rdx
  _DWORD *v53; // rcx
  char *v54; // r8
  int *v55; // r10
  int v56; // ecx
  int *v57; // r11
  int *v58; // rdi
  __int64 v59; // r13
  _BYTE *v60; // r13
  __int64 v61; // rax
  _BYTE *v62; // rdx
  __int64 v63; // rsi
  __int64 v64; // rcx
  int v65; // ecx
  _DWORD *v66; // rdx
  __int64 v67; // r10
  __int64 j; // rcx
  __int64 v69; // r10
  _DWORD *v70; // r10
  char *v71; // r8
  __int64 v72; // r9
  __int64 v73; // rdx
  _DWORD *v74; // rcx
  __int64 v75; // r8
  int v76; // r9d
  _DWORD *v77; // rdx
  __int64 v78; // r11
  __int64 mm; // rcx
  int *v80; // rsi
  __int64 v81; // r13
  _BYTE *v82; // r13
  __int64 v83; // rax
  _BYTE *v84; // rdx
  __int64 v85; // rdi
  __int64 v86; // rcx
  int v87; // ecx
  _DWORD *v88; // rdx
  __int64 v89; // r10
  __int64 nn; // rcx
  _DWORD *v91; // r8
  __int64 v92; // r10
  __int64 m; // rcx
  const struct FastRegion::Internal::CStripe *v94; // rdx
  const struct FastRegion::Internal::CStripe *v95; // r8
  __int64 v96; // rdx
  char *v97; // rdx
  char *v98; // r9
  __int64 v99; // r8
  __int64 v100; // rcx
  int v101; // ecx
  int v102; // ecx
  int v103; // eax
  _DWORD *v104; // rcx
  __int64 v105; // r10
  __int64 jj; // r8
  __int64 v107; // r8
  _DWORD *v108; // r8
  __int64 v109; // rcx
  __int64 v110; // r10
  _DWORD *v111; // r9
  char *v112; // rdx
  int v113; // r9d
  _DWORD *v114; // r8
  __int64 v115; // r10
  __int64 kk; // rcx
  int v117; // r8d
  __int64 v118; // rax
  _DWORD *v119; // rdx
  __int64 v120; // r11
  __int64 i; // rcx
  __int64 v122; // r9
  _DWORD *v123; // r9
  char *v124; // rdx
  __int64 v125; // rcx
  __int64 v126; // r10
  _DWORD *v127; // r8
  char *v128; // rdx
  int v129; // r9d
  __int64 v130; // rax
  _DWORD *v131; // rcx
  __int64 v132; // r11
  __int64 ii; // r9
  char *v134; // r8
  char *v135; // r10
  __int64 v136; // r9
  __int64 v137; // rdx
  _DWORD *v138; // rcx
  __int64 v139; // r8
  int v140; // ecx
  _DWORD *v141; // rdx
  __int64 v142; // r13
  __int64 n; // rcx
  const struct FastRegion::Internal::CStripe *v144; // r8
  char *v145; // r8
  char *v146; // rdx
  __int64 v147; // rcx
  __int64 v148; // r10
  _DWORD *v149; // r9
  __int64 v150; // r8
  int *v151; // r10
  int v152; // ecx
  int *v153; // r10
  signed __int64 v154; // rdx
  _DWORD *v155; // rcx
  __int64 v156; // r8
  signed __int64 v157; // rdx
  _DWORD *v158; // rcx
  __int64 v159; // r8
  char *v160; // r8
  __int64 v161; // rdx
  _DWORD *v162; // rcx
  __int64 v163; // r8
  int *v164; // r11
  char *v165; // r9
  char *v166; // r8
  __int64 v167; // r10
  __int64 v168; // rdx
  _DWORD *v169; // rcx
  __int64 v170; // r9
  int v171; // ecx
  __int64 v172; // rcx
  char *v173; // r9
  char *v174; // rdx
  __int64 v175; // r8
  int v176; // ecx
  int *v177; // r11
  struct FastRegion::Internal::CStripe *v178; // [rsp+20h] [rbp-58h]
  int *v180; // [rsp+90h] [rbp+18h]
  int *v181; // [rsp+98h] [rbp+20h]

  v3 = *(int *)a2;
  v4 = (int *)((char *)a3 + 12);
  v178 = (struct FastRegion::Internal::CStripe *)v4;
  v5 = (int *)((char *)this + 12);
  v7 = (int *)((char *)a2 + 12);
  v9 = (int *)((char *)a2 + 8 * v3 + 12);
  v10 = *(int *)a3;
  v11 = a2;
  v12 = (const struct FastRegion::Internal::CStripe *)v4;
  v181 = v9;
  v13 = v7;
  v14 = (int *)((char *)this + 12);
  v180 = &v4[2 * v10];
  *((_DWORD *)this + 4) = 8 * (v10 + v3);
  v15 = *v7;
  v16 = *v4;
  if ( *v7 < *v4 )
  {
    v18 = v7 + 2;
    *v5 = v15;
    v27 = (char *)v7 + v7[1];
    v28 = (char *)v14 + v5[1];
    v29 = ((__int64)v18 + v18[1] - (_QWORD)v27) >> 2;
    v30 = (int)v29;
    if ( (int)v29 > 0 )
    {
      v31 = (int *)((char *)v14 + v5[1]);
      v32 = v27 - v28;
      do
      {
        *v31 = *(_DWORD *)((char *)v31 + v32);
        ++v31;
        --v30;
      }
      while ( v30 );
    }
    v33 = (_DWORD)v28 + 4 * v29 - ((_DWORD)v5 + 8);
    v5[3] = v33;
    if ( v14 == v5 )
    {
      if ( (_DWORD)v28 + 4 * (_DWORD)v29 - (_DWORD)v14 == v5[1] )
      {
LABEL_23:
        v34 = v14 + 2;
        while ( 1 )
        {
          while ( 1 )
          {
            v35 = *v18;
            v36 = v18;
            v37 = *v4;
            if ( *v18 >= *v4 )
            {
              v17 = v4 + 2;
              if ( v35 > v37 )
              {
                v94 = v178;
                v95 = (const struct FastRegion::Internal::CStripe *)(v18 - 2);
              }
              else
              {
                v18 += 2;
                if ( v18 == v9 )
                {
                  v48 = v14[1];
                  *v14 = v37;
                  v49 = (int *)((char *)v14 + v48);
                  v50 = (char *)a3 + *((int *)a3 + 4) + 12;
                  v51 = ((__int64)v17 + v17[1] - (_QWORD)v50) >> 2;
                  v52 = (int)v51;
                  if ( (int)v51 > 0 )
                  {
                    v53 = v49;
                    v54 = (char *)(v50 - (char *)v49);
                    do
                    {
                      *v53 = *(_DWORD *)((char *)v53 + (_QWORD)v54);
                      ++v53;
                      --v52;
                    }
                    while ( v52 );
                  }
                  v55 = v14 + 2;
                  v56 = (_DWORD)v49 + 4 * v51 - ((_DWORD)v14 + 8);
                  goto LABEL_41;
                }
                v95 = (const struct FastRegion::Internal::CStripe *)v36;
                v94 = (const struct FastRegion::Internal::CRgnData *)((char *)a3 + 12);
              }
LABEL_86:
              FastRegion::Internal::CStripe::Union((FastRegion::Internal::CStripe *)v14, v94, v95);
              if ( v14 == v5 )
              {
                if ( v14[3] - v14[1] != -8 )
                {
                  v14 += 2;
                }
              }
              else if ( !FastRegion::Internal::CStripe::IsEqualToPrevious((FastRegion::Internal::CStripe *)v14) )
              {
                v14 += 2;
              }
              goto LABEL_6;
            }
            v18 += 2;
            *v14 = v35;
            if ( v18 == v9 )
            {
              v117 = v14[1] - 8;
              v14[3] = v117;
              v118 = v14[1];
              if ( v14 == v5 )
              {
                if ( v117 - (_DWORD)v118 == -8 )
                {
                  goto LABEL_124;
                }
              }
              else
              {
                v119 = (int *)((char *)v14 + v118);
                v120 = (int)((v118 - (*(v14 - 1) - 8LL)) >> 2);
                if ( v120 == (v117 - v118 + 8) >> 2 )
                {
                  for ( i = 0LL; i < v120; ++i )
                  {
                    if ( *v119 != *(_DWORD *)((char *)v119 + *(v14 - 1) - 8LL - v118) )
                    {
                      goto LABEL_123;
                    }
                    ++v119;
                  }
LABEL_124:
                  v122 = v14[1];
                  v17 = v4 + 2;
                  *v14 = *((_DWORD *)a3 + 3);
                  v123 = (int *)((char *)v14 + v122);
                  v124 = (char *)a3 + *((int *)a3 + 4) + 12;
                  v125 = ((__int64)v17 + v17[1] - (_QWORD)v124) >> 2;
                  v126 = (int)v125;
                  if ( (int)v125 > 0 )
                  {
                    v127 = v123;
                    v128 = (char *)(v124 - (char *)v123);
                    do
                    {
                      *v127 = *(_DWORD *)((char *)v127 + (_QWORD)v128);
                      ++v127;
                      --v126;
                    }
                    while ( v126 );
                  }
                  v55 = v14 + 2;
                  v56 = (_DWORD)v123 + 4 * v125 - ((_DWORD)v14 + 8);
LABEL_41:
                  v55[1] = v56;
                  if ( v14 == v5 )
                  {
                    if ( (_DWORD)v55 + v56 - (_DWORD)v14 - v14[1] )
                    {
                      v14 = v55;
                    }
                  }
                  else if ( !FastRegion::Internal::CStripe::IsEqualToPrevious((FastRegion::Internal::CStripe *)v14) )
                  {
                    v14 = v153;
                  }
LABEL_44:
                  v57 = v180;
                  v58 = v17 + 2;
                  if ( v58 == v180 )
                  {
LABEL_144:
                    *v14 = *(v58 - 2);
                    if ( v14 != v5 && (char *)v14 + v14[1] != (char *)v14 + *(v14 - 1) - 8 )
                    {
                      goto LABEL_146;
                    }
                    goto LABEL_12;
                  }
                  while ( 2 )
                  {
                    v59 = v14[1];
                    *v14 = *(v58 - 2);
                    v60 = (char *)v14 + v59;
                    v61 = *(v58 - 1);
                    v62 = (char *)v58 + v61 - 8;
                    v63 = (v58[1] - (v61 - 8)) >> 2;
                    if ( (int)v63 < 4 || (v64 = (int)v63 - 1, v60 <= &v62[4 * v64]) && &v60[4 * v64] >= v62 )
                    {
                      if ( (int)v63 > 0LL )
                      {
                        v154 = v62 - v60;
                        v155 = v60;
                        v156 = (int)v63;
                        do
                        {
                          *v155 = *(_DWORD *)((char *)v155 + v154);
                          ++v155;
                          --v156;
                        }
                        while ( v156 );
                      }
                    }
                    else
                    {
                      memcpy_0(v60, v62, 4LL * (int)v63);
                      v57 = v180;
                    }
                    v65 = (_DWORD)v60 + 4 * v63 - ((_DWORD)v14 + 8);
                    v14[3] = v65;
                    if ( v14 == v5 )
                    {
                      if ( (_DWORD)v60 + 4 * (_DWORD)v63 - (_DWORD)v14 == v14[1] )
                      {
                        goto LABEL_149;
                      }
                    }
                    else
                    {
                      v66 = (int *)((char *)v14 + v14[1]);
                      v67 = (int)((v14[1] - (*(v14 - 1) - 8LL)) >> 2);
                      if ( v67 == (v65 - (__int64)v14[1] + 8) >> 2 )
                      {
                        for ( j = 0LL; j < v67; ++j )
                        {
                          if ( *v66 != *(_DWORD *)((char *)v66 + *(v14 - 1) - 8LL - v14[1]) )
                          {
                            goto LABEL_148;
                          }
                          ++v66;
                        }
LABEL_149:
                        v58 += 2;
                        if ( v58 == v57 )
                        {
                          goto LABEL_144;
                        }
                        continue;
                      }
                    }
                    break;
                  }
LABEL_148:
                  v14 += 2;
                  goto LABEL_149;
                }
              }
LABEL_123:
              v14 += 2;
              goto LABEL_124;
            }
            v38 = (char *)v36 + v36[1];
            v39 = (char *)v14 + v14[1];
            v40 = ((__int64)v18 + v18[1] - (_QWORD)v38) >> 2;
            v41 = (int)v40;
            if ( (int)v40 > 0 )
            {
              v42 = (int *)((char *)v14 + v14[1]);
              v43 = v38 - v39;
              do
              {
                *v42 = *(_DWORD *)((char *)v42 + v43);
                ++v42;
                --v41;
              }
              while ( v41 );
            }
            v44 = (_DWORD)v39 + 4 * v40 - (_DWORD)v34;
            v34[1] = v44;
            if ( v14 == v5 )
            {
              break;
            }
            v45 = (int *)((char *)v14 + v14[1]);
            v46 = (int)((v14[1] - (*(v14 - 1) - 8LL)) >> 2);
            if ( v46 != (v44 - (__int64)v14[1] + 8) >> 2 )
            {
              goto LABEL_56;
            }
            for ( k = 0LL; k < v46; ++k )
            {
              if ( *v45 != *(_DWORD *)((char *)v45 + *(v14 - 1) - 8LL - v14[1]) )
              {
                goto LABEL_56;
              }
              ++v45;
            }
          }
          if ( (_DWORD)v39 + 4 * (_DWORD)v40 - (_DWORD)v14 != v14[1] )
          {
LABEL_56:
            v14 += 2;
            v34 += 2;
          }
        }
      }
    }
    else
    {
      v91 = (int *)((char *)v14 + v5[1]);
      v92 = (int)((v5[1] - (*(v5 - 1) - 8LL)) >> 2);
      if ( v92 == (v33 - (__int64)v5[1] + 8) >> 2 )
      {
        for ( m = 0LL; m < v92; ++m )
        {
          if ( *v91 != *(_DWORD *)((char *)v91 + *(v5 - 1) - 8LL - v5[1]) )
          {
            goto LABEL_22;
          }
          ++v91;
        }
        goto LABEL_23;
      }
    }
LABEL_22:
    v14 = v5 + 2;
    goto LABEL_23;
  }
  v17 = v4 + 2;
  if ( v15 > v16 )
  {
    v96 = v5[1];
    *v5 = v16;
    v97 = (char *)v14 + v96;
    v98 = (char *)v17 + *(v17 - 1) - 8;
    v99 = (v17[1] - (*(v17 - 1) - 8LL)) >> 2;
    if ( (int)v99 > 0 )
    {
      v100 = 0LL;
      do
      {
        *(_DWORD *)&v97[4 * v100] = *(_DWORD *)&v98[4 * v100];
        ++v100;
      }
      while ( v100 < (int)v99 );
    }
    v101 = (_DWORD)v97 + 4 * v99 - ((_DWORD)v5 + 8);
    v5[3] = v101;
    if ( v14 == v5 )
    {
      if ( (_DWORD)v97 + 4 * (_DWORD)v99 - (_DWORD)v14 == v5[1] )
      {
        goto LABEL_95;
      }
    }
    else
    {
      v141 = (int *)((char *)v14 + v5[1]);
      v142 = (int)((v5[1] - (*(v5 - 1) - 8LL)) >> 2);
      if ( v142 == (v101 - (__int64)v5[1] + 8) >> 2 )
      {
        for ( n = 0LL; n < v142; ++n )
        {
          if ( *v141 != *(_DWORD *)((char *)v141 + *(v5 - 1) - 8LL - v5[1]) )
          {
            goto LABEL_94;
          }
          ++v141;
        }
        while ( 1 )
        {
LABEL_95:
          v102 = *v7;
          v95 = (const struct FastRegion::Internal::CStripe *)v17;
          v103 = *v17;
          if ( *v7 < *v17 )
          {
            v18 = v13 + 2;
            v95 = (const struct FastRegion::Internal::CStripe *)(v17 - 2);
            goto LABEL_97;
          }
          v17 += 2;
          if ( v102 <= v103 )
          {
            break;
          }
          *v14 = v103;
          if ( v17 == v180 )
          {
            v129 = v14[1] - 8;
            v14[3] = v129;
            v130 = v14[1];
            if ( v14 == v5 )
            {
              if ( v129 - (_DWORD)v130 == -8 )
              {
                goto LABEL_138;
              }
            }
            else
            {
              v131 = (int *)((char *)v14 + v130);
              v132 = (int)((v130 - (*(v14 - 1) - 8LL)) >> 2);
              if ( v132 == (v129 - v130 + 8) >> 2 )
              {
                for ( ii = 0LL; ii < v132; ++ii )
                {
                  if ( *v131 != *(_DWORD *)((char *)v131 + *(v14 - 1) - 8LL - v130) )
                  {
                    goto LABEL_137;
                  }
                  ++v131;
                }
LABEL_138:
                v18 = v13 + 2;
                *v14 = *v7;
                v134 = (char *)v7 + v7[1];
                v135 = (char *)v14 + v14[1];
                v136 = ((__int64)v18 + v18[1] - (_QWORD)v134) >> 2;
                v137 = (int)v136;
                if ( (int)v136 > 0 )
                {
                  v138 = (int *)((char *)v14 + v14[1]);
                  v139 = v134 - v135;
                  do
                  {
                    *v138 = *(_DWORD *)((char *)v138 + v139);
                    ++v138;
                    --v137;
                  }
                  while ( v137 );
                }
LABEL_141:
                v140 = (_DWORD)v135 + 4 * v136 - ((_DWORD)v14 + 8);
                v14[3] = v140;
                if ( v14 == v5 )
                {
                  if ( v140 - v14[1] != -8 )
                  {
                    v14 += 2;
                  }
                }
                else if ( !FastRegion::Internal::CStripe::IsEqualToPrevious((FastRegion::Internal::CStripe *)v14) )
                {
                  v14 = v164;
                }
                goto LABEL_69;
              }
            }
LABEL_137:
            v14 += 2;
            goto LABEL_138;
          }
          v172 = 0LL;
          v173 = (char *)v17 + *(v17 - 1) - 8;
          v174 = (char *)v14 + v14[1];
          v175 = (v17[1] - (*(v17 - 1) - 8LL)) >> 2;
          if ( (int)v175 > 0 )
          {
            do
            {
              *(_DWORD *)&v174[4 * v172] = *(_DWORD *)&v173[4 * v172];
              ++v172;
            }
            while ( v172 < (int)v175 );
          }
          v176 = (_DWORD)v174 + 4 * v175 - ((_DWORD)v14 + 8);
          v14[3] = v176;
          if ( v14 == v5 )
          {
            if ( v176 - v14[1] != -8 )
            {
              v14 += 2;
            }
          }
          else if ( !FastRegion::Internal::CStripe::IsEqualToPrevious((FastRegion::Internal::CStripe *)v14) )
          {
            v14 += 2;
          }
        }
        v18 = v13 + 2;
        if ( v17 == v180 )
        {
          *v14 = v102;
          v160 = (char *)v7 + v7[1];
          v135 = (char *)v14 + v14[1];
          v136 = ((__int64)v18 + v18[1] - (_QWORD)v160) >> 2;
          v161 = (int)v136;
          if ( (int)v136 > 0 )
          {
            v162 = (int *)((char *)v14 + v14[1]);
            v163 = v160 - v135;
            do
            {
              *v162 = *(_DWORD *)((char *)v162 + v163);
              ++v162;
              --v161;
            }
            while ( v161 );
          }
          goto LABEL_141;
        }
LABEL_97:
        v94 = (const struct FastRegion::Internal::CStripe *)v7;
        goto LABEL_86;
      }
    }
LABEL_94:
    v14 = v5 + 2;
    goto LABEL_95;
  }
  v18 = v7 + 2;
  FastRegion::Internal::CStripe::Union(
    (FastRegion::Internal::CStripe *)v14,
    (const struct FastRegion::Internal::CStripe *)v7,
    v12);
  if ( v14 == v5 )
  {
    if ( (_DWORD)v5 + 8 + v5[3] - v5[1] - (_DWORD)v14 )
    {
      v14 = v5 + 2;
    }
  }
  else
  {
    v104 = (int *)((char *)v14 + v5[1]);
    v105 = (int)((v5[1] - (*(v5 - 1) - 8LL)) >> 2);
    if ( v105 == ((__int64)v5 + v5[3] - (_QWORD)v104 + 8) >> 2 )
    {
      for ( jj = 0LL; jj < v105; ++jj )
      {
        if ( *v104 != *(_DWORD *)((char *)v104 + *(v5 - 1) - 8LL - v5[1]) )
        {
          goto LABEL_113;
        }
        ++v104;
      }
    }
    else
    {
LABEL_113:
      v14 = v5 + 2;
    }
  }
LABEL_6:
  v19 = v18 - 2;
  while ( 1 )
  {
    v20 = *v18;
    v21 = v17;
    v22 = *v17;
    v23 = v18;
    v24 = v17;
    if ( *v18 >= *v17 )
    {
      break;
    }
    v18 += 2;
    v19 += 2;
    if ( v18 == v181 )
    {
      v107 = v14[1];
      *v14 = v20;
      v108 = (int *)((char *)v14 + v107);
      v109 = (v17[1] - (*(v17 - 1) - 8LL)) >> 2;
      v110 = (int)v109;
      if ( (int)v109 > 0 )
      {
        v111 = v108;
        v112 = (char *)((char *)v17 + *(v17 - 1) - 8 - (char *)v108);
        do
        {
          *v111 = *(_DWORD *)((char *)v111 + (_QWORD)v112);
          ++v111;
          --v110;
        }
        while ( v110 );
      }
      v113 = (_DWORD)v108 + 4 * v109 - ((_DWORD)v14 + 8);
      v14[3] = v113;
      if ( v14 == v5 )
      {
        if ( v113 - v14[1] == -8 )
        {
          goto LABEL_44;
        }
      }
      else
      {
        v114 = (int *)((char *)v14 + *(v14 - 1) - 8);
        v115 = (int)((v14[1] - (*(v14 - 1) - 8LL)) >> 2);
        if ( v115 == (v113 - (__int64)v14[1] + 8) >> 2 )
        {
          for ( kk = 0LL; kk < v115; ++kk )
          {
            if ( *(_DWORD *)((char *)v114 + v14[1] - (*(v14 - 1) - 8LL)) != *v114 )
            {
              goto LABEL_115;
            }
            ++v114;
          }
          goto LABEL_44;
        }
      }
LABEL_115:
      v14 += 2;
      goto LABEL_44;
    }
    v144 = (const struct FastRegion::Internal::CStripe *)(v17 - 2);
LABEL_162:
    FastRegion::Internal::CStripe::Union(
      (FastRegion::Internal::CStripe *)v14,
      (const struct FastRegion::Internal::CStripe *)v23,
      v144);
    if ( v14 == v5 )
    {
      if ( v14[3] - v14[1] != -8 )
      {
        v14 += 2;
      }
    }
    else if ( !FastRegion::Internal::CStripe::IsEqualToPrevious((FastRegion::Internal::CStripe *)v14) )
    {
      v14 += 2;
    }
  }
  v17 += 2;
  if ( v20 > v22 )
  {
    if ( v17 == v180 )
    {
      v69 = v14[1];
      *v14 = v22;
      v70 = (int *)((char *)v14 + v69);
      v71 = (char *)v19 + v19[1];
      v72 = ((__int64)v18 + v18[1] - (_QWORD)v71) >> 2;
      v73 = (int)v72;
      if ( (int)v72 > 0 )
      {
        v74 = v70;
        v75 = v71 - (char *)v70;
        do
        {
          *v74 = *(_DWORD *)((char *)v74 + v75);
          ++v74;
          --v73;
        }
        while ( v73 );
      }
      v76 = (_DWORD)v70 + 4 * v72 - ((_DWORD)v14 + 8);
      v14[3] = v76;
      if ( v14 == v5 )
      {
        if ( v76 - v14[1] == -8 )
        {
          goto LABEL_69;
        }
      }
      else
      {
        v77 = (int *)((char *)v14 + *(v14 - 1) - 8);
        v78 = (int)((v14[1] - (*(v14 - 1) - 8LL)) >> 2);
        if ( v78 == (v76 - (__int64)v14[1] + 8) >> 2 )
        {
          for ( mm = 0LL; mm < v78; ++mm )
          {
            if ( *(_DWORD *)((char *)v77 + v14[1] - (*(v14 - 1) - 8LL)) != *v77 )
            {
              goto LABEL_68;
            }
            ++v77;
          }
          goto LABEL_69;
        }
      }
LABEL_68:
      v14 += 2;
      goto LABEL_69;
    }
    v144 = (const struct FastRegion::Internal::CStripe *)v19;
    v23 = v21;
    goto LABEL_162;
  }
  v18 += 2;
  v19 += 2;
  if ( v18 == v181 )
  {
    *v14 = v20;
    if ( v17 == v180 )
    {
      goto LABEL_11;
    }
    v165 = (char *)v24 + v24[1];
    v166 = (char *)v14 + v14[1];
    v167 = ((__int64)v17 + v17[1] - (_QWORD)v165) >> 2;
    v168 = (int)v167;
    if ( (int)v167 > 0 )
    {
      v169 = (int *)((char *)v14 + v14[1]);
      v170 = v165 - v166;
      do
      {
        *v169 = *(_DWORD *)((char *)v169 + v170);
        ++v169;
        --v168;
      }
      while ( v168 );
    }
    v171 = (_DWORD)v166 + 4 * v167 - ((_DWORD)v14 + 8);
    v14[3] = v171;
    if ( v14 == v5 )
    {
      if ( v171 - v14[1] != -8 )
      {
        v14 += 2;
      }
    }
    else if ( !FastRegion::Internal::CStripe::IsEqualToPrevious((FastRegion::Internal::CStripe *)v14) )
    {
      v14 = v177;
    }
    goto LABEL_44;
  }
  if ( v17 != v180 )
  {
    v144 = (const struct FastRegion::Internal::CStripe *)v21;
    goto LABEL_162;
  }
  *v14 = v22;
  v145 = (char *)v23 + v23[1];
  v146 = (char *)v14 + v14[1];
  v147 = ((__int64)v18 + v18[1] - (_QWORD)v145) >> 2;
  v148 = (int)v147;
  if ( (int)v147 > 0 )
  {
    v149 = (int *)((char *)v14 + v14[1]);
    v150 = v145 - v146;
    do
    {
      *v149 = *(_DWORD *)((char *)v149 + v150);
      ++v149;
      --v148;
    }
    while ( v148 );
  }
  v151 = v14 + 2;
  v152 = (_DWORD)v146 + 4 * v147 - ((_DWORD)v14 + 8);
  v14[3] = v152;
  if ( v14 == v5 )
  {
    if ( v152 - v14[1] != -8 )
    {
LABEL_171:
      v14 = v151;
    }
  }
  else if ( !FastRegion::Internal::CStripe::IsEqualToPrevious((FastRegion::Internal::CStripe *)v14) )
  {
    goto LABEL_171;
  }
LABEL_69:
  v80 = v18 + 2;
  if ( v80 == v181 )
  {
    goto LABEL_160;
  }
  while ( 2 )
  {
    v81 = v14[1];
    *v14 = *(v80 - 2);
    v82 = (char *)v14 + v81;
    v83 = *(v80 - 1);
    v84 = (char *)v80 + v83 - 8;
    v85 = (v80[1] - (v83 - 8)) >> 2;
    if ( (int)v85 < 4 || (v86 = (int)v85 - 1, v82 <= &v84[4 * v86]) && &v82[4 * v86] >= v84 )
    {
      if ( (int)v85 > 0LL )
      {
        v157 = v84 - v82;
        v158 = v82;
        v159 = (int)v85;
        do
        {
          *v158 = *(_DWORD *)((char *)v158 + v157);
          ++v158;
          --v159;
        }
        while ( v159 );
      }
    }
    else
    {
      memcpy_0(v82, v84, 4LL * (int)v85);
    }
    v87 = (_DWORD)v82 + 4 * v85 - ((_DWORD)v14 + 8);
    v14[3] = v87;
    if ( v14 == v5 )
    {
      if ( v87 - v14[1] == -8 )
      {
        goto LABEL_158;
      }
      goto LABEL_157;
    }
    v88 = (int *)((char *)v14 + v14[1]);
    v89 = (int)((v14[1] - (*(v14 - 1) - 8LL)) >> 2);
    if ( v89 != (v87 - (__int64)v14[1] + 8) >> 2 )
    {
LABEL_157:
      v14 += 2;
      goto LABEL_158;
    }
    for ( nn = 0LL; nn < v89; ++nn )
    {
      if ( *v88 != *(_DWORD *)((char *)v88 + *(v14 - 1) - 8LL - v14[1]) )
      {
        goto LABEL_157;
      }
      ++v88;
    }
LABEL_158:
    v80 += 2;
    if ( v80 != v181 )
    {
      continue;
    }
    break;
  }
  v11 = a2;
LABEL_160:
  *v14 = *(v80 - 2);
LABEL_11:
  if ( v14 != v5 && (char *)v14 + v14[1] != (char *)v14 + *(v14 - 1) - 8 )
  {
LABEL_146:
    v14 += 2;
  }
LABEL_12:
  *(_DWORD *)this = ((char *)v14 - (char *)this - 12) >> 3;
  v25 = *((_DWORD *)v11 + 1);
  if ( v25 >= *((_DWORD *)a3 + 1) )
  {
    v25 = *((_DWORD *)a3 + 1);
  }
  *((_DWORD *)this + 1) = v25;
  v26 = *((_DWORD *)v11 + 2);
  if ( v26 <= *((_DWORD *)a3 + 2) )
  {
    v26 = *((_DWORD *)a3 + 2);
  }
  *((_DWORD *)this + 2) = v26;
}
