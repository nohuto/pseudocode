/*
 * XREFs of NtfsInsertCachedLcn
 * Callers:
 *     NtfsInsertCachedRunInTier
 *     NtfsRemoveCachedRunInTier
 * Callees:
 *     McTemplateU0_EtwWriteTransfer
 *     McTemplateU0iqq_EtwWriteTransfer
 *     McTemplateU0iqqddd_EtwWriteTransfer
 *     memmove
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 *     NtfsCompactCachedRuns
 *     NtfsGrowLengthInCachedLcn
 *     NtfsInsertCachedLcnAtIndex
 *     NtfsLookupCachedLcn
 */

char __fastcall NtfsInsertCachedLcn(__int64 a1, __int64 **a2, __int64 a3, __int64 a4, char a5)
{
  int v5; // r13d
  __int64 v6; // rbp
  __int64 v9; // r11
  __int64 v10; // r15
  __int64 *v11; // r12
  unsigned __int16 v12; // r11
  unsigned __int16 v13; // r9
  __int64 *v14; // r8
  unsigned int v15; // eax
  __int64 v16; // r10
  __int64 *v17; // rcx
  __int16 v18; // bp
  char v19; // r14
  __int64 *v20; // rsi
  unsigned __int16 *v21; // rcx
  unsigned __int16 v22; // r8
  unsigned __int16 v23; // r10
  unsigned int v24; // edx
  __int64 v25; // rax
  int v26; // r10d
  __int64 v27; // rdx
  __int64 v28; // rdx
  __int64 *v29; // rcx
  __int64 *v30; // r10
  __int64 v31; // rsi
  __int16 v32; // ax
  unsigned __int16 v33; // r11
  __int64 v34; // r8
  __int64 v36; // r14
  __int64 v37; // rcx
  _DWORD *v38; // r15
  __int64 v39; // rcx
  _WORD *v40; // r10
  int v41; // ecx
  unsigned __int16 v42; // r15
  __int64 v43; // r9
  __int64 v44; // r8
  __int64 v45; // rdx
  __int64 v46; // rax
  __int64 v47; // rdx
  __int64 v48; // rax
  __int64 *v49; // rax
  __int64 v50; // r11
  __int64 *v51; // rax
  __int64 v52; // r13
  __int64 v53; // rdx
  int v54; // r8d
  __int64 v55; // rcx
  __int64 v56; // rdx
  bool v57; // zf
  int v58; // r9d
  _DWORD *v59; // r10
  unsigned __int16 v60; // dx
  unsigned __int16 *v61; // r12
  __int64 v62; // rax
  __int64 v63; // rcx
  __int16 v64; // r9
  __int64 *v65; // r10
  unsigned __int16 v66; // dx
  unsigned __int16 v67; // r8
  char v68; // r11
  unsigned int v69; // ecx
  __int64 *v70; // rax
  int v71; // r10d
  unsigned int v72; // r14d
  int v73; // r8d
  __int64 v74; // rax
  bool v75; // cc
  char v76; // r9
  unsigned int v77; // r10d
  __int64 v78; // rdx
  unsigned int v79; // esi
  _DWORD *v80; // rcx
  _DWORD *v81; // rbp
  __int64 v82; // r11
  __int64 v83; // rdx
  __int64 v84; // rax
  unsigned int v85; // ebp
  __int64 v86; // rdx
  int v87; // r8d
  char v88; // r9
  __int64 v89; // rdx
  int v90; // r10d
  __int64 v91; // r11
  unsigned int v92; // ebx
  _DWORD *v93; // rcx
  _DWORD *v94; // r12
  __int64 *v95; // rbp
  __int64 v96; // rbp
  unsigned int v97; // r15d
  __int64 v98; // rdx
  __int64 v99; // rcx
  __int64 v100; // rdx
  int v101; // r8d
  __int64 v102; // r9
  unsigned int v103; // ebx
  __int64 *v104; // r8
  __int64 v105; // rcx
  __int16 v106; // r10
  char v107; // r11
  __int64 *v108; // r9
  char *v109; // rax
  unsigned __int16 v110; // dx
  unsigned __int16 v111; // r8
  __int16 v112; // bp
  char v113; // r14
  __int64 *v114; // r11
  __int16 *v115; // rax
  unsigned __int16 v116; // dx
  unsigned __int16 v117; // r8
  unsigned int v118; // ecx
  __int16 v119; // ax
  __int64 *v120; // rax
  unsigned __int16 *v121; // r8
  int v122; // r10d
  int v123; // r11d
  __int64 v124; // rcx
  __int64 *v125; // r12
  int v126; // r13d
  unsigned __int16 v127; // dx
  __int16 v128; // r9
  __int64 *v129; // r10
  unsigned __int16 v130; // r8
  char v131; // r11
  unsigned __int16 v132; // dx
  unsigned int v133; // ecx
  unsigned __int16 *v134; // r8
  int v135; // r10d
  _WORD *v136; // r8
  int v137; // eax
  _WORD *v138; // r8
  int v139; // eax
  _WORD *v140; // r8
  int v141; // eax
  _WORD *v142; // r8
  int v143; // eax
  unsigned __int16 v144; // dx
  int v145; // r8d
  __int64 v146; // rcx
  unsigned __int16 v147; // dx
  int v148; // r8d
  int v149; // r8d
  __int64 v150; // rcx
  int v151; // r8d
  unsigned __int16 v152; // [rsp+40h] [rbp-88h] BYREF
  __int64 *v153; // [rsp+48h] [rbp-80h]
  _DWORD *v154; // [rsp+50h] [rbp-78h]
  int v155; // [rsp+58h] [rbp-70h]
  __int64 v156; // [rsp+60h] [rbp-68h]
  __int64 v157; // [rsp+68h] [rbp-60h]
  __int64 v158; // [rsp+70h] [rbp-58h] BYREF
  __int64 v159; // [rsp+78h] [rbp-50h] BYREF
  __int64 v160; // [rsp+80h] [rbp-48h]
  __int64 v161; // [rsp+88h] [rbp-40h]
  unsigned __int16 v164; // [rsp+E8h] [rbp+20h]

  v5 = 0;
  v6 = a4;
  v159 = 0LL;
  v158 = 0LL;
  v154 = 0LL;
  v9 = a1;
  v153 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  if ( a4 )
  {
    if ( !a5 )
    {
      goto LABEL_3;
    }
    v70 = *a2;
    v71 = a4;
    v72 = *((unsigned __int16 *)a2 + 34);
    v73 = 0;
    v155 = 0;
    v74 = *(_QWORD *)(*v70 + 1360);
    v75 = v74 < a4;
    v76 = 0;
    if ( v75 )
    {
      v71 = v74;
    }
    v77 = v71 - 1;
    v57 = !_BitScanReverse((unsigned int *)&v78, v77);
    if ( !v57 )
    {
      v78 = (unsigned int)(v78 + 1);
      if ( (int)v78 > 4 )
      {
        v73 = v78 - 4;
        v76 = v78 - 5;
      }
    }
    v79 = 16 * v73 + ((v77 >> v76) & 0xF);
    v80 = (_DWORD *)(a1 + 16);
    if ( !v9 || (*v80 & 0x100000) == 0 )
    {
      v81 = (_DWORD *)(v9 + 16);
      if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x80u) != 0LL )
      {
        McTemplateU0iqqddd_EtwWriteTransfer((__int64)v80, v78, a4, v79, v77, v78, v73, v76);
        v9 = a1;
        v80 = v81;
      }
      v6 = a4;
    }
    if ( v79 >= v72 )
    {
      v79 = v72 - 1;
      if ( (!v9 || (*v80 & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x80u) != 0LL )
      {
        McTemplateU0iqq_EtwWriteTransfer((__int64)v80, v78, v6, v79, v72);
      }
    }
    if ( *((_WORD *)a2[3] + (unsigned __int16)v79) < *((_WORD *)a2 + 29) )
    {
LABEL_3:
      v12 = *((_WORD *)a2 + 30);
      v13 = 0;
LABEL_4:
      v14 = a2[1];
      while ( v13 != v12 )
      {
        v14 = a2[1];
        v15 = (v13 + (unsigned int)v12) >> 1;
        v16 = v14[3 * (unsigned __int16)v15 + 1];
        v17 = &v14[3 * (unsigned __int16)v15];
        if ( v16 )
        {
          if ( a3 < *v17 )
          {
            v12 = (v13 + (unsigned int)v12) >> 1;
          }
          else
          {
            if ( a3 < *v17 + v16 )
            {
              v28 = (unsigned __int16)v15;
              v13 = (v13 + (unsigned int)v12) >> 1;
              v29 = &v14[3 * (unsigned __int16)v15];
              v159 = *v29;
              v158 = v29[1];
              goto LABEL_29;
            }
            v13 = v15 + 1;
          }
        }
        else
        {
          v18 = *((_WORD *)a2 + 32);
          v19 = 0;
          v20 = a2[4];
          v21 = 0LL;
          if ( v18 )
          {
            v22 = 0;
            v23 = v18 - 1;
            while ( 1 )
            {
              while ( 1 )
              {
                v24 = (v23 + (unsigned int)v22) >> 1;
                if ( (unsigned __int16)v15 >= *((_WORD *)v20 + 2 * (unsigned __int16)v24) )
                {
                  break;
                }
                if ( v22 == v23 )
                {
                  goto LABEL_20;
                }
                v23 = (v23 + (unsigned int)v22) >> 1;
              }
              if ( (unsigned __int16)v15 <= *((_WORD *)v20 + 2 * (unsigned __int16)v24 + 1) )
              {
                break;
              }
              v22 = v24 + 1;
              if ( (unsigned __int16)(v24 + 1) > v23 )
              {
                goto LABEL_20;
              }
            }
            v19 = 1;
            v22 = (v23 + (unsigned int)v22) >> 1;
LABEL_20:
            if ( v22 == v18 )
            {
              v22 = v18 - 1;
            }
            else if ( v22 )
            {
              if ( !v19 )
              {
                v40 = (_WORD *)v20 + 2 * v22;
                v41 = (unsigned __int16)*(v40 - 1);
                if ( (unsigned __int16)v15 <= (unsigned __int16)v41
                  || (unsigned __int16)(*v40 - v15) > (unsigned __int16)v15 - v41 )
                {
                  --v22;
                }
              }
            }
            v25 = v22;
            v14 = a2[1];
            v21 = (unsigned __int16 *)v20 + 2 * v25;
          }
          v26 = v21[1];
          v27 = *v21;
          if ( v26 + 1 >= (unsigned int)*((unsigned __int16 *)a2 + 31) )
          {
            v12 = *v21;
          }
          else
          {
            if ( !(_WORD)v27 )
            {
              v13 = v26 + 1;
              goto LABEL_4;
            }
            if ( a3 >= v14[3 * v27 - 3] + v14[3 * v27 - 2] )
            {
              v13 = v26 + 1;
            }
            else
            {
              v12 = *v21;
            }
          }
        }
      }
      v28 = v13;
LABEL_29:
      v152 = -1;
      v30 = &v14[3 * v28];
      LOWORD(v31) = -1;
      LOWORD(v28) = -1;
      if ( v13 )
      {
        v31 = (unsigned __int16)(v13 - 1);
        v152 = v13 - 1;
        LOWORD(v28) = v13 - 1;
        v11 = &v14[3 * v31];
        v153 = v11;
        if ( !v11[1] )
        {
          v112 = *((_WORD *)a2 + 32);
          v113 = 0;
          v114 = a2[4];
          v115 = 0LL;
          if ( v112 )
          {
            v116 = 0;
            v117 = v112 - 1;
            while ( 1 )
            {
              while ( 1 )
              {
                v118 = (v117 + (unsigned int)v116) >> 1;
                if ( (unsigned __int16)v31 >= *((_WORD *)v114 + 2 * (unsigned __int16)v118) )
                {
                  break;
                }
                if ( v116 == v117 )
                {
                  goto LABEL_143;
                }
                v117 = (v117 + (unsigned int)v116) >> 1;
              }
              if ( (unsigned __int16)v31 <= *((_WORD *)v114 + 2 * (unsigned __int16)v118 + 1) )
              {
                break;
              }
              v116 = v118 + 1;
              if ( (unsigned __int16)(v118 + 1) > v117 )
              {
                goto LABEL_143;
              }
            }
            v113 = 1;
            v116 = (v117 + (unsigned int)v116) >> 1;
LABEL_143:
            if ( v116 == v112 )
            {
              v116 = v112 - 1;
            }
            else if ( v116 )
            {
              if ( !v113 )
              {
                v142 = (_WORD *)v114 + 2 * v116;
                v143 = (unsigned __int16)*(v142 - 1);
                if ( (unsigned __int16)v31 <= (unsigned __int16)v143
                  || (unsigned __int16)(*v142 - v31) > (int)v31 - v143 )
                {
                  --v116;
                }
              }
            }
            v115 = (__int16 *)v114 + 2 * v116;
          }
          v119 = *v115;
          if ( v119 )
          {
            v28 = (unsigned __int16)(v119 - 1);
            v120 = a2[1];
            LOWORD(v31) = v28;
            v152 = v28;
            v11 = &v120[3 * v28];
            v10 = *v11 + v11[1];
            v153 = v11;
            goto LABEL_30;
          }
          LOWORD(v31) = -1;
          v152 = -1;
          LOWORD(v28) = -1;
        }
        v10 = *v11 + v11[1];
      }
LABEL_30:
      v32 = v28;
      v33 = *((_WORD *)a2 + 31);
      v34 = a3 + a4;
      if ( v13 < v33 )
      {
        v39 = v30[1];
        if ( v39 )
        {
          v154 = (_DWORD *)(v39 + *v30);
          v32 = v28;
        }
      }
      if ( v32 != -1 && a3 == v10 )
      {
        v36 = v11[1];
        a3 = *v11;
        v37 = *v11;
        v11[1] = v36 + a4;
LABEL_50:
        v42 = v31 + 1;
        v43 = v37 + v11[1];
        v157 = v43;
        while ( 1 )
        {
          while ( 1 )
          {
            if ( v42 >= *((_WORD *)a2 + 31) )
            {
              goto LABEL_96;
            }
            v44 = 24LL * v42;
            v37 = (__int64)a2[1];
            v45 = *(_QWORD *)(v37 + v44 + 8);
            if ( v45 )
            {
              break;
            }
            v106 = *((_WORD *)a2 + 32);
            v107 = 0;
            v108 = a2[4];
            v109 = 0LL;
            if ( v106 )
            {
              v110 = 0;
              v111 = v106 - 1;
              while ( 1 )
              {
                while ( 1 )
                {
                  v37 = (v111 + (unsigned int)v110) >> 1;
                  if ( v42 >= *((_WORD *)v108 + 2 * (unsigned __int16)v37) )
                  {
                    break;
                  }
                  if ( v110 == v111 )
                  {
                    goto LABEL_129;
                  }
                  v111 = (v111 + (unsigned int)v110) >> 1;
                }
                if ( v42 <= *((_WORD *)v108 + 2 * (unsigned __int16)v37 + 1) )
                {
                  break;
                }
                v110 = v37 + 1;
                if ( (unsigned __int16)(v37 + 1) > v111 )
                {
                  goto LABEL_129;
                }
              }
              v107 = 1;
              v110 = (v111 + (unsigned int)v110) >> 1;
LABEL_129:
              if ( v110 == v106 )
              {
                v110 = v106 - 1;
              }
              else if ( v110 )
              {
                if ( !v107 )
                {
                  v140 = (_WORD *)v108 + 2 * v110;
                  v141 = (unsigned __int16)*(v140 - 1);
                  if ( v42 <= (unsigned __int16)v141
                    || (v37 = (unsigned int)v42 - v141, (unsigned __int16)(*v140 - v42) > (int)v37) )
                  {
                    --v110;
                  }
                }
              }
              v109 = (char *)v108 + 4 * v110;
            }
            v43 = v157;
            v42 = *((_WORD *)v109 + 1) + 1;
          }
          v46 = *(_QWORD *)(v37 + 24LL * v42);
          if ( v43 < v46 )
          {
            goto LABEL_96;
          }
          v47 = v46 + v45;
          v161 = v47;
          if ( v43 < v47 )
          {
            v157 = v47;
            v11[1] = v47 - *v11;
          }
          v48 = *v11;
          LOWORD(v11) = 0;
          v160 = v48;
          LOWORD(v155) = *(_WORD *)(v37 + v44 + 16);
          v49 = *a2;
          LODWORD(v154) = 0;
          v50 = *v49;
          v51 = a2[1];
          v156 = v50;
          v52 = v51[(unsigned __int64)v44 / 8 + 1];
          v164 = *((_WORD *)a2 + 34);
          if ( !v52 )
          {
            break;
          }
          v53 = *(_QWORD *)(v50 + 1360);
          v54 = 0;
          v55 = 0LL;
          if ( v53 >= v52 )
          {
            LODWORD(v53) = v52;
          }
          v56 = (unsigned int)(v53 - 1);
          v57 = !_BitScanReverse((unsigned int *)&v58, v56);
          if ( !v57 && ++v58 > 4 )
          {
            v54 = v58 - 4;
            v55 = (unsigned int)(v58 - 5);
          }
          LODWORD(v11) = 16 * v54 + (((unsigned int)v56 >> v55) & 0xF);
          v59 = (_DWORD *)(a1 + 16);
          if ( !a1 || (*v59 & 0x100000) == 0 )
          {
            v154 = (_DWORD *)(a1 + 16);
            if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x80u) != 0LL )
            {
              McTemplateU0iqqddd_EtwWriteTransfer(v55, v56, v52, (int)v11, v56, v58, v54, v55);
              v59 = v154;
              v50 = v156;
            }
          }
          if ( (unsigned int)v11 >= v164 )
          {
            LODWORD(v11) = v164 - 1;
            if ( (!a1 || (*v59 & 0x100000) == 0)
              && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x80u) != 0LL )
            {
              McTemplateU0iqq_EtwWriteTransfer(v164, v56, v52, (int)v11, v164);
LABEL_250:
              v50 = v156;
            }
          }
          v60 = v42;
          --*((_WORD *)a2[3] + (unsigned __int16)v11);
          --*((_WORD *)a2 + 37);
          *(_QWORD *)(v50 + 1368) -= a2[1][3 * v42 + 1];
          v61 = (unsigned __int16 *)a2[4];
          do
          {
            v62 = v60++;
            v63 = 3 * v62;
            a2[1][v63 + 1] = 0LL;
            LOWORD(a2[1][v63 + 2]) = -1;
          }
          while ( v60 <= v42 );
          while ( 1 )
          {
            v64 = *((_WORD *)a2 + 32);
            if ( !v64 )
            {
              goto LABEL_161;
            }
            v65 = a2[4];
            v66 = 0;
            v67 = v64 - 1;
            v68 = 0;
            while ( 1 )
            {
              while ( 1 )
              {
                v69 = (v67 + (unsigned int)v66) >> 1;
                if ( v42 >= *((_WORD *)v65 + 2 * (unsigned __int16)v69) )
                {
                  break;
                }
                if ( v66 == v67 )
                {
                  goto LABEL_150;
                }
                v67 = (v67 + (unsigned int)v66) >> 1;
              }
              if ( v42 <= *((_WORD *)v65 + 2 * (unsigned __int16)v69 + 1) )
              {
                break;
              }
              v66 = v69 + 1;
              if ( (unsigned __int16)(v69 + 1) > v67 )
              {
                goto LABEL_150;
              }
            }
            v68 = 1;
            v66 = (v67 + (unsigned int)v66) >> 1;
LABEL_150:
            if ( v66 == v64 )
            {
              v66 = v64 - 1;
            }
            else if ( v66 )
            {
              if ( !v68 )
              {
                v136 = (_WORD *)v65 + 2 * v66;
                v137 = (unsigned __int16)*(v136 - 1);
                if ( v42 <= (unsigned __int16)v137 || (unsigned __int16)(*v136 - v42) > v42 - v137 )
                {
                  --v66;
                }
              }
            }
            v121 = (unsigned __int16 *)v65 + 2 * v66;
            v122 = v121[1];
            v123 = v42 - 1;
            if ( v122 == v123 )
            {
              break;
            }
            if ( *v121 == v42 + 1 )
            {
              *v121 = v42;
              if ( v66 && *(v121 - 1) == v123 )
              {
                *(v121 - 1) = v122;
                v149 = *((unsigned __int16 *)a2 + 32);
                if ( v66 < v149 - 1 )
                {
                  v150 = (__int64)a2[4] + 4 * v66;
                  memmove((void *)v150, (const void *)(v150 + 4), 4LL * (v149 - v66 - 1));
                }
LABEL_216:
                --*((_WORD *)a2 + 32);
                goto LABEL_162;
              }
              goto LABEL_162;
            }
            if ( (unsigned __int16)v122 < v42 )
            {
              ++v66;
            }
            v124 = *((unsigned __int16 *)a2 + 32);
            if ( (_DWORD)v124 != 64 )
            {
              v61 += 2 * v66;
              if ( v66 < (unsigned __int16)v124 )
              {
                memmove(v61 + 2, v61, 4 * (v124 - v66));
              }
LABEL_161:
              *v61 = v42;
              v61[1] = v42;
              ++*((_WORD *)a2 + 32);
              goto LABEL_162;
            }
            NtfsCompactCachedRuns(v124, a2, v42, v42, 1);
          }
          v121[1] = v42;
          if ( v66 < *((unsigned __int16 *)a2 + 32) - 1 && v121[2] == v42 + 1 )
          {
            v144 = v66 + 1;
            v121[1] = v121[3];
            v145 = *((unsigned __int16 *)a2 + 32);
            if ( v144 < v145 - 1 )
            {
              v146 = (__int64)a2[4] + 4 * v144;
              memmove((void *)v146, (const void *)(v146 + 4), 4LL * (v145 - v144 - 1));
              --*((_WORD *)a2 + 32);
              goto LABEL_162;
            }
            goto LABEL_216;
          }
LABEL_162:
          v125 = a2[5];
          v126 = (unsigned __int16)v155;
          v127 = v155;
          do
          {
            v37 = v127++;
            *((_WORD *)a2[2] + v37) = -1;
          }
          while ( v127 <= (unsigned __int16)v126 );
          while ( 1 )
          {
            v128 = *((_WORD *)a2 + 33);
            if ( !v128 )
            {
              goto LABEL_184;
            }
            v129 = a2[5];
            v130 = v128 - 1;
            v131 = 0;
            v132 = 0;
            while ( 1 )
            {
              while ( 1 )
              {
                v133 = (v130 + (unsigned int)v132) >> 1;
                if ( (unsigned __int16)v126 >= *((_WORD *)v129 + 2 * (unsigned __int16)v133) )
                {
                  break;
                }
                if ( v132 == v130 )
                {
                  goto LABEL_173;
                }
                v130 = (v130 + (unsigned int)v132) >> 1;
              }
              if ( (unsigned __int16)v126 <= *((_WORD *)v129 + 2 * (unsigned __int16)v133 + 1) )
              {
                break;
              }
              v132 = v133 + 1;
              if ( (unsigned __int16)(v133 + 1) > v130 )
              {
                goto LABEL_173;
              }
            }
            v131 = 1;
            v132 = (v130 + (unsigned int)v132) >> 1;
LABEL_173:
            if ( v132 == v128 )
            {
              v132 = v128 - 1;
            }
            else if ( v132 )
            {
              if ( !v131 )
              {
                v138 = (_WORD *)v129 + 2 * v132;
                v139 = (unsigned __int16)*(v138 - 1);
                if ( (unsigned __int16)v126 <= (unsigned __int16)v139 || (unsigned __int16)(*v138 - v126) > v126 - v139 )
                {
                  --v132;
                }
              }
            }
            v134 = (unsigned __int16 *)v129 + 2 * v132;
            v135 = v134[1];
            if ( v135 == v126 - 1 )
            {
              break;
            }
            v37 = (unsigned int)(v126 + 1);
            if ( *v134 == (_DWORD)v37 )
            {
              *v134 = v126;
              if ( v132 && *(v134 - 1) == v126 - 1 )
              {
                *(v134 - 1) = v135;
                v151 = *((unsigned __int16 *)a2 + 33);
                v37 = (__int64)a2[5];
                if ( v132 < v151 - 1 )
                {
                  memmove((void *)(v37 + 4LL * v132), (const void *)(v37 + 4LL * v132 + 4), 4LL * (v151 - v132 - 1));
                  --*((_WORD *)a2 + 33);
                  goto LABEL_185;
                }
LABEL_210:
                --*((_WORD *)a2 + 33);
                goto LABEL_185;
              }
              goto LABEL_185;
            }
            if ( (unsigned __int16)v135 < (unsigned __int16)v126 )
            {
              ++v132;
            }
            v37 = *((unsigned __int16 *)a2 + 33);
            if ( (_DWORD)v37 != 64 )
            {
              v125 = (__int64 *)((char *)v125 + 4 * v132);
              if ( v132 < (unsigned __int16)v37 )
              {
                memmove((char *)v125 + 4, v125, 4 * (v37 - v132));
              }
LABEL_184:
              *(_WORD *)v125 = v126;
              *((_WORD *)v125 + 1) = v126;
              ++*((_WORD *)a2 + 33);
              goto LABEL_185;
            }
            NtfsCompactCachedRuns(v37, a2, v126, v126, 0);
          }
          v134[1] = v126;
          v37 = (unsigned int)*((unsigned __int16 *)a2 + 33) - 1;
          if ( v132 < (int)v37 )
          {
            v37 = (unsigned int)(v126 + 1);
            if ( v134[2] == (_DWORD)v37 )
            {
              v147 = v132 + 1;
              v134[1] = v134[3];
              v148 = *((unsigned __int16 *)a2 + 33);
              v37 = (__int64)a2[5];
              if ( v147 < v148 - 1 )
              {
                memmove((void *)(v37 + 4LL * v147), (const void *)(v37 + 4LL * v147 + 4), 4LL * (v148 - v147 - 1));
              }
              goto LABEL_210;
            }
          }
LABEL_185:
          v11 = v153;
          if ( *v153 != v160 || !v153[1] )
          {
            NtfsLookupCachedLcn(v37, (__int64)a2, a3, 0, &v159, &v158, &v152);
            LOWORD(v31) = v152;
            v37 = 3LL * v152;
            v11 = &a2[1][3 * v152];
            v153 = v11;
            v42 = v152 + 1;
          }
          v43 = v157;
          v5 = 0;
          if ( v157 == v161 )
          {
            goto LABEL_96;
          }
        }
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x80u) != 0LL )
        {
          McTemplateU0_EtwWriteTransfer(v37, &bitmpsup_c20473);
        }
        MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"!\"Looking up BinIndex for a zero length free run!\"");
        goto LABEL_250;
      }
      if ( v13 >= v33 )
      {
        return NtfsInsertCachedLcnAtIndex(a1, (__int64)a2, a3, a4, v13) != 0;
      }
      v36 = v30[1];
      if ( !v36 )
      {
        return NtfsInsertCachedLcnAtIndex(a1, (__int64)a2, a3, a4, v13) != 0;
      }
      v37 = *v30;
      if ( v34 < *v30 )
      {
        return NtfsInsertCachedLcnAtIndex(a1, (__int64)a2, a3, a4, v13) != 0;
      }
      v38 = v154;
      if ( a3 < v37 )
      {
        *v30 = a3;
        v82 = a3;
        v37 = a3;
        v83 = a3;
        if ( v34 <= (__int64)v38 )
        {
          v84 = (__int64)v38 - a3;
LABEL_93:
          v30[1] = v84;
          v11 = v30;
          v153 = v30;
          if ( v34 <= (__int64)v38 )
          {
            v37 = v83;
          }
          v152 = v13;
          LOWORD(v31) = v13;
          if ( v34 > (__int64)v38 )
          {
            goto LABEL_50;
          }
LABEL_96:
          v85 = *((unsigned __int16 *)a2 + 34);
          if ( !v36 )
          {
            v94 = (_DWORD *)(a1 + 16);
            if ( (!a1 || (*v94 & 0x100000) == 0)
              && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x80u) != 0LL )
            {
              McTemplateU0_EtwWriteTransfer(v37, &bitmpsup_c20473);
            }
            MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"!\"Looking up BinIndex for a zero length free run!\"");
            LOWORD(v92) = 0;
            goto LABEL_107;
          }
          LODWORD(v86) = v36;
          v87 = 0;
          v88 = 0;
          if ( *(_QWORD *)(**a2 + 1360) < v36 )
          {
            v86 = *(_QWORD *)(**a2 + 1360);
          }
          v89 = (unsigned int)(v86 - 1);
          v57 = !_BitScanReverse((unsigned int *)&v90, v89);
          if ( !v57 && ++v90 > 4 )
          {
            v87 = v90 - 4;
            v88 = v90 - 5;
          }
          v91 = a1;
          v92 = 16 * v87 + (((unsigned int)v89 >> v88) & 0xF);
          v93 = (_DWORD *)(a1 + 16);
          if ( (!a1 || (*v93 & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x80u) != 0LL )
          {
            McTemplateU0iqqddd_EtwWriteTransfer((__int64)v93, v89, v36, v92, v89, v90, v87, v88);
            v91 = a1;
            v93 = (_DWORD *)(a1 + 16);
          }
          v94 = v93;
          if ( v92 < v85 )
          {
LABEL_107:
            v95 = v153;
            --*((_WORD *)a2[3] + (unsigned __int16)v92);
            v96 = v95[1];
            v97 = *((unsigned __int16 *)a2 + 34);
            if ( v96 )
            {
              v98 = *(_QWORD *)(**a2 + 1360);
              v99 = 0LL;
              if ( v98 >= v96 )
              {
                LODWORD(v98) = v96;
              }
              v100 = (unsigned int)(v98 - 1);
              v57 = !_BitScanReverse((unsigned int *)&v101, v100);
              if ( !v57 && ++v101 > 4 )
              {
                v5 = v101 - 4;
                v99 = (unsigned int)(v101 - 5);
              }
              v102 = a1;
              v103 = 16 * v5 + (((unsigned int)v100 >> v99) & 0xF);
              if ( (!a1 || (*v94 & 0x100000) == 0)
                && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x80u) != 0LL )
              {
                McTemplateU0iqqddd_EtwWriteTransfer(v99, v100, v96, v103, v100, v101, v5, v99);
                v102 = a1;
              }
              if ( v103 >= v97 )
              {
                v103 = v97 - 1;
                if ( (!v102 || (*(_DWORD *)(v102 + 16) & 0x100000) == 0)
                  && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x80u) != 0LL )
                {
                  McTemplateU0iqq_EtwWriteTransfer(v99, v100, v96, v103, v97);
                }
              }
              LOWORD(v5) = v103;
            }
            else
            {
              if ( (!a1 || (*v94 & 0x100000) == 0)
                && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x80u) != 0LL )
              {
                McTemplateU0_EtwWriteTransfer((unsigned __int16)v92, &bitmpsup_c20473);
              }
              MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"!\"Looking up BinIndex for a zero length free run!\"");
            }
            v104 = v153;
            ++*((_WORD *)a2[3] + (unsigned __int16)v5);
            v105 = **a2;
            *(_QWORD *)(v105 + 1368) += v104[1] - v36;
            NtfsGrowLengthInCachedLcn(v105, (__int64)a2, v104, v31);
            return 1;
          }
          v92 = v85 - 1;
          if ( v91 )
          {
            if ( (*v93 & 0x100000) != 0 )
            {
              goto LABEL_107;
            }
            v94 = (_DWORD *)(v91 + 16);
          }
          if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x80u) != 0LL )
          {
            McTemplateU0iqq_EtwWriteTransfer((__int64)v93, v89, v36, v92, v85);
          }
          goto LABEL_107;
        }
      }
      else
      {
        if ( v34 <= (__int64)v154 )
        {
          return 1;
        }
        v82 = *v30;
        v83 = *v30;
      }
      v84 = v34 - v82;
      goto LABEL_93;
    }
  }
  return 0;
}
