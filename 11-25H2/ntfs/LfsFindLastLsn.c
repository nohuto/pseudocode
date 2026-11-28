/*
 * XREFs of LfsFindLastLsn @ 0x140126390
 * Callers:
 *     LfsRestartLogFile @ 0x140289894 (LfsRestartLogFile.c)
 * Callees:
 *     memmove @ 0x14005AC40 (memmove.c)
 *     LfsIsLastRecordRestart @ 0x140128134 (LfsIsLastRecordRestart.c)
 *     LfsPinOrMapData @ 0x1401F6FA0 (LfsPinOrMapData.c)
 *     LfsFlushLogPages @ 0x140285C88 (LfsFlushLogPages.c)
 *     LfsCheckSubsequentLogPage @ 0x140285D1C (LfsCheckSubsequentLogPage.c)
 *     LfsNextLogPageOffset @ 0x1402870FC (LfsNextLogPageOffset.c)
 */

void __fastcall LfsFindLastLsn(__int64 a1, int *a2)
{
  int *v2; // r10
  unsigned __int64 v4; // rdi
  unsigned __int64 v5; // rsi
  signed __int64 v6; // rbx
  __int64 v7; // r9
  unsigned __int64 v8; // r8
  signed __int64 v9; // r14
  __int64 v10; // r12
  int v11; // edx
  int v12; // eax
  __int64 v13; // r15
  bool v14; // r11
  __int64 v15; // rdx
  int v16; // eax
  _DWORD *v17; // r9
  __int64 v18; // rdx
  __int64 v19; // r9
  bool v20; // cc
  char *v21; // rdx
  PVOID v22; // rcx
  _DWORD *v23; // r10
  bool v24; // cc
  __int64 v25; // r8
  PVOID v26; // rcx
  int v27; // edx
  unsigned int v28; // r11d
  __int64 v29; // r9
  __int64 v30; // rbx
  int v31; // ecx
  unsigned int v32; // edx
  unsigned __int64 v33; // rax
  __int64 v34; // rdx
  __int64 v35; // r11
  unsigned int v36; // r9d
  int v37; // r11d
  signed __int64 v38; // r9
  int v39; // ecx
  unsigned int v40; // ecx
  int v41; // ecx
  bool v42; // zf
  __int16 v43; // dx
  unsigned __int16 v44; // dx
  char *v45; // rcx
  char *v46; // r10
  __int64 v47; // rax
  unsigned int v48; // r11d
  _QWORD *v49; // rax
  char *v50; // rsi
  int v51; // ebx
  unsigned __int64 v52; // r8
  __int64 v53; // rax
  int v54; // ecx
  unsigned __int64 v55; // r8
  unsigned __int64 v56; // r14
  __int64 v57; // rax
  __int64 v58; // rdi
  int v59; // r11d
  char *v60; // rcx
  char *v61; // r8
  bool v62; // zf
  unsigned __int64 v63; // r10
  unsigned __int64 v64; // rax
  int v65; // edi
  unsigned int v66; // eax
  unsigned int v67; // ecx
  int v68; // ecx
  __int64 v69; // rax
  __int64 v70; // rax
  unsigned __int64 v71; // r8
  unsigned __int64 v72; // rax
  __int16 v73; // ax
  __int64 v74; // rcx
  unsigned int v75; // eax
  unsigned int v76; // ecx
  __int64 v77; // r8
  _QWORD *v78; // rdx
  int v79; // r9d
  __int64 v80; // rax
  unsigned int v81; // r10d
  __int64 v82; // rcx
  unsigned int v83; // r8d
  int v84; // ecx
  __int64 v85; // rax
  char v86; // al
  unsigned __int16 v87; // cx
  unsigned __int16 v88; // dx
  __int64 v89; // r8
  int v90; // eax
  __int64 v91; // rdx
  int v92; // r11d
  __int64 v93; // r8
  char v94; // di
  int v95; // edi
  int v96; // edi
  int v97; // edi
  int v98; // edi
  int v99; // edi
  char *v100; // r14
  unsigned int v101; // r8d
  char *v102; // rdi
  int v103; // ecx
  __int64 v104; // rsi
  __int64 v105; // rdx
  __int64 v106; // rsi
  __int64 v107; // rdi
  _DWORD *v108; // rdx
  __int64 v109; // r8
  int v110; // [rsp+20h] [rbp-248h]
  int v111; // [rsp+20h] [rbp-248h]
  int v112; // [rsp+28h] [rbp-240h]
  int v113; // [rsp+28h] [rbp-240h]
  char v114; // [rsp+50h] [rbp-218h]
  char v115; // [rsp+50h] [rbp-218h]
  char v116; // [rsp+51h] [rbp-217h]
  char v117; // [rsp+52h] [rbp-216h]
  unsigned int v118; // [rsp+5Ch] [rbp-20Ch]
  int v119; // [rsp+5Ch] [rbp-20Ch]
  int v120; // [rsp+60h] [rbp-208h]
  unsigned int v121; // [rsp+64h] [rbp-204h]
  unsigned int v122; // [rsp+64h] [rbp-204h]
  char v123; // [rsp+68h] [rbp-200h]
  char v124; // [rsp+6Ah] [rbp-1FEh]
  __int16 v125; // [rsp+6Ah] [rbp-1FEh]
  unsigned __int16 v126; // [rsp+6Ch] [rbp-1FCh]
  bool v127; // [rsp+70h] [rbp-1F8h]
  unsigned __int16 v128; // [rsp+70h] [rbp-1F8h]
  char *v129; // [rsp+78h] [rbp-1F0h] BYREF
  _DWORD *v130; // [rsp+80h] [rbp-1E8h]
  void *v131; // [rsp+88h] [rbp-1E0h] BYREF
  char v132; // [rsp+90h] [rbp-1D8h]
  char v133; // [rsp+91h] [rbp-1D7h]
  bool v134; // [rsp+92h] [rbp-1D6h]
  int v135; // [rsp+94h] [rbp-1D4h]
  void *Src; // [rsp+98h] [rbp-1D0h] BYREF
  PVOID v137; // [rsp+A0h] [rbp-1C8h] BYREF
  __int64 v138; // [rsp+A8h] [rbp-1C0h]
  PVOID Bcb; // [rsp+B0h] [rbp-1B8h] BYREF
  PVOID v140; // [rsp+B8h] [rbp-1B0h] BYREF
  __int64 v141; // [rsp+C0h] [rbp-1A8h]
  __int64 v142; // [rsp+C8h] [rbp-1A0h] BYREF
  unsigned int v143; // [rsp+D0h] [rbp-198h]
  __int64 v144; // [rsp+D8h] [rbp-190h]
  char *v145; // [rsp+E0h] [rbp-188h]
  char *v146; // [rsp+E8h] [rbp-180h]
  char *v147; // [rsp+F0h] [rbp-178h]
  unsigned __int64 v148; // [rsp+F8h] [rbp-170h]
  __int64 v149; // [rsp+100h] [rbp-168h]
  _QWORD *v150; // [rsp+108h] [rbp-160h]
  PVOID v151; // [rsp+110h] [rbp-158h] BYREF
  char *v152; // [rsp+118h] [rbp-150h]
  PVOID P; // [rsp+120h] [rbp-148h]
  __int64 v154; // [rsp+128h] [rbp-140h]
  size_t Size; // [rsp+130h] [rbp-138h]
  char *v156; // [rsp+138h] [rbp-130h]
  PVOID v157; // [rsp+140h] [rbp-128h]
  PVOID v158; // [rsp+148h] [rbp-120h]
  unsigned int v159; // [rsp+150h] [rbp-118h]
  int v160; // [rsp+154h] [rbp-114h]
  __int64 v161; // [rsp+158h] [rbp-110h]
  unsigned __int64 v162; // [rsp+160h] [rbp-108h]
  unsigned __int64 v163; // [rsp+168h] [rbp-100h]
  unsigned __int64 v164; // [rsp+170h] [rbp-F8h]
  __int64 v165; // [rsp+178h] [rbp-F0h] BYREF
  PVOID v166; // [rsp+180h] [rbp-E8h]
  PVOID v167; // [rsp+188h] [rbp-E0h]
  char *v168; // [rsp+190h] [rbp-D8h]
  __int64 v169; // [rsp+198h] [rbp-D0h]
  __int64 v170; // [rsp+1A0h] [rbp-C8h] BYREF
  __int64 v171; // [rsp+1A8h] [rbp-C0h]
  char *v172; // [rsp+1B0h] [rbp-B8h]
  __int64 v173; // [rsp+1B8h] [rbp-B0h]
  __int64 v174; // [rsp+1C0h] [rbp-A8h]
  signed __int64 v175; // [rsp+1C8h] [rbp-A0h]
  __int64 v176; // [rsp+1D0h] [rbp-98h]
  unsigned __int64 v177; // [rsp+1D8h] [rbp-90h]
  __int64 v178; // [rsp+1E0h] [rbp-88h]
  __int64 v179; // [rsp+1E8h] [rbp-80h]
  __int64 v180; // [rsp+1F0h] [rbp-78h]
  char *v181; // [rsp+1F8h] [rbp-70h]
  PVOID v182; // [rsp+200h] [rbp-68h]
  unsigned __int64 v183; // [rsp+208h] [rbp-60h]
  unsigned __int64 v184; // [rsp+210h] [rbp-58h]
  unsigned __int64 v185; // [rsp+218h] [rbp-50h]
  unsigned __int64 v186; // [rsp+220h] [rbp-48h]
  char *v187; // [rsp+228h] [rbp-40h]
  char v188; // [rsp+270h] [rbp+8h] BYREF
  int *v189; // [rsp+278h] [rbp+10h]
  char v190; // [rsp+280h] [rbp+18h] BYREF
  char IsLastRecordRestart; // [rsp+288h] [rbp+20h]

  v189 = a2;
  v2 = a2;
  v142 = 0LL;
  IsLastRecordRestart = 0;
  v114 = 0;
  v133 = 0;
  v190 = 0;
  v116 = 0;
  v173 = 0LL;
  v165 = 0LL;
  v121 = 0;
  v143 = 0;
  v131 = 0LL;
  v140 = 0LL;
  v170 = 0LL;
  v151 = 0LL;
  v138 = 0LL;
  v180 = 0LL;
  v4 = 0LL;
  v184 = 0LL;
  v137 = 0LL;
  Src = 0LL;
  v146 = 0LL;
  v181 = 0LL;
  v5 = 0LL;
  v183 = 0LL;
  v6 = 0LL;
  v175 = 0LL;
  Bcb = 0LL;
  v129 = 0LL;
  v188 = 0;
  v124 = 0;
  v132 = 0;
  v123 = 0;
  v117 = 0;
  v7 = 0LL;
  v145 = 0LL;
  v161 = 0LL;
  v149 = 0LL;
  v176 = 0LL;
  v8 = 0LL;
  v148 = 0LL;
  v162 = 0LL;
  v164 = 0LL;
  v186 = 0LL;
  v9 = 0LL;
  v177 = 0LL;
  v118 = 0;
  v135 = 0;
  v150 = 0LL;
  v174 = 0LL;
  v158 = 0LL;
  v167 = 0LL;
  v147 = 0LL;
  v168 = 0LL;
  v157 = 0LL;
  v166 = 0LL;
  P = 0LL;
  v182 = 0LL;
  v156 = 0LL;
  v187 = 0LL;
  v10 = *(_QWORD *)(a1 + 280);
  v126 = 1;
  v120 = 1;
  v11 = *(_DWORD *)(a1 + 428);
  v12 = v11 & 0x10;
  v13 = LfsLi0;
  if ( (v11 & 0x10) != 0 )
    v13 = *(_QWORD *)(a1 + 280);
  v169 = v13;
  v14 = v12 != 0;
  v127 = v12 != 0;
  if ( (v11 & 8) != 0 )
  {
    v15 = *(unsigned int *)(a1 + 40);
    if ( *(__int16 *)(a1 + 422) < 2 )
    {
      v144 = *(_QWORD *)(a1 + 56) - v15;
      v179 = v144;
      v141 = v144 - v15;
      v178 = v144 - v15;
      v16 = 1;
      v159 = 1;
    }
    else
    {
      v141 = (unsigned int)(2 * v15);
      v178 = v141;
      v144 = (unsigned int)(18 * v15);
      v179 = v144;
      v16 = 16;
      v159 = 16;
    }
    P = ExAllocatePoolWithTag((POOL_TYPE)528, (unsigned int)(v16 * v15), 0x7273664Cu);
    v182 = P;
    v18 = v144;
    while ( 1 )
    {
      LOBYTE(v112) = 1;
      LOBYTE(v110) = 1;
      LOBYTE(v17) = 1;
      if ( (int)LfsPinOrMapData(a1, v18, *(unsigned int *)(a1 + 40), v17, v110, v112, &v188, &v129, &Bcb, v189) < 0 )
        break;
      if ( v188 || *(_DWORD *)v129 != 1146241874 )
      {
        v22 = Bcb;
LABEL_18:
        CcUnpinData(v22);
        v129 = 0LL;
        Bcb = 0LL;
        goto LABEL_19;
      }
      v20 = *(_WORD *)(a1 + 422) < 2;
      if ( *(__int16 *)(a1 + 422) < 2 )
        v21 = (char *)*((_QWORD *)v129 + 1);
      else
        v21 = (char *)*((unsigned int *)v129 + 15);
      v146 = v21;
      v181 = v21;
      if ( !v20 )
      {
        v5 = *((_QWORD *)v129 + 1);
        v183 = v5;
      }
LABEL_19:
      LOBYTE(v113) = 1;
      LOBYTE(v111) = 1;
      LOBYTE(v19) = 1;
      if ( (int)LfsPinOrMapData(a1, v141, *(unsigned int *)(a1 + 40), v19, v111, v113, &v188, &Src, &v137, v189) < 0 )
      {
        v26 = v137;
        if ( !v137 )
        {
          v23 = Src;
          goto LABEL_31;
        }
      }
      else
      {
        if ( !v188 )
        {
          v23 = Src;
          if ( *(_DWORD *)Src == 1146241874 )
          {
            v24 = *(_WORD *)(a1 + 422) < 2;
            if ( *(__int16 *)(a1 + 422) < 2 )
              v25 = *((_QWORD *)Src + 1);
            else
              v25 = *((unsigned int *)Src + 15);
            v138 = v25;
            v180 = v25;
            if ( !v24 )
            {
              v4 = *((_QWORD *)Src + 1);
              v184 = v4;
            }
            goto LABEL_32;
          }
        }
        v26 = v137;
      }
      CcUnpinData(v26);
      v23 = 0LL;
      Src = 0LL;
      v137 = 0LL;
LABEL_31:
      v25 = v138;
LABEL_32:
      v17 = 0LL;
      v130 = 0LL;
      if ( *(__int16 *)(a1 + 422) >= 2 )
      {
        if ( !v23 )
        {
          if ( v129 )
          {
            v37 = *(_DWORD *)(a1 + 40);
            v38 = -v37 & (v5 << *(_DWORD *)(a1 + 120) >> ((unsigned __int8)*(_DWORD *)(a1 + 120) - 3));
            v39 = *(_DWORD *)(a1 + 124);
            v154 = v5 >> v39;
            if ( (*((_DWORD *)v129 + 4) & 1) != 0 && (signed __int64)v5 <= *((_QWORD *)v129 + 4) )
              v37 = *((unsigned __int16 *)v129 + 12);
            v34 = (__int64)v146;
            v6 = ((unsigned __int64)&v146[v37] >> 3) + ((v154 + ((__int64)v146 < v38)) << v39);
            v175 = v6;
          }
          else
          {
            v34 = (__int64)v146;
          }
          goto LABEL_54;
        }
        if ( v129 )
        {
          v27 = *(_DWORD *)(a1 + 120);
          v28 = *(_DWORD *)(a1 + 40);
          v29 = -v28;
          v30 = v29 & (v4 << v27 >> ((unsigned __int8)v27 - 3));
          v154 = v29 & (v5 << v27 >> ((unsigned __int8)v27 - 3));
          v31 = *(_DWORD *)(a1 + 124);
          LODWORD(Size) = v31;
          v163 = v5 >> v31;
          if ( (v23[4] & 1) != 0 && (signed __int64)v4 <= *((_QWORD *)v23 + 4) )
            v32 = *((unsigned __int16 *)v23 + 12);
          else
            v32 = v28;
          v33 = ((v138 + (unsigned __int64)v32) >> 3) + (((v4 >> v31) + (v138 < v30)) << v31);
          v185 = v33;
          if ( (*((_DWORD *)v129 + 4) & 1) != 0 && (signed __int64)v5 <= *((_QWORD *)v129 + 4) )
            v28 = *((unsigned __int16 *)v129 + 12);
          v34 = (__int64)v146;
          v6 = ((unsigned __int64)&v146[v28] >> 3) + ((v163 + ((__int64)v146 < v154)) << Size);
          v175 = v6;
          if ( (__int64)v33 > v6 )
          {
            v17 = v23;
            v130 = v23;
            v35 = v138;
            v163 = v138;
            v154 = v33;
            goto LABEL_56;
          }
LABEL_54:
          v17 = v129;
          v130 = v129;
          v154 = v6;
          v33 = v6;
        }
        else
        {
          v36 = *(_DWORD *)(a1 + 40);
          if ( (v23[4] & 1) != 0 && (signed __int64)v4 <= *((_QWORD *)v23 + 4) )
            v36 = *((unsigned __int16 *)v23 + 12);
          v34 = v138;
          v33 = ((v138 + (unsigned __int64)v36) >> 3)
              + (((v4 >> *(_DWORD *)(a1 + 124))
                + (v138 < (__int64)(-*(_DWORD *)(a1 + 40) & (v4 << *(_DWORD *)(a1 + 120) >> ((unsigned __int8)*(_DWORD *)(a1 + 120)
                                                                                           - 3))))) << *(_DWORD *)(a1 + 124));
          v185 = v33;
          v17 = v23;
          v130 = v23;
          v154 = v33;
        }
        v35 = v34;
        v163 = v34;
LABEL_56:
        v40 = v118;
        if ( !v17 )
          goto LABEL_85;
        if ( !v118 )
        {
          if ( *((_WORD *)v17 + 11) == (_WORD)v120 )
          {
            v164 = v33 >> *(_DWORD *)(a1 + 124);
            v186 = v164;
            v148 = v164;
            v162 = v164;
            v149 = (unsigned int)v17[15];
            v176 = v149;
            v145 = (char *)v149;
            v161 = v149;
            v9 = v33;
            v177 = v33;
            memmove(P, v17, *(unsigned int *)(a1 + 40));
            v118 = 1;
            v135 = 1;
            v17 = v130;
            v126 = *((_WORD *)v130 + 10);
            if ( v126 > 1u )
            {
              v41 = v120;
              goto LABEL_61;
            }
            goto LABEL_75;
          }
          v40 = v118;
        }
        if ( v40 )
        {
          if ( v164 != v33 >> *(_DWORD *)(a1 + 124) )
            goto LABEL_78;
          Size = *(unsigned int *)(a1 + 40);
          if ( v149 + Size != v35 || v9 >= (__int64)v33 )
            goto LABEL_78;
          v42 = (_WORD)v120 == v126;
          if ( (unsigned __int16)v120 >= v126 )
          {
LABEL_70:
            if ( v42 )
            {
              v43 = *((_WORD *)v17 + 11);
              if ( v43 != (_WORD)v120 && v43 != 1 )
                goto LABEL_78;
            }
            v149 += (unsigned int)Size;
            v176 = v149;
            v9 = v33;
            v177 = v33;
            memmove((char *)P + v118 * (unsigned int)Size, v17, (unsigned int)Size);
            v135 = ++v118;
            v17 = v130;
            v44 = *((_WORD *)v130 + 10);
            v41 = *((unsigned __int16 *)v130 + 11);
            if ( v44 == (_WORD)v41 )
            {
              v120 = 1;
              v126 = 1;
            }
            else
            {
              v126 = *((_WORD *)v130 + 10);
              v120 = *((unsigned __int16 *)v130 + 11);
              if ( v44 > 1u )
              {
LABEL_61:
                LOWORD(v41) = v41 + 1;
                v120 = v41;
              }
            }
LABEL_75:
            v23 = Src;
          }
          else
          {
            if ( *((_WORD *)v17 + 11) == (_WORD)v120 )
            {
              v42 = (_WORD)v120 == v126;
              goto LABEL_70;
            }
LABEL_78:
            v17 = 0LL;
            v130 = 0LL;
          }
        }
        if ( v17 )
        {
          if ( v150 )
          {
            CcUnpinData(v158);
            v23 = Src;
          }
          v150 = v23;
          v158 = v137;
          v167 = v137;
          v174 = v138;
          Src = 0LL;
          v137 = 0LL;
          if ( v147 )
            CcUnpinData(v157);
          v45 = v129;
          v147 = v129;
          v157 = Bcb;
          v166 = Bcb;
          v46 = v146;
          v168 = v146;
          v129 = 0LL;
          Bcb = 0LL;
          v47 = *(unsigned int *)(a1 + 40);
          v141 += v47;
          v178 = v141;
          v18 = v47 + v144;
          v144 = v18;
          v179 = v18;
          v17 = v130;
          v48 = v118;
          v49 = v150;
        }
        else
        {
LABEL_85:
          if ( v23 )
          {
            CcUnpinData(v137);
            Src = 0LL;
            v137 = 0LL;
            v17 = v130;
          }
          if ( v129 )
          {
            CcUnpinData(Bcb);
            v129 = 0LL;
            Bcb = 0LL;
            v17 = v130;
          }
          v46 = v168;
          v49 = v150;
          v45 = v147;
          v48 = v118;
LABEL_90:
          v18 = v144;
        }
        v8 = v148;
        goto LABEL_92;
      }
      v48 = v118 + 1;
      v118 = v48;
      v135 = v48;
      v49 = v23;
      v150 = v23;
      v158 = v137;
      v167 = v137;
      v174 = v25;
      Src = 0LL;
      v137 = 0LL;
      v45 = v129;
      v147 = v129;
      v157 = Bcb;
      v166 = Bcb;
      v46 = v146;
      v168 = v146;
      v129 = 0LL;
      Bcb = 0LL;
      if ( !v150 )
        goto LABEL_105;
      if ( v45 )
      {
        v52 = v49[4];
        v53 = *((_QWORD *)v45 + 4);
        v54 = *(_DWORD *)(a1 + 124);
        if ( (__int64)v52 < v53 )
        {
          v145 = v146;
          v161 = (__int64)v146;
          v52 = v53;
        }
        else
        {
          v145 = (char *)v138;
          v161 = v138;
        }
        v8 = v52 >> v54;
        v162 = v8;
        v49 = v150;
        goto LABEL_104;
      }
      if ( v49 )
      {
        v145 = (char *)v25;
        v161 = v25;
        v55 = v49[4];
      }
      else
      {
LABEL_105:
        if ( !v45 )
          goto LABEL_90;
        v145 = v146;
        v161 = (__int64)v146;
        v55 = *((_QWORD *)v45 + 4);
      }
      v8 = v55 >> *(_DWORD *)(a1 + 124);
      v162 = v8;
LABEL_104:
      v148 = v8;
      v45 = v147;
      v18 = v144;
LABEL_92:
      if ( !v17 || v48 >= v159 )
      {
        Src = v49;
        v137 = v158;
        v138 = v174;
        v180 = v174;
        v50 = 0LL;
        v150 = 0LL;
        v158 = 0LL;
        v167 = 0LL;
        v129 = v45;
        Bcb = v157;
        v146 = v46;
        v181 = v46;
        v147 = 0LL;
        v157 = 0LL;
        v166 = 0LL;
        v130 = 0LL;
        v51 = 1;
        v126 = 1;
        LOWORD(v120) = 1;
        v2 = v189;
        v7 = (__int64)v145;
        v14 = v127;
        goto LABEL_108;
      }
    }
    v22 = Bcb;
    if ( !Bcb )
      goto LABEL_19;
    goto LABEL_18;
  }
  v51 = 1;
  v50 = 0LL;
LABEL_108:
  v56 = *(_QWORD *)(a1 + 104);
  v57 = *(_QWORD *)(a1 + 64);
  if ( v56 == v8 )
  {
    v58 = v7;
    if ( v57 < v7 )
      v58 = *(_QWORD *)(a1 + 64);
    v141 = v58;
    v164 = v58;
  }
  else
  {
    v58 = *(_QWORD *)(a1 + 64);
    v141 = v58;
    v164 = v57;
  }
  if ( v58 != *(_QWORD *)(a1 + 56) || (*(_DWORD *)(a1 + 428) & 0x14) != 0 )
  {
    v152 = (char *)v56;
  }
  else
  {
    v152 = (char *)++v56;
    v116 = 1;
  }
  v134 = v14;
  while ( 1 )
  {
    v130 = 0LL;
    LOBYTE(v112) = 1;
    LOBYTE(v110) = 1;
    LOBYTE(v7) = 1;
    LODWORD(Size) = LfsPinOrMapData(a1, v58, *(unsigned int *)(a1 + 40), v7, v110, v112, &v188, &v131, &v140, v2);
    LfsNextLogPageOffset(a1, v58, &v142, &v190);
    if ( (*(_DWORD *)(a1 + 428) & 8) == 0 )
      break;
    if ( v118 <= 1 )
    {
      if ( v126 == (_WORD)v120 || v126 == (unsigned __int16)v120 + 1 )
      {
        if ( v58 == v138 )
          v50 = (char *)Src;
        v130 = v50;
        if ( (char *)v58 == v146 && (!v50 || v129 && *((_QWORD *)v129 + 4) > *((_QWORD *)Src + 4)) )
        {
          v50 = v129;
          v130 = v129;
        }
      }
      goto LABEL_166;
    }
    v7 = 0LL;
    v171 = 0LL;
    if ( v58 == v149 )
    {
      v50 = (char *)(v58 + (_BYTE *)P - v145);
      v130 = v50;
    }
    else
    {
      v60 = v145;
      if ( (__int64)v145 <= v58 && v58 < v149 )
      {
        v7 = v58 + (_BYTE *)P - v145;
        v171 = v7;
        v61 = v156;
        v62 = v156 == 0LL;
        if ( !v156 )
        {
          if ( v59 >= 0
            && !v188
            && *(_DWORD *)v131 == 1146241874
            && *(_QWORD *)(v7 + 8) == *((_QWORD *)v131 + 1)
            && *(_WORD *)(v7 + 24) == *((_WORD *)v131 + 12) )
          {
            if ( (_WORD)v120 != v126 )
              goto LABEL_134;
            if ( *((_WORD *)v131 + 11) == 1 )
              goto LABEL_135;
            if ( (_WORD)v120 != v126 )
            {
LABEL_134:
              if ( *((unsigned __int16 *)v131 + 11) == (unsigned __int16)v120 + 1 && *((_WORD *)v131 + 10) == v126 )
              {
LABEL_135:
                v171 = 0LL;
LABEL_166:
                if ( v50 )
                {
                  v70 = *((_QWORD *)v50 + 4);
                  if ( v13 >= v70 )
                  {
                    if ( v13 > v70 )
                      v50 = 0LL;
                    v130 = v50;
                  }
                  else if ( v56 != (unsigned __int64)v70 >> *(_DWORD *)(a1 + 124) )
                  {
                    v50 = 0LL;
                    v130 = 0LL;
                  }
                }
                break;
              }
              v60 = v145;
            }
            v61 = v156;
          }
          v62 = v61 == 0LL;
        }
        if ( v62 )
          v61 = v60;
        v156 = v61;
        v187 = v61;
      }
    }
    if ( !v7 )
      goto LABEL_166;
    v63 = *(_QWORD *)(v7 + 8);
    v64 = (v63 >> *(_DWORD *)(a1 + 124))
        + (v58 < (__int64)(-*(_DWORD *)(a1 + 40) & (v63 << *(_DWORD *)(a1 + 120) >> ((unsigned __int8)*(_DWORD *)(a1 + 120)
                                                                                   - 3))));
    if ( v13 != *(_QWORD *)(v7 + 32) && v64 != v56 )
    {
      v65 = 4 - (v56 != v64 + 1);
      goto LABEL_185;
    }
    if ( (*(_DWORD *)(v7 + 16) & 1) == 0 )
    {
      v50 = 0LL;
      IsLastRecordRestart = 0;
      v13 = v63;
      v169 = v63;
      goto LABEL_211;
    }
    *(_QWORD *)(a1 + 104) = v56;
    *(_DWORD *)(a1 + 428) &= ~0x10u;
    *(_QWORD *)(a1 + 280) = *(_QWORD *)(v7 + 32);
    v66 = *(unsigned __int16 *)(v7 + 24);
    if ( v66 >= *(_DWORD *)(a1 + 80) )
    {
      v67 = *(_DWORD *)(a1 + 40);
      if ( v66 <= v67 && *(unsigned __int16 *)(a1 + 96) <= v67 - v66 )
      {
        *(_DWORD *)(a1 + 428) |= 0x10u;
        *(_DWORD *)(a1 + 72) = *(unsigned __int16 *)(v7 + 24);
      }
    }
    **(_QWORD **)(a1 + 200) = *(_QWORD *)(a1 + 280);
    *(_DWORD *)(a1 + 428) &= ~4u;
    v68 = *(_DWORD *)(a1 + 428);
    v69 = v142;
    if ( (v68 & 0x10) != 0 )
      v69 = v58;
    *(_QWORD *)(a1 + 64) = v69;
    v50 = 0LL;
    if ( v116 )
      *(_DWORD *)(a1 + 428) = v68 | 1;
    IsLastRecordRestart = LfsIsLastRecordRestart(a1, v7, v58);
    v13 = *(_QWORD *)(v171 + 32);
LABEL_210:
    v169 = v13;
LABEL_211:
    v114 = 1;
    v133 = 1;
    if ( v190 )
    {
      v152 = (char *)++v56;
      v116 = 1;
    }
    v58 = v142;
    v141 = v142;
    v164 = v142;
    if ( v140 )
    {
      CcUnpinData(v140);
      v140 = 0LL;
    }
    v127 = 0;
    v134 = 0;
    v2 = v189;
  }
  if ( v59 < 0 )
  {
    v65 = 2;
    goto LABEL_185;
  }
  if ( v188 )
  {
    v65 = 1;
    goto LABEL_185;
  }
  v71 = *((_QWORD *)v131 + 1);
  v72 = v71 >> *(_DWORD *)(a1 + 124);
  if ( v13 != v71 && v72 != v56 )
  {
    v65 = 4 - (v56 != v72 + 1);
    goto LABEL_185;
  }
  if ( v126 == (_WORD)v120 )
  {
    v73 = *((_WORD *)v131 + 11);
    if ( v73 != 1 && (!v127 || v73 != *((_WORD *)v131 + 10)) )
      goto LABEL_184;
  }
  else if ( *((_WORD *)v131 + 10) != v126 || *((unsigned __int16 *)v131 + 11) != (unsigned __int16)v120 + 1 )
  {
LABEL_184:
    v65 = 5;
    goto LABEL_185;
  }
  if ( !v50 || *((_QWORD *)v50 + 4) <= (signed __int64)v71 )
  {
    v130 = 0LL;
    v78 = v131;
    if ( (*((_DWORD *)v131 + 4) & 1) != 0 )
    {
      *(_QWORD *)(a1 + 104) = v56;
      *(_DWORD *)(a1 + 428) &= ~0x10u;
      v79 = *(_DWORD *)(a1 + 428);
      if ( (v79 & 8) != 0 )
      {
        v80 = v78[4];
        *(_QWORD *)(a1 + 280) = v80;
        v81 = *((unsigned __int16 *)v78 + 12);
        v82 = v80;
        if ( v81 >= *(_DWORD *)(a1 + 80) )
        {
          v83 = *(_DWORD *)(a1 + 40);
          if ( v81 <= v83 && *(unsigned __int16 *)(a1 + 96) <= v83 - v81 )
          {
            *(_DWORD *)(a1 + 428) = v79 | 0x10;
            *(_DWORD *)(a1 + 72) = *((unsigned __int16 *)v78 + 12);
            v82 = *(_QWORD *)(a1 + 280);
          }
        }
      }
      else
      {
        v82 = *((_QWORD *)v131 + 1);
        *(_QWORD *)(a1 + 280) = v82;
      }
      **(_QWORD **)(a1 + 200) = v82;
      *(_DWORD *)(a1 + 428) &= ~4u;
      v84 = *(_DWORD *)(a1 + 428);
      v85 = v142;
      if ( (v84 & 0x10) != 0 )
        v85 = v58;
      *(_QWORD *)(a1 + 64) = v85;
      if ( v116 )
        *(_DWORD *)(a1 + 428) = v84 | 1;
      IsLastRecordRestart = LfsIsLastRecordRestart(a1, v131, v58);
    }
    else
    {
      IsLastRecordRestart = 0;
    }
    v126 = *((_WORD *)v131 + 10);
    LOWORD(v120) = *((_WORD *)v131 + 11);
    v13 = *((_QWORD *)v131 + 1);
    v50 = 0LL;
    goto LABEL_210;
  }
  v124 = 1;
  v132 = 1;
  v65 = 6;
LABEL_185:
  if ( v50 )
  {
    *(_QWORD *)(a1 + 104) = v56;
    v74 = *((_QWORD *)v50 + 4);
    *(_QWORD *)(a1 + 280) = v74;
    **(_QWORD **)(a1 + 200) = v74;
    *(_DWORD *)(a1 + 428) &= ~4u;
    v75 = *((unsigned __int16 *)v50 + 12);
    if ( v75 < *(_DWORD *)(a1 + 80)
      || (v76 = *(_DWORD *)(a1 + 40), v75 > v76)
      || v76 - v75 < *(unsigned __int16 *)(a1 + 96) )
    {
      *(_DWORD *)(a1 + 428) &= ~0x10u;
      *(_QWORD *)(a1 + 64) = v142;
      v77 = v141;
    }
    else
    {
      *(_DWORD *)(a1 + 428) |= 0x10u;
      v77 = v141;
      *(_QWORD *)(a1 + 64) = v141;
      *(_DWORD *)(a1 + 72) = *((unsigned __int16 *)v50 + 12);
    }
    if ( v116 )
      *(_DWORD *)(a1 + 428) |= 1u;
    v86 = LfsIsLastRecordRestart(a1, v50, v77);
    v13 = *((_QWORD *)v50 + 4);
    v169 = v13;
  }
  else
  {
    v86 = v114 != 0 ? IsLastRecordRestart : 0;
  }
  IsLastRecordRestart = v86;
  v115 = v86;
  if ( v190 )
    v152 = (char *)++v56;
  v149 = v142;
  v165 = v142;
  v146 = (char *)v56;
  v148 = v56;
  if ( v124 || (*(_BYTE *)(*(_QWORD *)(a1 + 200) + 14LL) & 1) != 0 )
    goto LABEL_242;
  v87 = v120;
  v88 = v126;
  if ( (_WORD)v120 != v126 )
    goto LABEL_243;
  if ( v190 )
  {
LABEL_242:
    v87 = 1;
    v88 = 2;
    goto LABEL_243;
  }
  v125 = 1;
  while ( 1 )
  {
    if ( v151 )
    {
      CcUnpinData(v151);
      v151 = 0LL;
    }
    LOBYTE(v112) = 1;
    LOBYTE(v110) = 1;
    LOBYTE(v7) = 1;
    v89 = *(unsigned int *)(a1 + 40);
    v141 = v142;
    v90 = LfsPinOrMapData(a1, v142, v89, v7, v110, v112, &v188, &v170, &v151, v189);
    LODWORD(Size) = v90;
    *(_DWORD *)(a1 + 428) |= 0x100000u;
    if ( v188 )
      goto LABEL_241;
    if ( v90 >= 0 )
      break;
    LfsNextLogPageOffset(a1, v141, &v142, &v190);
    if ( v190 )
    {
      v152 = (char *)++v56;
      v88 = 2;
      v126 = 2;
      v87 = 1;
      LOWORD(v120) = 1;
    }
    else
    {
      v87 = v120;
      v88 = v126;
    }
    ++v125;
    v7 = v121 + 1;
    v121 = v7;
    v143 = v7;
    if ( v190 )
      goto LABEL_244;
  }
  v128 = *(_WORD *)(v170 + 22);
  if ( v128 != v125 || !(unsigned __int8)LfsCheckSubsequentLogPage(a1, v170, v142, v56) )
  {
LABEL_241:
    v123 = 1;
    *(_DWORD *)(a1 + 428) |= 0x200000u;
    v87 = v120;
    v88 = v126;
    goto LABEL_243;
  }
  v88 = *(_WORD *)(v91 + 20) + 1;
  v87 = v128;
  if ( qword_140098D78 )
    v117 = 1;
LABEL_243:
  v7 = v121;
LABEL_244:
  if ( v123 )
    goto LABEL_271;
  v92 = v88 - v87 - 1;
  v160 = v92;
  *(_DWORD *)(a1 + 428) |= 0x400000u;
  v7 = (unsigned int)(v92 + v7);
  v121 = v7;
  v143 = v7;
  while ( 1 )
  {
    v160 = v92 - 1;
    if ( !v92 )
      break;
    LfsNextLogPageOffset(a1, v142, &v142, &v190);
    if ( v190 )
      v152 = (char *)++v56;
  }
  if ( v151 )
  {
    CcUnpinData(v151);
    v151 = 0LL;
  }
  if ( v117
    || (LOBYTE(v112) = 1,
        LOBYTE(v110) = 1,
        LOBYTE(v7) = 1,
        v93 = *(unsigned int *)(a1 + 40),
        v141 = v142,
        LODWORD(Size) = LfsPinOrMapData(a1, v142, v93, v7, v110, v112, &v188, &v170, &v151, v189),
        (Size & 0x80000000) != 0LL)
    || v188
    || !(unsigned __int8)LfsCheckSubsequentLogPage(a1, v170, v141, v56) )
  {
LABEL_271:
    v94 = v117;
  }
  else
  {
    if ( !qword_140098D78 )
    {
      v95 = v65 - 1;
      if ( v95 )
      {
        v96 = v95 - 1;
        if ( v96 )
        {
          v97 = v96 - 1;
          if ( v97 )
          {
            v98 = v97 - 1;
            if ( v98 )
            {
              v99 = v98 - 1;
              if ( v99 )
              {
                if ( v99 == 1 )
                  *v189 = 9;
              }
              else
              {
                *v189 = 8;
              }
            }
            else
            {
              *v189 = 7;
            }
          }
          else
          {
            *v189 = 6;
          }
        }
        else
        {
          *v189 = 5;
        }
      }
      else
      {
        *v189 = 4;
      }
      ExRaiseStatus(-1073741774);
    }
    v94 = 1;
  }
  if ( v140 )
  {
    CcUnpinData(v140);
    v140 = 0LL;
  }
  if ( (*(_DWORD *)(a1 + 428) & 0x400) == 0 )
  {
    v100 = v146;
    v152 = v146;
    v101 = v121;
    if ( v94 )
    {
      if ( v121 < 0x140000u / *(_DWORD *)(a1 + 40) )
        v101 = 0x140000u / *(_DWORD *)(a1 + 40);
      v121 = v101;
      v143 = v101;
    }
    if ( v156 || v50 )
    {
      v172 = 0LL;
      if ( v156 )
      {
        v102 = (char *)P + v156 - v145;
        v172 = v102;
        v103 = v118 - (unsigned int)((_DWORD)v156 - (_DWORD)v145) / *(_DWORD *)(a1 + 40);
        v119 = v103;
        v135 = v103;
        if ( !v50 )
        {
          v119 = --v103;
          v135 = v103;
        }
      }
      else
      {
        v102 = v50;
        v172 = v50;
        v103 = 1;
        v119 = 1;
        v135 = 1;
      }
      while ( v103 )
      {
        if ( *(__int16 *)(a1 + 422) < 2 )
          v104 = *((_QWORD *)v102 + 1);
        else
          v104 = *((unsigned int *)v102 + 15);
        LOBYTE(v112) = 1;
        LOBYTE(v110) = 0;
        LOBYTE(v7) = 1;
        LfsPinOrMapData(a1, v104, *(unsigned int *)(a1 + 40), v7, v110, v112, &v188, &v131, &v140, v189);
        memmove(v131, v102, *(unsigned int *)(a1 + 40));
        if ( *(__int16 *)(a1 + 422) < 2 )
          *((_QWORD *)v131 + 1) = *((_QWORD *)v131 + 4);
        else
          *((_DWORD *)v131 + 15) = 0;
        *((_WORD *)v131 + 11) = 1;
        *((_WORD *)v131 + 10) = 1;
        *(_DWORD *)(a1 + 428) |= 0x800000u;
        LfsFlushLogPages(a1, v105, v104, *(unsigned int *)(a1 + 40), &v140);
        v101 = v121;
        if ( v121 && v104 == v149 )
        {
          v149 += *(unsigned int *)(a1 + 40);
          v165 = v149;
          v101 = v121 - 1;
          v121 = v101;
          v143 = v101;
        }
        v102 += *(unsigned int *)(a1 + 40);
        v172 = v102;
        v103 = v119 - 1;
        v119 = v103;
        v135 = v103;
      }
    }
    v173 = *(_QWORD *)(a1 + 272);
    LODWORD(v173) = *(_DWORD *)(a1 + 48) & v173;
    v106 = v173;
    v107 = v149;
    while ( 1 )
    {
      v122 = v101 - 1;
      v143 = v101 - 1;
      if ( !v101 || v107 == v106 )
        break;
      if ( v140 )
      {
        CcUnpinData(v140);
        v140 = 0LL;
      }
      LOBYTE(v112) = 1;
      LOBYTE(v110) = 1;
      LOBYTE(v7) = 1;
      if ( (int)LfsPinOrMapData(a1, v107, *(unsigned int *)(a1 + 40), v7, v110, v112, &v188, &v131, &v140, v189) >= 0
        && (unsigned __int8)LfsCheckSubsequentLogPage(a1, v131, v107, v100) )
      {
        *v108 = 1145127234;
        *(_DWORD *)(a1 + 428) |= 0x1000000u;
        LfsFlushLogPages(a1, v108, v109, *(unsigned int *)(a1 + 40), &v140);
      }
      LfsNextLogPageOffset(a1, v107, &v165, &v190);
      if ( v190 )
        v152 = ++v100;
      v107 = v165;
      v101 = v122;
    }
  }
  if ( v13 == v10 )
  {
    if ( v115 && (*(_DWORD *)(a1 + 428) & 0x40000) != 0 )
      v51 = 11;
    *v189 = v51;
  }
  else
  {
    *v189 = (v13 != *(_QWORD *)(a1 + 280)) + 2;
  }
  if ( v157 )
    CcUnpinData(v157);
  if ( v158 )
    CcUnpinData(v158);
  if ( Bcb )
    CcUnpinData(Bcb);
  if ( v137 )
    CcUnpinData(v137);
  if ( v140 )
    CcUnpinData(v140);
  if ( v151 )
    CcUnpinData(v151);
  if ( P )
    ExFreePoolWithTag(P, 0);
}
