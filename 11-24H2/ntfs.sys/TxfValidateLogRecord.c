/*
 * XREFs of TxfValidateLogRecord
 * Callers:
 *     TxfProcessRedoCancelRecord
 *     TxfRollforwardRedo
 *     TxfTransDoNextUndo
 *     TxfWriteUsnRecordsAtCommit
 * Callees:
 *     Feature_1656725818__private_IsEnabledDeviceUsageNoInline
 *     Feature_2836283705__private_IsEnabledDeviceUsageNoInline
 *     Feature_3000215864__private_IsEnabledDeviceUsageNoInline
 *     Feature_3283591481__private_IsEnabledDeviceUsageNoInline
 *     Feature_3506585915__private_IsEnabledDeviceUsageNoInline
 *     Feature_3686244667__private_IsEnabledDeviceUsageNoInline
 *     Feature_3859251513__private_IsEnabledDeviceUsageNoInline
 *     Feature_765099320__private_IsEnabledDeviceUsageNoInline
 */

bool __fastcall TxfValidateLogRecord(unsigned __int16 *a1, int a2)
{
  unsigned int v3; // r8d
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  bool v12; // cf
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  unsigned int v19; // ebp
  char v20; // si
  __int64 v21; // rax
  __int64 v22; // rcx
  int v23; // eax
  __int64 v24; // rax
  __int64 v25; // rcx
  int v26; // eax
  int v27; // eax
  __int64 v28; // rdx
  unsigned int v29; // eax
  int v30; // eax
  _DWORD *v31; // r14
  int v32; // eax
  unsigned __int64 v33; // rdx
  bool v34; // cc
  unsigned int v36; // eax
  __int64 v37; // rcx
  __int64 v38; // rax
  int v39; // eax
  BOOL v40; // eax
  __int64 v41; // rax
  __int64 v42; // rcx
  int v43; // eax
  __int64 v44; // rax
  __int64 v45; // rcx
  int v46; // eax
  __int64 v47; // rax
  __int64 v48; // rcx
  int v49; // eax
  __int64 v50; // rax
  __int64 v51; // rcx
  unsigned __int64 v52; // rcx
  __int64 v53; // rax
  unsigned __int64 v54; // rax
  bool v55; // cc
  int v56; // eax
  int v57; // ecx
  int v58; // eax
  __int64 v59; // rax
  __int64 v60; // rcx
  int v61; // eax
  __int64 v62; // rdx
  unsigned int v63; // eax
  int v64; // eax
  __int64 v65; // rax
  __int64 v66; // rcx
  int v67; // eax
  __int64 v68; // rax
  __int64 v69; // rcx
  int v70; // eax
  __int64 v71; // rdx
  unsigned int v72; // eax
  int v73; // eax
  __int64 v74; // rdx
  unsigned int v75; // eax
  __int64 v76; // rcx
  __int64 v77; // rax
  __int64 v78; // rcx
  int v79; // eax
  __int64 v80; // rdx
  unsigned int v81; // eax
  int v82; // eax
  __int64 v83; // rdx
  unsigned int v84; // eax
  int v85; // eax
  __int64 v86; // rdx
  unsigned int v87; // eax
  __int64 v88; // rcx
  __int64 v89; // rax
  __int64 v90; // rcx
  int v91; // eax
  __int64 v92; // rdx
  unsigned int v93; // eax
  int v94; // eax
  __int64 v95; // rdx
  unsigned int v96; // eax
  int v97; // eax
  __int64 v98; // rdx
  unsigned int v99; // eax
  int v100; // eax
  int v101; // eax
  ULONG *v102; // rdx
  __int64 v103; // r8
  unsigned int v104; // eax
  int v105; // eax
  bool v106; // zf
  __int64 v107; // rax
  __int64 v108; // rcx
  int v109; // ecx
  int v110; // ecx
  int v111; // ecx
  bool v112; // cf
  __int64 v113; // rcx
  __int64 v114; // rax
  int v115; // eax
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v117; // rax
  __int64 v118; // rcx
  __int64 v119; // rax
  __int64 v120; // rcx
  int v121; // eax
  __int64 v122; // rdx
  unsigned int v123; // eax
  int v124; // eax
  __int64 v125; // rax
  __int64 v126; // rcx
  int v127; // eax
  __int64 v128; // rax
  __int64 v129; // rcx
  unsigned int v130; // eax
  bool v131; // cc
  __int64 v132; // rax
  __int64 v133; // rcx
  int v134; // eax
  __int64 v135; // rax
  __int64 v136; // rcx
  int v137; // eax
  __int64 v138; // rax
  __int64 v139; // rcx
  __int64 v140; // rax
  __int64 v141; // rcx
  __int64 v142; // rax
  __int64 v143; // rcx
  bool v144; // cf
  int v145; // ecx
  int v146; // ecx
  int v147; // ecx
  int v148; // ecx
  __int64 v149; // rax
  __int64 v150; // rcx
  int v151; // eax
  int v152; // eax
  __int64 v153; // rcx
  __int64 v154; // rax
  int v155; // eax
  __int64 v156; // rdx
  unsigned int v157; // eax
  __int64 v158; // rcx
  __int64 v159; // rax
  __int64 v160; // rcx
  int v161; // eax
  __int64 v162; // rax
  __int64 v163; // rcx
  int v164; // eax
  int v165; // eax
  __int64 v166; // rdx
  unsigned int v167; // eax
  __int64 v168; // rcx
  int v169; // ecx
  int v170; // ecx
  int v171; // ecx
  int v172; // ecx
  __int64 v173; // rax
  __int64 v174; // rcx
  int v175; // eax
  __int64 v176; // r9
  unsigned int v177; // r8d
  unsigned int v178; // ecx
  int v179; // eax
  unsigned __int64 v180; // rdx
  unsigned __int16 v181; // ax

  if ( (unsigned int)(a2 - 80) > 0x2FFB0 )
  {
    return 0;
  }
  v3 = *((_DWORD *)a1 + 16);
  if ( v3 != a2 )
  {
    return 0;
  }
  v4 = *a1 - 1;
  if ( !v4 )
  {
    goto LABEL_15;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    goto LABEL_15;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    goto LABEL_15;
  }
  v7 = v6 - 1;
  if ( !v7 || (v8 = v7 - 4) == 0 || (v9 = v8 - 8) == 0 )
  {
    v12 = v3 < 0x60;
    return !v12;
  }
  v10 = v9 - 16;
  if ( !v10 )
  {
    v12 = v3 < 0x70;
    return !v12;
  }
  if ( v10 != 33 )
  {
    return 0;
  }
LABEL_15:
  v13 = *((_DWORD *)a1 + 1);
  if ( v13 > 13 )
  {
    if ( v13 > 19 )
    {
      v169 = v13 - 20;
      if ( !v169 )
      {
        if ( v3 < 0x78 || !*((_QWORD *)a1 + 10) && a1[44] )
        {
          return 0;
        }
        v20 = 1;
        if ( !(unsigned int)Feature_3686244667__private_IsEnabledDeviceUsageNoInline() )
        {
          if ( a1[45] + 2 * (unsigned int)a1[44] > *((_DWORD *)a1 + 16) )
          {
            return 0;
          }
          goto LABEL_256;
        }
LABEL_250:
        v113 = *((unsigned int *)a1 + 16);
        v114 = a1[45];
        if ( (unsigned int)v114 > (unsigned int)v113
          || (v34 = 2 * (unsigned __int64)a1[44] <= v113 - v114, v115 = 1, !v34) )
        {
          v115 = 0;
        }
        if ( !v115 )
        {
          return 0;
        }
LABEL_256:
        IsEnabledDeviceUsageNoInline = Feature_3686244667__private_IsEnabledDeviceUsageNoInline();
LABEL_257:
        if ( IsEnabledDeviceUsageNoInline )
        {
          v117 = a1[49];
          v118 = *((unsigned int *)a1 + 16);
          if ( (unsigned int)v117 <= (unsigned int)v118 )
          {
            v52 = v118 - v117;
            v53 = a1[48];
            goto LABEL_110;
          }
          goto LABEL_113;
        }
        v58 = a1[49];
        v57 = a1[48];
        goto LABEL_417;
      }
      v170 = v169 - 1;
      if ( v170 )
      {
        v171 = v170 - 1;
        if ( !v171 )
        {
          if ( v3 < 0x58 )
          {
            return 0;
          }
          v20 = 1;
          if ( (unsigned int)Feature_3859251513__private_IsEnabledDeviceUsageNoInline() )
          {
            if ( a1[41] != 40 || (v175 = 1, a1[42] < 0x58u) )
            {
              v175 = 0;
            }
            if ( !v175 )
            {
              return 0;
            }
          }
          if ( (unsigned int)Feature_3686244667__private_IsEnabledDeviceUsageNoInline() )
          {
            v176 = a1[42];
            v177 = *((_DWORD *)a1 + 16);
            if ( (unsigned int)v176 <= v177 )
            {
              v55 = a1[40] * a1[41] <= (unsigned __int64)v177 - v176;
LABEL_112:
              v56 = 1;
              if ( v55 )
              {
                goto LABEL_114;
              }
              goto LABEL_113;
            }
            goto LABEL_113;
          }
          v178 = a1[42] + a1[40] * a1[41];
          goto LABEL_418;
        }
        v172 = v171 - 1;
        if ( !v172 )
        {
          if ( v3 < 0x60 )
          {
            return 0;
          }
          v20 = 1;
          if ( (unsigned int)Feature_3686244667__private_IsEnabledDeviceUsageNoInline() )
          {
            v173 = *((unsigned int *)a1 + 22);
            v174 = *((unsigned int *)a1 + 16);
            if ( (unsigned int)v173 <= (unsigned int)v174 )
            {
              v52 = v174 - v173;
              v54 = *((unsigned int *)a1 + 23);
              goto LABEL_111;
            }
            goto LABEL_113;
          }
          v130 = *((_DWORD *)a1 + 22) + *((_DWORD *)a1 + 23);
          goto LABEL_290;
        }
        if ( v172 != 1 )
        {
          return 0;
        }
        v144 = v3 < 0x54;
      }
      else
      {
        v179 = Feature_765099320__private_IsEnabledDeviceUsageNoInline();
        v180 = *((unsigned int *)a1 + 16);
        if ( v179 )
        {
          if ( (unsigned int)v180 < 0x58 )
          {
            return 0;
          }
          v181 = a1[42];
          return v181 && (v181 & 0xF) == 0 && a1[43] == 88 && ((unsigned __int64)a1[42] >> 3) + 88 <= v180;
        }
        v144 = (unsigned int)v180 < 0x58;
      }
    }
    else
    {
      if ( v13 != 19 )
      {
        v145 = v13 - 14;
        if ( !v145 )
        {
          if ( v3 < 0x68 || !*((_QWORD *)a1 + 11) && a1[48] )
          {
            return 0;
          }
          IsEnabledDeviceUsageNoInline = Feature_3686244667__private_IsEnabledDeviceUsageNoInline();
          v20 = 1;
          goto LABEL_257;
        }
        v146 = v145 - 1;
        if ( v146 )
        {
          v147 = v146 - 1;
          if ( !v147 || (v148 = v147 - 1) == 0 )
          {
            if ( v3 < 0x6C || !*((_QWORD *)a1 + 10) && a1[44] )
            {
              return 0;
            }
            v20 = 1;
            if ( (unsigned int)Feature_3686244667__private_IsEnabledDeviceUsageNoInline() )
            {
              v159 = a1[45];
              v160 = *((unsigned int *)a1 + 16);
              if ( (unsigned int)v159 > (unsigned int)v160
                || (v34 = 2 * (unsigned __int64)a1[44] <= v160 - v159, v161 = 1, !v34) )
              {
                v161 = 0;
              }
              if ( !v161 )
              {
                return 0;
              }
            }
            else if ( a1[45] + 2 * (unsigned int)a1[44] > *((_DWORD *)a1 + 16) )
            {
              return 0;
            }
            if ( (unsigned int)Feature_3686244667__private_IsEnabledDeviceUsageNoInline() )
            {
              v162 = a1[49];
              v163 = *((unsigned int *)a1 + 16);
              if ( (unsigned int)v162 > (unsigned int)v163
                || (v34 = 2 * (unsigned __int64)a1[48] <= v163 - v162, v164 = 1, !v34) )
              {
                v164 = 0;
              }
              if ( !v164 )
              {
                return 0;
              }
            }
            else if ( a1[49] + 2 * (unsigned int)a1[48] > *((_DWORD *)a1 + 16) )
            {
              return 0;
            }
            v165 = Feature_3686244667__private_IsEnabledDeviceUsageNoInline();
            v166 = a1[53];
            if ( v165 )
            {
              v167 = *((_DWORD *)a1 + 16);
              if ( (unsigned int)v166 <= v167 )
              {
                v168 = v167;
                v54 = a1[52];
                v52 = v168 - v166;
                goto LABEL_111;
              }
              goto LABEL_113;
            }
            v130 = v166 + a1[52];
            goto LABEL_290;
          }
          if ( v148 != 1 )
          {
            return 0;
          }
          if ( v3 < 0x78 || !*((_QWORD *)a1 + 10) && a1[44] )
          {
            return 0;
          }
          v20 = 1;
          if ( (unsigned int)Feature_3686244667__private_IsEnabledDeviceUsageNoInline() )
          {
            v149 = a1[45];
            v150 = *((unsigned int *)a1 + 16);
            if ( (unsigned int)v149 > (unsigned int)v150
              || (v34 = 2 * (unsigned __int64)a1[44] <= v150 - v149, v151 = 1, !v34) )
            {
              v151 = 0;
            }
            if ( !v151 )
            {
              return 0;
            }
          }
          else if ( a1[45] + 2 * (unsigned int)a1[44] > *((_DWORD *)a1 + 16) )
          {
            return 0;
          }
          v152 = Feature_3686244667__private_IsEnabledDeviceUsageNoInline();
        }
        else
        {
          if ( v3 < 0x70 || !*((_QWORD *)a1 + 11) && a1[48] )
          {
            return 0;
          }
          v152 = Feature_3686244667__private_IsEnabledDeviceUsageNoInline();
          v20 = 1;
        }
        if ( v152 )
        {
          v153 = *((unsigned int *)a1 + 16);
          v154 = a1[49];
          if ( (unsigned int)v154 > (unsigned int)v153
            || (v34 = 2 * (unsigned __int64)a1[48] <= v153 - v154, v155 = 1, !v34) )
          {
            v155 = 0;
          }
          if ( !v155 )
          {
            return 0;
          }
        }
        else if ( a1[49] + 2 * (unsigned int)a1[48] > *((_DWORD *)a1 + 16) )
        {
          return 0;
        }
        if ( (unsigned int)Feature_3686244667__private_IsEnabledDeviceUsageNoInline() )
        {
          v156 = a1[53];
          v157 = *((_DWORD *)a1 + 16);
          if ( (unsigned int)v156 <= v157 )
          {
            v158 = v157;
            v53 = a1[52];
            v52 = v158 - v156;
            goto LABEL_110;
          }
          goto LABEL_113;
        }
        v57 = a1[52];
        v58 = a1[53];
LABEL_417:
        v178 = v58 + 2 * v57;
LABEL_418:
        v131 = v178 <= *((_DWORD *)a1 + 16);
LABEL_419:
        if ( v131 )
        {
          return v20;
        }
        return 0;
      }
      v144 = v3 < 0x50;
    }
    return !v144;
  }
  if ( v13 == 13 )
  {
    v144 = v3 < 0x58;
    return !v144;
  }
  if ( v13 > 7 )
  {
    v109 = v13 - 8;
    if ( !v109 )
    {
      v112 = v3 < 0x70;
      goto LABEL_246;
    }
    v110 = v109 - 1;
    if ( !v110 )
    {
      if ( v3 < 0xB0 || !*((_QWORD *)a1 + 10) && a1[44] )
      {
        return 0;
      }
      v20 = 1;
      if ( (unsigned int)Feature_3686244667__private_IsEnabledDeviceUsageNoInline() )
      {
        v132 = a1[45];
        v133 = *((unsigned int *)a1 + 16);
        if ( (unsigned int)v132 > (unsigned int)v133
          || (v34 = 2 * (unsigned __int64)a1[44] <= v133 - v132, v134 = 1, !v34) )
        {
          v134 = 0;
        }
        if ( !v134 )
        {
          return 0;
        }
      }
      else if ( a1[45] + 2 * (unsigned int)a1[44] > *((_DWORD *)a1 + 16) )
      {
        return 0;
      }
      if ( (unsigned int)Feature_3686244667__private_IsEnabledDeviceUsageNoInline() )
      {
        v135 = a1[49];
        v136 = *((unsigned int *)a1 + 16);
        if ( (unsigned int)v135 > (unsigned int)v136
          || (v34 = 2 * (unsigned __int64)a1[48] <= v136 - v135, v137 = 1, !v34) )
        {
          v137 = 0;
        }
        if ( !v137 )
        {
          return 0;
        }
      }
      else if ( a1[49] + 2 * (unsigned int)a1[48] > *((_DWORD *)a1 + 16) )
      {
        return 0;
      }
      if ( !(unsigned int)Feature_3506585915__private_IsEnabledDeviceUsageNoInline() )
      {
        return v20;
      }
      v138 = *((_QWORD *)a1 + 17);
      if ( v138 >= 0 )
      {
        v139 = *((_QWORD *)a1 + 16);
        if ( v139 >= 0 && v139 <= v138 )
        {
          v140 = *((_QWORD *)a1 + 15);
          if ( v140 >= 0 )
          {
            v141 = *((_QWORD *)a1 + 14);
            if ( v141 >= 0 && v141 <= v140 )
            {
              v142 = *((_QWORD *)a1 + 19);
              if ( v142 >= 0 )
              {
                v143 = *((_QWORD *)a1 + 18);
                if ( v143 >= 0 )
                {
                  v34 = v143 <= v142;
                  v40 = 1;
                  if ( v34 )
                  {
                    goto LABEL_81;
                  }
                }
              }
            }
          }
        }
      }
      goto LABEL_76;
    }
    v111 = v110 - 1;
    if ( v111 )
    {
      if ( (unsigned int)(v111 - 1) > 1 )
      {
        return 0;
      }
      v112 = v3 < 0x68;
LABEL_246:
      if ( v112 || !*((_QWORD *)a1 + 10) && a1[44] )
      {
        return 0;
      }
      v20 = 1;
      if ( !(unsigned int)Feature_3686244667__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( a1[45] + 2 * (unsigned int)a1[44] > *((_DWORD *)a1 + 16) )
        {
          return 0;
        }
        goto LABEL_256;
      }
      goto LABEL_250;
    }
    if ( v3 < 0x94 || !*((_QWORD *)a1 + 10) && a1[44] )
    {
      return 0;
    }
    v20 = 1;
    if ( (unsigned int)Feature_3686244667__private_IsEnabledDeviceUsageNoInline() )
    {
      v119 = a1[45];
      v120 = *((unsigned int *)a1 + 16);
      if ( (unsigned int)v119 > (unsigned int)v120
        || (v34 = 2 * (unsigned __int64)a1[44] <= v120 - v119, v121 = 1, !v34) )
      {
        v121 = 0;
      }
      if ( !v121 )
      {
        return 0;
      }
    }
    else if ( a1[45] + 2 * (unsigned int)a1[44] > *((_DWORD *)a1 + 16) )
    {
      return 0;
    }
    if ( !*((_QWORD *)a1 + 12) && a1[52] )
    {
      return 0;
    }
    if ( (unsigned int)Feature_3686244667__private_IsEnabledDeviceUsageNoInline() )
    {
      v122 = a1[53];
      v123 = *((_DWORD *)a1 + 16);
      if ( (unsigned int)v122 > v123
        || (v34 = 2 * (unsigned __int64)a1[52] <= (unsigned __int64)v123 - v122, v124 = 1, !v34) )
      {
        v124 = 0;
      }
      if ( !v124 )
      {
        return 0;
      }
    }
    else if ( a1[53] + 2 * (unsigned int)a1[52] > *((_DWORD *)a1 + 16) )
    {
      return 0;
    }
    if ( (unsigned int)Feature_3686244667__private_IsEnabledDeviceUsageNoInline() )
    {
      v125 = *((unsigned int *)a1 + 31);
      v126 = *((unsigned int *)a1 + 16);
      if ( (unsigned int)v125 > (unsigned int)v126
        || (v34 = *((unsigned int *)a1 + 32) <= (unsigned __int64)(v126 - v125), v127 = 1, !v34) )
      {
        v127 = 0;
      }
      if ( !v127 )
      {
        return 0;
      }
    }
    else if ( (unsigned int)(*((_DWORD *)a1 + 31) + *((_DWORD *)a1 + 32)) > *((_DWORD *)a1 + 16) )
    {
      return 0;
    }
    if ( (unsigned int)Feature_3686244667__private_IsEnabledDeviceUsageNoInline() )
    {
      v128 = *((unsigned int *)a1 + 33);
      v129 = *((unsigned int *)a1 + 16);
      if ( (unsigned int)v128 <= (unsigned int)v129 )
      {
        v52 = v129 - v128;
        v54 = *((unsigned int *)a1 + 34);
        goto LABEL_111;
      }
      goto LABEL_113;
    }
    v130 = *((_DWORD *)a1 + 33) + *((_DWORD *)a1 + 34);
LABEL_290:
    v131 = v130 <= *((_DWORD *)a1 + 16);
    goto LABEL_419;
  }
  if ( v13 == 7 )
  {
    if ( v3 < 0xA8 || !*((_QWORD *)a1 + 10) && a1[44] )
    {
      return 0;
    }
    v20 = 1;
    if ( (unsigned int)Feature_3686244667__private_IsEnabledDeviceUsageNoInline() )
    {
      v107 = a1[45];
      v108 = *((unsigned int *)a1 + 16);
      if ( (unsigned int)v107 <= (unsigned int)v108 )
      {
        v52 = v108 - v107;
        v53 = a1[44];
        goto LABEL_110;
      }
      goto LABEL_113;
    }
    v57 = a1[44];
    v58 = a1[45];
    goto LABEL_417;
  }
  v14 = v13 - 1;
  if ( !v14 )
  {
    if ( v3 < 0xC8 || !*((_QWORD *)a1 + 10) && a1[44] )
    {
      return 0;
    }
    v20 = 1;
    if ( (unsigned int)Feature_3686244667__private_IsEnabledDeviceUsageNoInline() )
    {
      v89 = a1[45];
      v90 = *((unsigned int *)a1 + 16);
      if ( (unsigned int)v89 > (unsigned int)v90 || (v34 = 2 * (unsigned __int64)a1[44] <= v90 - v89, v91 = 1, !v34) )
      {
        v91 = 0;
      }
      if ( !v91 )
      {
        return 0;
      }
    }
    else if ( a1[45] + 2 * (unsigned int)a1[44] > *((_DWORD *)a1 + 16) )
    {
      return 0;
    }
    if ( !*((_QWORD *)a1 + 12) && a1[52] )
    {
      return 0;
    }
    if ( (unsigned int)Feature_3686244667__private_IsEnabledDeviceUsageNoInline() )
    {
      v92 = a1[53];
      v93 = *((_DWORD *)a1 + 16);
      if ( (unsigned int)v92 > v93 || (v34 = 2 * (unsigned __int64)a1[52] <= (unsigned __int64)v93 - v92, v94 = 1, !v34) )
      {
        v94 = 0;
      }
      if ( !v94 )
      {
        return 0;
      }
    }
    else if ( a1[53] + 2 * (unsigned int)a1[52] > *((_DWORD *)a1 + 16) )
    {
      return 0;
    }
    if ( (unsigned int)Feature_3686244667__private_IsEnabledDeviceUsageNoInline() )
    {
      v95 = a1[57];
      v96 = *((_DWORD *)a1 + 16);
      if ( (unsigned int)v95 > v96 || (v34 = 2 * (unsigned __int64)a1[56] <= (unsigned __int64)v96 - v95, v97 = 1, !v34) )
      {
        v97 = 0;
      }
      if ( !v97 )
      {
        return 0;
      }
    }
    else if ( a1[57] + 2 * (unsigned int)a1[56] > *((_DWORD *)a1 + 16) )
    {
      return 0;
    }
    if ( (unsigned int)Feature_3686244667__private_IsEnabledDeviceUsageNoInline() )
    {
      v98 = a1[59];
      v99 = *((_DWORD *)a1 + 16);
      if ( (unsigned int)v98 > v99
        || (v34 = 2 * (unsigned __int64)a1[58] <= (unsigned __int64)v99 - v98, v100 = 1, !v34) )
      {
        v100 = 0;
      }
      if ( !v100 )
      {
        return 0;
      }
    }
    else if ( a1[59] + 2 * (unsigned int)a1[58] > *((_DWORD *)a1 + 16) )
    {
      return 0;
    }
    if ( !(unsigned int)Feature_3000215864__private_IsEnabledDeviceUsageNoInline() )
    {
      return v20;
    }
    v101 = Feature_3686244667__private_IsEnabledDeviceUsageNoInline();
    v102 = (ULONG *)(a1 + 96);
    if ( v101 )
    {
      v103 = *((unsigned int *)a1 + 47);
      v104 = *((_DWORD *)a1 + 16);
      if ( (unsigned int)v103 > v104 || (v34 = *v102 <= (unsigned __int64)v104 - v103, v105 = 1, !v34) )
      {
        v105 = 0;
      }
      if ( !v105 )
      {
        goto LABEL_76;
      }
    }
    else
    {
      LODWORD(v103) = *((_DWORD *)a1 + 47);
      if ( (unsigned int)v103 + *v102 > *((_DWORD *)a1 + 16) )
      {
        goto LABEL_76;
      }
    }
    v106 = RtlValidRelativeSecurityDescriptor((char *)a1 + (unsigned int)v103, *v102, 0) == 0;
    v40 = 1;
    if ( !v106 )
    {
      goto LABEL_81;
    }
LABEL_76:
    v40 = 0;
    goto LABEL_81;
  }
  v15 = v14 - 1;
  if ( !v15 || (v16 = v15 - 1) == 0 )
  {
    if ( v3 < 0xC8 || !*((_QWORD *)a1 + 10) && a1[44] )
    {
      return 0;
    }
    v20 = 1;
    if ( (unsigned int)Feature_3686244667__private_IsEnabledDeviceUsageNoInline() )
    {
      v77 = a1[45];
      v78 = *((unsigned int *)a1 + 16);
      if ( (unsigned int)v77 > (unsigned int)v78 || (v34 = 2 * (unsigned __int64)a1[44] <= v78 - v77, v79 = 1, !v34) )
      {
        v79 = 0;
      }
      if ( !v79 )
      {
        return 0;
      }
    }
    else if ( a1[45] + 2 * (unsigned int)a1[44] > *((_DWORD *)a1 + 16) )
    {
      return 0;
    }
    if ( !*((_QWORD *)a1 + 12) && a1[52] )
    {
      return 0;
    }
    if ( (unsigned int)Feature_3686244667__private_IsEnabledDeviceUsageNoInline() )
    {
      v80 = a1[53];
      v81 = *((_DWORD *)a1 + 16);
      if ( (unsigned int)v80 > v81 || (v34 = 2 * (unsigned __int64)a1[52] <= (unsigned __int64)v81 - v80, v82 = 1, !v34) )
      {
        v82 = 0;
      }
      if ( !v82 )
      {
        return 0;
      }
    }
    else if ( a1[53] + 2 * (unsigned int)a1[52] > *((_DWORD *)a1 + 16) )
    {
      return 0;
    }
    if ( (unsigned int)Feature_3686244667__private_IsEnabledDeviceUsageNoInline() )
    {
      v83 = a1[57];
      v84 = *((_DWORD *)a1 + 16);
      if ( (unsigned int)v83 > v84 || (v34 = 2 * (unsigned __int64)a1[56] <= (unsigned __int64)v84 - v83, v85 = 1, !v34) )
      {
        v85 = 0;
      }
      if ( !v85 )
      {
        return 0;
      }
    }
    else if ( a1[57] + 2 * (unsigned int)a1[56] > *((_DWORD *)a1 + 16) )
    {
      return 0;
    }
    if ( (unsigned int)Feature_3686244667__private_IsEnabledDeviceUsageNoInline() )
    {
      v86 = a1[59];
      v87 = *((_DWORD *)a1 + 16);
      if ( (unsigned int)v86 <= v87 )
      {
        v88 = v87;
        v53 = a1[58];
        v52 = v88 - v86;
        goto LABEL_110;
      }
      goto LABEL_113;
    }
    v57 = a1[58];
    v58 = a1[59];
    goto LABEL_417;
  }
  v17 = v16 - 1;
  if ( !v17 )
  {
    if ( v3 < 0x104 || !*((_QWORD *)a1 + 10) && a1[44] )
    {
      return 0;
    }
    v20 = 1;
    if ( (unsigned int)Feature_3686244667__private_IsEnabledDeviceUsageNoInline() )
    {
      v59 = a1[45];
      v60 = *((unsigned int *)a1 + 16);
      if ( (unsigned int)v59 > (unsigned int)v60 || (v34 = 2 * (unsigned __int64)a1[44] <= v60 - v59, v61 = 1, !v34) )
      {
        v61 = 0;
      }
      if ( !v61 )
      {
        return 0;
      }
    }
    else if ( a1[45] + 2 * (unsigned int)a1[44] > *((_DWORD *)a1 + 16) )
    {
      return 0;
    }
    if ( !*((_QWORD *)a1 + 21) && a1[88] )
    {
      return 0;
    }
    if ( (unsigned int)Feature_3686244667__private_IsEnabledDeviceUsageNoInline() )
    {
      v62 = a1[89];
      v63 = *((_DWORD *)a1 + 16);
      if ( (unsigned int)v62 > v63 || (v34 = 2 * (unsigned __int64)a1[88] <= (unsigned __int64)v63 - v62, v64 = 1, !v34) )
      {
        v64 = 0;
      }
      if ( !v64 )
      {
        return 0;
      }
    }
    else if ( a1[89] + 2 * (unsigned int)a1[88] > *((_DWORD *)a1 + 16) )
    {
      return 0;
    }
    if ( (unsigned int)Feature_3686244667__private_IsEnabledDeviceUsageNoInline() )
    {
      v65 = a1[49];
      v66 = *((unsigned int *)a1 + 16);
      if ( (unsigned int)v65 > (unsigned int)v66 || (v34 = 2 * (unsigned __int64)a1[48] <= v66 - v65, v67 = 1, !v34) )
      {
        v67 = 0;
      }
      if ( !v67 )
      {
        return 0;
      }
    }
    else if ( a1[49] + 2 * (unsigned int)a1[48] > *((_DWORD *)a1 + 16) )
    {
      return 0;
    }
    if ( (unsigned int)Feature_3686244667__private_IsEnabledDeviceUsageNoInline() )
    {
      v68 = a1[51];
      v69 = *((unsigned int *)a1 + 16);
      if ( (unsigned int)v68 > (unsigned int)v69 || (v34 = 2 * (unsigned __int64)a1[50] <= v69 - v68, v70 = 1, !v34) )
      {
        v70 = 0;
      }
      if ( !v70 )
      {
        return 0;
      }
    }
    else if ( a1[51] + 2 * (unsigned int)a1[50] > *((_DWORD *)a1 + 16) )
    {
      return 0;
    }
    if ( (unsigned int)Feature_3686244667__private_IsEnabledDeviceUsageNoInline() )
    {
      v71 = a1[93];
      v72 = *((_DWORD *)a1 + 16);
      if ( (unsigned int)v71 > v72 || (v34 = 2 * (unsigned __int64)a1[92] <= (unsigned __int64)v72 - v71, v73 = 1, !v34) )
      {
        v73 = 0;
      }
      if ( !v73 )
      {
        return 0;
      }
    }
    else if ( a1[93] + 2 * (unsigned int)a1[92] > *((_DWORD *)a1 + 16) )
    {
      return 0;
    }
    if ( (unsigned int)Feature_3686244667__private_IsEnabledDeviceUsageNoInline() )
    {
      v74 = a1[95];
      v75 = *((_DWORD *)a1 + 16);
      if ( (unsigned int)v74 <= v75 )
      {
        v76 = v75;
        v53 = a1[94];
        v52 = v76 - v74;
        goto LABEL_110;
      }
LABEL_113:
      v56 = 0;
LABEL_114:
      if ( v56 )
      {
        return v20;
      }
      return 0;
    }
    v57 = a1[94];
    v58 = a1[95];
    goto LABEL_417;
  }
  v18 = v17 - 1;
  if ( !v18 )
  {
    if ( v3 < 0xB4 || !*((_QWORD *)a1 + 10) && a1[44] )
    {
      return 0;
    }
    v20 = 1;
    if ( (unsigned int)Feature_3686244667__private_IsEnabledDeviceUsageNoInline() )
    {
      v41 = a1[45];
      v42 = *((unsigned int *)a1 + 16);
      if ( (unsigned int)v41 > (unsigned int)v42 || (v34 = 2 * (unsigned __int64)a1[44] <= v42 - v41, v43 = 1, !v34) )
      {
        v43 = 0;
      }
      if ( !v43 )
      {
        return 0;
      }
    }
    else if ( a1[45] + 2 * (unsigned int)a1[44] > *((_DWORD *)a1 + 16) )
    {
      return 0;
    }
    if ( (unsigned int)Feature_3686244667__private_IsEnabledDeviceUsageNoInline() )
    {
      v44 = a1[49];
      v45 = *((unsigned int *)a1 + 16);
      if ( (unsigned int)v44 > (unsigned int)v45 || (v34 = 2 * (unsigned __int64)a1[48] <= v45 - v44, v46 = 1, !v34) )
      {
        v46 = 0;
      }
      if ( !v46 )
      {
        return 0;
      }
    }
    else if ( a1[49] + 2 * (unsigned int)a1[48] > *((_DWORD *)a1 + 16) )
    {
      return 0;
    }
    if ( (unsigned int)Feature_3686244667__private_IsEnabledDeviceUsageNoInline() )
    {
      v47 = a1[51];
      v48 = *((unsigned int *)a1 + 16);
      if ( (unsigned int)v47 > (unsigned int)v48 || (v34 = 2 * (unsigned __int64)a1[50] <= v48 - v47, v49 = 1, !v34) )
      {
        v49 = 0;
      }
      if ( !v49 )
      {
        return 0;
      }
    }
    else if ( a1[51] + 2 * (unsigned int)a1[50] > *((_DWORD *)a1 + 16) )
    {
      return 0;
    }
    if ( (unsigned int)Feature_3686244667__private_IsEnabledDeviceUsageNoInline() )
    {
      v50 = a1[85];
      v51 = *((unsigned int *)a1 + 16);
      if ( (unsigned int)v50 <= (unsigned int)v51 )
      {
        v52 = v51 - v50;
        v53 = a1[84];
LABEL_110:
        v54 = 2 * v53;
LABEL_111:
        v55 = v54 <= v52;
        goto LABEL_112;
      }
      goto LABEL_113;
    }
    v57 = a1[84];
    v58 = a1[85];
    goto LABEL_417;
  }
  if ( v18 != 1 )
  {
    return 0;
  }
  v19 = 180;
  if ( v3 < 0xB4 || !*((_QWORD *)a1 + 10) && a1[44] )
  {
    return 0;
  }
  v20 = 1;
  if ( (unsigned int)Feature_3686244667__private_IsEnabledDeviceUsageNoInline() )
  {
    v21 = a1[45];
    v22 = *((unsigned int *)a1 + 16);
    if ( (unsigned int)v21 > (unsigned int)v22 || (v34 = 2 * (unsigned __int64)a1[44] <= v22 - v21, v23 = 1, !v34) )
    {
      v23 = 0;
    }
    if ( !v23 )
    {
      return 0;
    }
  }
  else if ( a1[45] + 2 * (unsigned int)a1[44] > *((_DWORD *)a1 + 16) )
  {
    return 0;
  }
  if ( (unsigned int)Feature_3686244667__private_IsEnabledDeviceUsageNoInline() )
  {
    v24 = a1[49];
    v25 = *((unsigned int *)a1 + 16);
    if ( (unsigned int)v24 > (unsigned int)v25 || (v34 = 2 * (unsigned __int64)a1[48] <= v25 - v24, v26 = 1, !v34) )
    {
      v26 = 0;
    }
    if ( !v26 )
    {
      return 0;
    }
  }
  else if ( a1[49] + 2 * (unsigned int)a1[48] > *((_DWORD *)a1 + 16) )
  {
    return 0;
  }
  v27 = Feature_3686244667__private_IsEnabledDeviceUsageNoInline();
  v28 = *((unsigned int *)a1 + 29);
  if ( v27 )
  {
    v29 = *((_DWORD *)a1 + 16);
    if ( (unsigned int)v28 > v29 || (v34 = *((unsigned int *)a1 + 28) <= (unsigned __int64)v29 - v28, v30 = 1, !v34) )
    {
      v30 = 0;
    }
    v31 = a1 + 56;
    if ( !v30 )
    {
      return 0;
    }
    goto LABEL_49;
  }
  v31 = a1 + 56;
  if ( (unsigned int)(v28 + *((_DWORD *)a1 + 28)) > *((_DWORD *)a1 + 16) )
  {
    return 0;
  }
LABEL_49:
  if ( (unsigned int)Feature_3283591481__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( *v31 > 0x2000u )
    {
      return 0;
    }
    v32 = Feature_2836283705__private_IsEnabledDeviceUsageNoInline();
    v33 = *((unsigned int *)a1 + 28);
    v34 = v32 ? *((_QWORD *)a1 + 13) <= 0x7FFFFFFFFFFFFFFFLL - v33 : v33 <= ~*((_QWORD *)a1 + 13);
    if ( !v34 || (*(_BYTE *)a1 & 0x41) == 1 && !(_DWORD)v33 && (*((_DWORD *)a1 + 30) & 1) == 0 )
    {
      return 0;
    }
  }
  if ( (unsigned int)Feature_1656725818__private_IsEnabledDeviceUsageNoInline() )
  {
    v36 = *((_DWORD *)a1 + 38);
    if ( v36 <= 0x10 && v36 << 12 >= *((_DWORD *)a1 + 40) )
    {
      if ( (unsigned int)Feature_3686244667__private_IsEnabledDeviceUsageNoInline() )
      {
        v37 = *((unsigned int *)a1 + 16);
        if ( (unsigned int)v37 < 0x80
          || (*a1 != 1 ? (v38 = 2LL * (unsigned int)(8 * *((_DWORD *)a1 + 38) - 8)) : (v38 = 0LL),
              v34 = v38 + 52 <= (unsigned __int64)(v37 - 128),
              v39 = 1,
              !v34) )
        {
          v39 = 0;
        }
        if ( v39 )
        {
          return v20;
        }
      }
      else
      {
        if ( *a1 != 1 )
        {
          v19 = 16 * *((_DWORD *)a1 + 38) + 164;
        }
        if ( v19 <= *((_DWORD *)a1 + 16) )
        {
          return v20;
        }
      }
    }
    goto LABEL_76;
  }
  if ( !(unsigned int)Feature_3686244667__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( *((_DWORD *)a1 + 16) >= 0x80u )
    {
      return v20;
    }
    return 0;
  }
  v40 = *((_DWORD *)a1 + 16) >= 0x80u;
LABEL_81:
  if ( !v40 )
  {
    return 0;
  }
  return v20;
}
