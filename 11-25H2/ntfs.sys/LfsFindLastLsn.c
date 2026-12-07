/*
 * XREFs of LfsFindLastLsn
 * Callers:
 *     LfsRestartLogFile
 * Callees:
 *     LfsCheckSubsequentLogPage
 *     LfsFlushLogPages
 *     LfsIsLastRecordRestart
 *     LfsNextLogPageOffset
 *     LfsPinOrMapData
 *     memmove
 */

void __fastcall LfsFindLastLsn(__int64 a1, int *a2)
{
  int *v2; // r10
  unsigned __int64 v4; // rdi
  unsigned __int64 v5; // rsi
  signed __int64 v6; // rbx
  LARGE_INTEGER v7; // r9
  __int64 v8; // r8
  signed __int64 v9; // r14
  __int64 v10; // r12
  int v11; // edx
  int v12; // eax
  __int64 v13; // r15
  bool v14; // r11
  __int64 v15; // rdx
  int v16; // eax
  LARGE_INTEGER v17; // rdx
  bool v18; // cc
  __int64 v19; // rdx
  PVOID v20; // rcx
  _DWORD *v21; // r10
  bool v22; // cc
  __int64 v23; // r8
  PVOID v24; // rcx
  _QWORD *v25; // r9
  int v26; // edx
  unsigned int v27; // r11d
  __int64 v28; // r9
  __int64 v29; // rbx
  int v30; // ecx
  unsigned int v31; // edx
  unsigned __int64 v32; // rax
  __int64 v33; // rdx
  __int64 v34; // r11
  unsigned int v35; // r9d
  unsigned int v36; // r11d
  __int64 v37; // r9
  int v38; // ecx
  unsigned int v39; // ecx
  int v40; // ecx
  bool v41; // zf
  __int16 v42; // dx
  unsigned __int16 v43; // dx
  _QWORD *v44; // rcx
  __int64 v45; // r10
  __int64 v46; // rax
  unsigned int v47; // r11d
  _QWORD *v48; // rax
  char *v49; // rsi
  int v50; // ebx
  unsigned __int64 v51; // r8
  __int64 v52; // rax
  int v53; // ecx
  unsigned __int64 v54; // r8
  __int64 v55; // r14
  LARGE_INTEGER v56; // rax
  LARGE_INTEGER v57; // rdi
  int v58; // r11d
  char *v59; // r9
  LARGE_INTEGER v60; // rcx
  LARGE_INTEGER v61; // r8
  bool v62; // zf
  unsigned __int64 v63; // r10
  unsigned __int64 v64; // rax
  int v65; // edi
  unsigned int v66; // eax
  unsigned int v67; // ecx
  int v68; // ecx
  LARGE_INTEGER v69; // rax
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
  LARGE_INTEGER v85; // rax
  bool v86; // al
  unsigned __int16 v87; // cx
  unsigned __int16 v88; // dx
  ULONG v89; // r8d
  int v90; // eax
  unsigned int v91; // r9d
  __int64 v92; // rdx
  int v93; // r11d
  ULONG v94; // r8d
  char v95; // di
  int v96; // edi
  int v97; // edi
  int v98; // edi
  int v99; // edi
  int v100; // edi
  __int64 v101; // r14
  unsigned int v102; // r8d
  char *v103; // rdi
  int v104; // ecx
  LARGE_INTEGER v105; // rsi
  __int64 v106; // rdx
  __int64 v107; // rsi
  __int64 v108; // rdi
  _DWORD *v109; // rdx
  LARGE_INTEGER v110; // r8
  __int64 v111; // [rsp+20h] [rbp-248h]
  __int64 v112; // [rsp+20h] [rbp-248h]
  char v113; // [rsp+50h] [rbp-218h]
  bool v114; // [rsp+50h] [rbp-218h]
  char v115; // [rsp+51h] [rbp-217h]
  char v116; // [rsp+52h] [rbp-216h]
  unsigned int v117; // [rsp+5Ch] [rbp-20Ch]
  int v118; // [rsp+5Ch] [rbp-20Ch]
  int v119; // [rsp+60h] [rbp-208h]
  unsigned int v120; // [rsp+64h] [rbp-204h]
  unsigned int v121; // [rsp+64h] [rbp-204h]
  char v122; // [rsp+68h] [rbp-200h]
  char v123; // [rsp+6Ah] [rbp-1FEh]
  __int16 v124; // [rsp+6Ah] [rbp-1FEh]
  unsigned __int16 v125; // [rsp+6Ch] [rbp-1FCh]
  bool v126; // [rsp+70h] [rbp-1F8h]
  unsigned __int16 v127; // [rsp+70h] [rbp-1F8h]
  _QWORD *v128; // [rsp+78h] [rbp-1F0h] BYREF
  _QWORD *v129; // [rsp+80h] [rbp-1E8h]
  void *v130; // [rsp+88h] [rbp-1E0h] BYREF
  char v131; // [rsp+90h] [rbp-1D8h]
  char v132; // [rsp+91h] [rbp-1D7h]
  bool v133; // [rsp+92h] [rbp-1D6h]
  int v134; // [rsp+94h] [rbp-1D4h]
  void *Src; // [rsp+98h] [rbp-1D0h] BYREF
  PVOID v136; // [rsp+A0h] [rbp-1C8h] BYREF
  __int64 v137; // [rsp+A8h] [rbp-1C0h]
  PVOID Bcb; // [rsp+B0h] [rbp-1B8h] BYREF
  PVOID v139; // [rsp+B8h] [rbp-1B0h] BYREF
  LARGE_INTEGER v140; // [rsp+C0h] [rbp-1A8h]
  LARGE_INTEGER v141; // [rsp+C8h] [rbp-1A0h] BYREF
  unsigned int v142; // [rsp+D0h] [rbp-198h]
  LARGE_INTEGER v143; // [rsp+D8h] [rbp-190h]
  LARGE_INTEGER v144; // [rsp+E0h] [rbp-188h]
  __int64 v145; // [rsp+E8h] [rbp-180h]
  _QWORD *v146; // [rsp+F0h] [rbp-178h]
  __int64 QuadPart; // [rsp+F8h] [rbp-170h]
  LARGE_INTEGER v148; // [rsp+100h] [rbp-168h]
  _QWORD *v149; // [rsp+108h] [rbp-160h]
  PVOID v150; // [rsp+110h] [rbp-158h] BYREF
  __int64 v151; // [rsp+118h] [rbp-150h]
  PVOID P; // [rsp+120h] [rbp-148h]
  __int64 v153; // [rsp+128h] [rbp-140h]
  size_t Size; // [rsp+130h] [rbp-138h]
  LARGE_INTEGER v155; // [rsp+138h] [rbp-130h]
  PVOID v156; // [rsp+140h] [rbp-128h]
  PVOID v157; // [rsp+148h] [rbp-120h]
  unsigned int v158; // [rsp+150h] [rbp-118h]
  int v159; // [rsp+154h] [rbp-114h]
  __int64 v160; // [rsp+158h] [rbp-110h]
  LARGE_INTEGER v161; // [rsp+160h] [rbp-108h]
  unsigned __int64 v162; // [rsp+168h] [rbp-100h]
  LARGE_INTEGER v163; // [rsp+170h] [rbp-F8h]
  LARGE_INTEGER v164; // [rsp+178h] [rbp-F0h] BYREF
  PVOID v165; // [rsp+180h] [rbp-E8h]
  PVOID v166; // [rsp+188h] [rbp-E0h]
  __int64 v167; // [rsp+190h] [rbp-D8h]
  __int64 v168; // [rsp+198h] [rbp-D0h]
  _WORD *v169; // [rsp+1A0h] [rbp-C8h] BYREF
  char *v170; // [rsp+1A8h] [rbp-C0h]
  char *v171; // [rsp+1B0h] [rbp-B8h]
  __int64 v172; // [rsp+1B8h] [rbp-B0h]
  __int64 v173; // [rsp+1C0h] [rbp-A8h]
  signed __int64 v174; // [rsp+1C8h] [rbp-A0h]
  LARGE_INTEGER v175; // [rsp+1D0h] [rbp-98h]
  unsigned __int64 v176; // [rsp+1D8h] [rbp-90h]
  LARGE_INTEGER v177; // [rsp+1E0h] [rbp-88h]
  LARGE_INTEGER v178; // [rsp+1E8h] [rbp-80h]
  __int64 v179; // [rsp+1F0h] [rbp-78h]
  __int64 v180; // [rsp+1F8h] [rbp-70h]
  PVOID v181; // [rsp+200h] [rbp-68h]
  unsigned __int64 v182; // [rsp+208h] [rbp-60h]
  unsigned __int64 v183; // [rsp+210h] [rbp-58h]
  unsigned __int64 v184; // [rsp+218h] [rbp-50h]
  LARGE_INTEGER v185; // [rsp+220h] [rbp-48h]
  LARGE_INTEGER v186; // [rsp+228h] [rbp-40h]
  char v187; // [rsp+270h] [rbp+8h] BYREF
  int *v188; // [rsp+278h] [rbp+10h]
  char v189; // [rsp+280h] [rbp+18h] BYREF
  bool IsLastRecordRestart; // [rsp+288h] [rbp+20h]

  v188 = a2;
  v2 = a2;
  v141.QuadPart = 0LL;
  IsLastRecordRestart = 0;
  v113 = 0;
  v132 = 0;
  v189 = 0;
  v115 = 0;
  v172 = 0LL;
  v164.QuadPart = 0LL;
  v120 = 0;
  v142 = 0;
  v130 = 0LL;
  v139 = 0LL;
  v169 = 0LL;
  v150 = 0LL;
  v137 = 0LL;
  v179 = 0LL;
  v4 = 0LL;
  v183 = 0LL;
  v136 = 0LL;
  Src = 0LL;
  v145 = 0LL;
  v180 = 0LL;
  v5 = 0LL;
  v182 = 0LL;
  v6 = 0LL;
  v174 = 0LL;
  Bcb = 0LL;
  v128 = 0LL;
  v187 = 0;
  v123 = 0;
  v131 = 0;
  v122 = 0;
  v116 = 0;
  v7.QuadPart = 0LL;
  v144.QuadPart = 0LL;
  v160 = 0LL;
  v148.QuadPart = 0LL;
  v175.QuadPart = 0LL;
  v8 = 0LL;
  QuadPart = 0LL;
  v161.QuadPart = 0LL;
  v163.QuadPart = 0LL;
  v185.QuadPart = 0LL;
  v9 = 0LL;
  v176 = 0LL;
  v117 = 0;
  v134 = 0;
  v149 = 0LL;
  v173 = 0LL;
  v157 = 0LL;
  v166 = 0LL;
  v146 = 0LL;
  v167 = 0LL;
  v156 = 0LL;
  v165 = 0LL;
  P = 0LL;
  v181 = 0LL;
  v155.QuadPart = 0LL;
  v186.QuadPart = 0LL;
  v10 = *(_QWORD *)(a1 + 280);
  v125 = 1;
  v119 = 1;
  v11 = *(_DWORD *)(a1 + 428);
  v12 = v11 & 0x10;
  v13 = LfsLi0;
  if ( (v11 & 0x10) != 0 )
  {
    v13 = *(_QWORD *)(a1 + 280);
  }
  v168 = v13;
  v14 = v12 != 0;
  v126 = v12 != 0;
  if ( (v11 & 8) != 0 )
  {
    v15 = *(unsigned int *)(a1 + 40);
    if ( *(__int16 *)(a1 + 422) < 2 )
    {
      v143.QuadPart = *(_QWORD *)(a1 + 56) - v15;
      v178 = v143;
      v140.QuadPart = v143.QuadPart - v15;
      v177.QuadPart = v143.QuadPart - v15;
      v16 = 1;
      v158 = 1;
    }
    else
    {
      v140.QuadPart = (unsigned int)(2 * v15);
      v177 = v140;
      v143.QuadPart = (unsigned int)(18 * v15);
      v178 = v143;
      v16 = 16;
      v158 = 16;
    }
    P = ExAllocatePoolWithTag((POOL_TYPE)528, (unsigned int)(v16 * v15), 'rsfL');
    v181 = P;
    v17 = v143;
    while ( 1 )
    {
      LOBYTE(v111) = 1;
      if ( (int)LfsPinOrMapData(a1, v17, *(_DWORD *)(a1 + 40), 1, v111, 1, &v187, (PVOID *)&v128, &Bcb, v188) < 0 )
      {
        break;
      }
      if ( v187 || *(_DWORD *)v128 != 1146241874 )
      {
        v20 = Bcb;
LABEL_18:
        CcUnpinData(v20);
        v128 = 0LL;
        Bcb = 0LL;
        goto LABEL_19;
      }
      v18 = *(_WORD *)(a1 + 422) < 2;
      if ( *(__int16 *)(a1 + 422) < 2 )
      {
        v19 = v128[1];
      }
      else
      {
        v19 = *((unsigned int *)v128 + 15);
      }
      v145 = v19;
      v180 = v19;
      if ( !v18 )
      {
        v5 = v128[1];
        v182 = v5;
      }
LABEL_19:
      LOBYTE(v112) = 1;
      if ( (int)LfsPinOrMapData(a1, v140, *(_DWORD *)(a1 + 40), 1, v112, 1, &v187, &Src, &v136, v188) < 0 )
      {
        v24 = v136;
        if ( !v136 )
        {
          v21 = Src;
          goto LABEL_31;
        }
      }
      else
      {
        if ( !v187 )
        {
          v21 = Src;
          if ( *(_DWORD *)Src == 1146241874 )
          {
            v22 = *(_WORD *)(a1 + 422) < 2;
            if ( *(__int16 *)(a1 + 422) < 2 )
            {
              v23 = *((_QWORD *)Src + 1);
            }
            else
            {
              v23 = *((unsigned int *)Src + 15);
            }
            v137 = v23;
            v179 = v23;
            if ( !v22 )
            {
              v4 = *((_QWORD *)Src + 1);
              v183 = v4;
            }
            goto LABEL_32;
          }
        }
        v24 = v136;
      }
      CcUnpinData(v24);
      v21 = 0LL;
      Src = 0LL;
      v136 = 0LL;
LABEL_31:
      v23 = v137;
LABEL_32:
      v25 = 0LL;
      v129 = 0LL;
      if ( *(__int16 *)(a1 + 422) >= 2 )
      {
        if ( !v21 )
        {
          if ( v128 )
          {
            v36 = *(_DWORD *)(a1 + 40);
            v37 = -v36 & (v5 << *(_DWORD *)(a1 + 120) >> ((unsigned __int8)*(_DWORD *)(a1 + 120) - 3));
            v38 = *(_DWORD *)(a1 + 124);
            v153 = v5 >> v38;
            if ( (v128[2] & 1) != 0 && (signed __int64)v5 <= v128[4] )
            {
              v36 = *((unsigned __int16 *)v128 + 12);
            }
            v33 = v145;
            v6 = ((v145 + (unsigned __int64)v36) >> 3) + ((v153 + (v145 < v37)) << v38);
            v174 = v6;
          }
          else
          {
            v33 = v145;
          }
          goto LABEL_54;
        }
        if ( v128 )
        {
          v26 = *(_DWORD *)(a1 + 120);
          v27 = *(_DWORD *)(a1 + 40);
          v28 = -v27;
          v29 = v28 & (v4 << v26 >> ((unsigned __int8)v26 - 3));
          v153 = v28 & (v5 << v26 >> ((unsigned __int8)v26 - 3));
          v30 = *(_DWORD *)(a1 + 124);
          LODWORD(Size) = v30;
          v162 = v5 >> v30;
          if ( (v21[4] & 1) != 0 && (signed __int64)v4 <= *((_QWORD *)v21 + 4) )
          {
            v31 = *((unsigned __int16 *)v21 + 12);
          }
          else
          {
            v31 = v27;
          }
          v32 = ((v137 + (unsigned __int64)v31) >> 3) + (((v4 >> v30) + (v137 < v29)) << v30);
          v184 = v32;
          if ( (v128[2] & 1) != 0 && (signed __int64)v5 <= v128[4] )
          {
            v27 = *((unsigned __int16 *)v128 + 12);
          }
          v33 = v145;
          v6 = ((v145 + (unsigned __int64)v27) >> 3) + ((v162 + (v145 < v153)) << Size);
          v174 = v6;
          if ( (__int64)v32 > v6 )
          {
            v25 = v21;
            v129 = v21;
            v34 = v137;
            v162 = v137;
            v153 = v32;
            goto LABEL_56;
          }
LABEL_54:
          v25 = v128;
          v129 = v128;
          v153 = v6;
          v32 = v6;
        }
        else
        {
          v35 = *(_DWORD *)(a1 + 40);
          if ( (v21[4] & 1) != 0 && (signed __int64)v4 <= *((_QWORD *)v21 + 4) )
          {
            v35 = *((unsigned __int16 *)v21 + 12);
          }
          v33 = v137;
          v32 = ((v137 + (unsigned __int64)v35) >> 3)
              + (((v4 >> *(_DWORD *)(a1 + 124))
                + (v137 < (__int64)(-*(_DWORD *)(a1 + 40) & (v4 << *(_DWORD *)(a1 + 120) >> ((unsigned __int8)*(_DWORD *)(a1 + 120)
                                                                                           - 3))))) << *(_DWORD *)(a1 + 124));
          v184 = v32;
          v25 = v21;
          v129 = v21;
          v153 = v32;
        }
        v34 = v33;
        v162 = v33;
LABEL_56:
        v39 = v117;
        if ( !v25 )
        {
          goto LABEL_85;
        }
        if ( !v117 )
        {
          if ( *((_WORD *)v25 + 11) == (_WORD)v119 )
          {
            v163.QuadPart = v32 >> *(_DWORD *)(a1 + 124);
            v185 = v163;
            QuadPart = v163.QuadPart;
            v161 = v163;
            v148.QuadPart = *((unsigned int *)v25 + 15);
            v175 = v148;
            v144 = v148;
            v160 = v148.QuadPart;
            v9 = v32;
            v176 = v32;
            memmove(P, v25, *(unsigned int *)(a1 + 40));
            v117 = 1;
            v134 = 1;
            v25 = v129;
            v125 = *((_WORD *)v129 + 10);
            if ( v125 > 1u )
            {
              v40 = v119;
              goto LABEL_61;
            }
            goto LABEL_75;
          }
          v39 = v117;
        }
        if ( v39 )
        {
          if ( v163.QuadPart != v32 >> *(_DWORD *)(a1 + 124) )
          {
            goto LABEL_78;
          }
          Size = *(unsigned int *)(a1 + 40);
          if ( v148.QuadPart + Size != v34 || v9 >= (__int64)v32 )
          {
            goto LABEL_78;
          }
          v41 = (_WORD)v119 == v125;
          if ( (unsigned __int16)v119 >= v125 )
          {
LABEL_70:
            if ( v41 )
            {
              v42 = *((_WORD *)v25 + 11);
              if ( v42 != (_WORD)v119 && v42 != 1 )
              {
                goto LABEL_78;
              }
            }
            v148.QuadPart += (unsigned int)Size;
            v175 = v148;
            v9 = v32;
            v176 = v32;
            memmove((char *)P + v117 * (unsigned int)Size, v25, (unsigned int)Size);
            v134 = ++v117;
            v25 = v129;
            v43 = *((_WORD *)v129 + 10);
            v40 = *((unsigned __int16 *)v129 + 11);
            if ( v43 == (_WORD)v40 )
            {
              v119 = 1;
              v125 = 1;
            }
            else
            {
              v125 = *((_WORD *)v129 + 10);
              v119 = *((unsigned __int16 *)v129 + 11);
              if ( v43 > 1u )
              {
LABEL_61:
                LOWORD(v40) = v40 + 1;
                v119 = v40;
              }
            }
LABEL_75:
            v21 = Src;
          }
          else
          {
            if ( *((_WORD *)v25 + 11) == (_WORD)v119 )
            {
              v41 = (_WORD)v119 == v125;
              goto LABEL_70;
            }
LABEL_78:
            v25 = 0LL;
            v129 = 0LL;
          }
        }
        if ( v25 )
        {
          if ( v149 )
          {
            CcUnpinData(v157);
            v21 = Src;
          }
          v149 = v21;
          v157 = v136;
          v166 = v136;
          v173 = v137;
          Src = 0LL;
          v136 = 0LL;
          if ( v146 )
          {
            CcUnpinData(v156);
          }
          v44 = v128;
          v146 = v128;
          v156 = Bcb;
          v165 = Bcb;
          v45 = v145;
          v167 = v145;
          v128 = 0LL;
          Bcb = 0LL;
          v46 = *(unsigned int *)(a1 + 40);
          v140.QuadPart += v46;
          v177 = v140;
          v17.QuadPart = v46 + v143.QuadPart;
          v143 = v17;
          v178 = v17;
          v25 = v129;
          v47 = v117;
          v48 = v149;
        }
        else
        {
LABEL_85:
          if ( v21 )
          {
            CcUnpinData(v136);
            Src = 0LL;
            v136 = 0LL;
            v25 = v129;
          }
          if ( v128 )
          {
            CcUnpinData(Bcb);
            v128 = 0LL;
            Bcb = 0LL;
            v25 = v129;
          }
          v45 = v167;
          v48 = v149;
          v44 = v146;
          v47 = v117;
LABEL_90:
          v17 = v143;
        }
        v8 = QuadPart;
        goto LABEL_92;
      }
      v47 = v117 + 1;
      v117 = v47;
      v134 = v47;
      v48 = v21;
      v149 = v21;
      v157 = v136;
      v166 = v136;
      v173 = v23;
      Src = 0LL;
      v136 = 0LL;
      v44 = v128;
      v146 = v128;
      v156 = Bcb;
      v165 = Bcb;
      v45 = v145;
      v167 = v145;
      v128 = 0LL;
      Bcb = 0LL;
      if ( !v149 )
      {
        goto LABEL_105;
      }
      if ( v44 )
      {
        v51 = v48[4];
        v52 = v44[4];
        v53 = *(_DWORD *)(a1 + 124);
        if ( (__int64)v51 < v52 )
        {
          v144.QuadPart = v145;
          v160 = v145;
          v51 = v52;
        }
        else
        {
          v144.QuadPart = v137;
          v160 = v137;
        }
        v8 = v51 >> v53;
        v161.QuadPart = v8;
        v48 = v149;
        goto LABEL_104;
      }
      if ( v48 )
      {
        v144.QuadPart = v23;
        v160 = v23;
        v54 = v48[4];
      }
      else
      {
LABEL_105:
        if ( !v44 )
        {
          goto LABEL_90;
        }
        v144.QuadPart = v145;
        v160 = v145;
        v54 = v44[4];
      }
      v8 = v54 >> *(_DWORD *)(a1 + 124);
      v161.QuadPart = v8;
LABEL_104:
      QuadPart = v8;
      v44 = v146;
      v17 = v143;
LABEL_92:
      if ( !v25 || v47 >= v158 )
      {
        Src = v48;
        v136 = v157;
        v137 = v173;
        v179 = v173;
        v49 = 0LL;
        v149 = 0LL;
        v157 = 0LL;
        v166 = 0LL;
        v128 = v44;
        Bcb = v156;
        v145 = v45;
        v180 = v45;
        v146 = 0LL;
        v156 = 0LL;
        v165 = 0LL;
        v129 = 0LL;
        v50 = 1;
        v125 = 1;
        LOWORD(v119) = 1;
        v2 = v188;
        v7 = v144;
        v14 = v126;
        goto LABEL_108;
      }
    }
    v20 = Bcb;
    if ( !Bcb )
    {
      goto LABEL_19;
    }
    goto LABEL_18;
  }
  v50 = 1;
  v49 = 0LL;
LABEL_108:
  v55 = *(_QWORD *)(a1 + 104);
  v56 = *(LARGE_INTEGER *)(a1 + 64);
  if ( v55 == v8 )
  {
    v57 = v7;
    if ( v56.QuadPart < v7.QuadPart )
    {
      v57 = *(LARGE_INTEGER *)(a1 + 64);
    }
    v140 = v57;
    v163 = v57;
  }
  else
  {
    v57 = *(LARGE_INTEGER *)(a1 + 64);
    v140 = v57;
    v163 = v56;
  }
  if ( v57.QuadPart != *(_QWORD *)(a1 + 56) || (*(_DWORD *)(a1 + 428) & 0x14) != 0 )
  {
    v151 = v55;
  }
  else
  {
    v151 = ++v55;
    v115 = 1;
  }
  v133 = v14;
  while ( 1 )
  {
    v129 = 0LL;
    LOBYTE(v111) = 1;
    LODWORD(Size) = LfsPinOrMapData(a1, v57, *(_DWORD *)(a1 + 40), 1, v111, 1, &v187, &v130, &v139, v2);
    LfsNextLogPageOffset(a1, v57.QuadPart, (signed __int64 *)&v141, &v189);
    if ( (*(_DWORD *)(a1 + 428) & 8) == 0 )
    {
      break;
    }
    if ( v117 <= 1 )
    {
      if ( v125 == (_WORD)v119 || v125 == (unsigned __int16)v119 + 1 )
      {
        if ( v57.QuadPart == v137 )
        {
          v49 = (char *)Src;
        }
        v129 = v49;
        if ( v57.QuadPart == v145 && (!v49 || v128 && v128[4] > *((_QWORD *)Src + 4)) )
        {
          v49 = (char *)v128;
          v129 = v128;
        }
      }
      goto LABEL_166;
    }
    v59 = 0LL;
    v170 = 0LL;
    if ( v57.QuadPart == v148.QuadPart )
    {
      v49 = (char *)P + v57.QuadPart - v144.QuadPart;
      v129 = v49;
    }
    else
    {
      v60 = v144;
      if ( v144.QuadPart <= v57.QuadPart && v57.QuadPart < v148.QuadPart )
      {
        v59 = (char *)P + v57.QuadPart - v144.QuadPart;
        v170 = v59;
        v61 = v155;
        v62 = v155.QuadPart == 0;
        if ( !v155.QuadPart )
        {
          if ( v58 >= 0
            && !v187
            && *(_DWORD *)v130 == 1146241874
            && *((_QWORD *)v59 + 1) == *((_QWORD *)v130 + 1)
            && *((_WORD *)v59 + 12) == *((_WORD *)v130 + 12) )
          {
            if ( (_WORD)v119 != v125 )
            {
              goto LABEL_134;
            }
            if ( *((_WORD *)v130 + 11) == 1 )
            {
              goto LABEL_135;
            }
            if ( (_WORD)v119 != v125 )
            {
LABEL_134:
              if ( *((unsigned __int16 *)v130 + 11) == (unsigned __int16)v119 + 1 && *((_WORD *)v130 + 10) == v125 )
              {
LABEL_135:
                v170 = 0LL;
LABEL_166:
                if ( v49 )
                {
                  v70 = *((_QWORD *)v49 + 4);
                  if ( v13 >= v70 )
                  {
                    if ( v13 > v70 )
                    {
                      v49 = 0LL;
                    }
                    v129 = v49;
                  }
                  else if ( v55 != (unsigned __int64)v70 >> *(_DWORD *)(a1 + 124) )
                  {
                    v49 = 0LL;
                    v129 = 0LL;
                  }
                }
                break;
              }
              v60 = v144;
            }
            v61 = v155;
          }
          v62 = v61.QuadPart == 0;
        }
        if ( v62 )
        {
          v61 = v60;
        }
        v155 = v61;
        v186 = v61;
      }
    }
    if ( !v59 )
    {
      goto LABEL_166;
    }
    v63 = *((_QWORD *)v59 + 1);
    v64 = (v63 >> *(_DWORD *)(a1 + 124))
        + (v57.QuadPart < (__int64)(-*(_DWORD *)(a1 + 40) & (v63 << *(_DWORD *)(a1 + 120) >> ((unsigned __int8)*(_DWORD *)(a1 + 120)
                                                                                            - 3))));
    if ( v13 != *((_QWORD *)v59 + 4) && v64 != v55 )
    {
      v65 = 4 - (v55 != v64 + 1);
      goto LABEL_185;
    }
    if ( (*((_DWORD *)v59 + 4) & 1) == 0 )
    {
      v49 = 0LL;
      IsLastRecordRestart = 0;
      v13 = v63;
      v168 = v63;
      goto LABEL_211;
    }
    *(_QWORD *)(a1 + 104) = v55;
    *(_DWORD *)(a1 + 428) &= ~0x10u;
    *(_QWORD *)(a1 + 280) = *((_QWORD *)v59 + 4);
    v66 = *((unsigned __int16 *)v59 + 12);
    if ( v66 >= *(_DWORD *)(a1 + 80) )
    {
      v67 = *(_DWORD *)(a1 + 40);
      if ( v66 <= v67 && *(unsigned __int16 *)(a1 + 96) <= v67 - v66 )
      {
        *(_DWORD *)(a1 + 428) |= 0x10u;
        *(_DWORD *)(a1 + 72) = *((unsigned __int16 *)v59 + 12);
      }
    }
    **(_QWORD **)(a1 + 200) = *(_QWORD *)(a1 + 280);
    *(_DWORD *)(a1 + 428) &= ~4u;
    v68 = *(_DWORD *)(a1 + 428);
    v69 = v141;
    if ( (v68 & 0x10) != 0 )
    {
      v69 = v57;
    }
    *(LARGE_INTEGER *)(a1 + 64) = v69;
    v49 = 0LL;
    if ( v115 )
    {
      *(_DWORD *)(a1 + 428) = v68 | 1;
    }
    IsLastRecordRestart = LfsIsLastRecordRestart(a1, v59, v57.QuadPart);
    v13 = *((_QWORD *)v170 + 4);
LABEL_210:
    v168 = v13;
LABEL_211:
    v113 = 1;
    v132 = 1;
    if ( v189 )
    {
      v151 = ++v55;
      v115 = 1;
    }
    v57 = v141;
    v140 = v141;
    v163 = v141;
    if ( v139 )
    {
      CcUnpinData(v139);
      v139 = 0LL;
    }
    v126 = 0;
    v133 = 0;
    v2 = v188;
  }
  if ( v58 < 0 )
  {
    v65 = 2;
    goto LABEL_185;
  }
  if ( v187 )
  {
    v65 = 1;
    goto LABEL_185;
  }
  v71 = *((_QWORD *)v130 + 1);
  v72 = v71 >> *(_DWORD *)(a1 + 124);
  if ( v13 != v71 && v72 != v55 )
  {
    v65 = 4 - (v55 != v72 + 1);
    goto LABEL_185;
  }
  if ( v125 == (_WORD)v119 )
  {
    v73 = *((_WORD *)v130 + 11);
    if ( v73 != 1 && (!v126 || v73 != *((_WORD *)v130 + 10)) )
    {
      goto LABEL_184;
    }
  }
  else if ( *((_WORD *)v130 + 10) != v125 || *((unsigned __int16 *)v130 + 11) != (unsigned __int16)v119 + 1 )
  {
LABEL_184:
    v65 = 5;
    goto LABEL_185;
  }
  if ( !v49 || *((_QWORD *)v49 + 4) <= (signed __int64)v71 )
  {
    v129 = 0LL;
    v78 = v130;
    if ( (*((_DWORD *)v130 + 4) & 1) != 0 )
    {
      *(_QWORD *)(a1 + 104) = v55;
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
        v82 = *((_QWORD *)v130 + 1);
        *(_QWORD *)(a1 + 280) = v82;
      }
      **(_QWORD **)(a1 + 200) = v82;
      *(_DWORD *)(a1 + 428) &= ~4u;
      v84 = *(_DWORD *)(a1 + 428);
      v85 = v141;
      if ( (v84 & 0x10) != 0 )
      {
        v85 = v57;
      }
      *(LARGE_INTEGER *)(a1 + 64) = v85;
      if ( v115 )
      {
        *(_DWORD *)(a1 + 428) = v84 | 1;
      }
      IsLastRecordRestart = LfsIsLastRecordRestart(a1, (char *)v130, v57.QuadPart);
    }
    else
    {
      IsLastRecordRestart = 0;
    }
    v125 = *((_WORD *)v130 + 10);
    LOWORD(v119) = *((_WORD *)v130 + 11);
    v13 = *((_QWORD *)v130 + 1);
    v49 = 0LL;
    goto LABEL_210;
  }
  v123 = 1;
  v131 = 1;
  v65 = 6;
LABEL_185:
  if ( v49 )
  {
    *(_QWORD *)(a1 + 104) = v55;
    v74 = *((_QWORD *)v49 + 4);
    *(_QWORD *)(a1 + 280) = v74;
    **(_QWORD **)(a1 + 200) = v74;
    *(_DWORD *)(a1 + 428) &= ~4u;
    v75 = *((unsigned __int16 *)v49 + 12);
    if ( v75 < *(_DWORD *)(a1 + 80)
      || (v76 = *(_DWORD *)(a1 + 40), v75 > v76)
      || v76 - v75 < *(unsigned __int16 *)(a1 + 96) )
    {
      *(_DWORD *)(a1 + 428) &= ~0x10u;
      *(LARGE_INTEGER *)(a1 + 64) = v141;
      v77 = v140.QuadPart;
    }
    else
    {
      *(_DWORD *)(a1 + 428) |= 0x10u;
      v77 = v140.QuadPart;
      *(LARGE_INTEGER *)(a1 + 64) = v140;
      *(_DWORD *)(a1 + 72) = *((unsigned __int16 *)v49 + 12);
    }
    if ( v115 )
    {
      *(_DWORD *)(a1 + 428) |= 1u;
    }
    v86 = LfsIsLastRecordRestart(a1, v49, v77);
    v13 = *((_QWORD *)v49 + 4);
    v168 = v13;
  }
  else
  {
    v86 = v113 != 0 && IsLastRecordRestart;
  }
  IsLastRecordRestart = v86;
  v114 = v86;
  if ( v189 )
  {
    v151 = ++v55;
  }
  v148 = v141;
  v164 = v141;
  v145 = v55;
  QuadPart = v55;
  if ( v123 || (*(_BYTE *)(*(_QWORD *)(a1 + 200) + 14LL) & 1) != 0 )
  {
    goto LABEL_242;
  }
  v87 = v119;
  v88 = v125;
  if ( (_WORD)v119 != v125 )
  {
    goto LABEL_243;
  }
  if ( v189 )
  {
LABEL_242:
    v87 = 1;
    v88 = 2;
    goto LABEL_243;
  }
  v124 = 1;
  while ( 1 )
  {
    if ( v150 )
    {
      CcUnpinData(v150);
      v150 = 0LL;
    }
    LOBYTE(v111) = 1;
    v89 = *(_DWORD *)(a1 + 40);
    v140 = v141;
    v90 = LfsPinOrMapData(a1, v141, v89, 1, v111, 1, &v187, (PVOID *)&v169, &v150, v188);
    LODWORD(Size) = v90;
    *(_DWORD *)(a1 + 428) |= 0x100000u;
    if ( v187 )
    {
      goto LABEL_241;
    }
    if ( v90 >= 0 )
    {
      break;
    }
    LfsNextLogPageOffset(a1, v140.QuadPart, (signed __int64 *)&v141, &v189);
    if ( v189 )
    {
      v151 = ++v55;
      v88 = 2;
      v125 = 2;
      v87 = 1;
      LOWORD(v119) = 1;
    }
    else
    {
      v87 = v119;
      v88 = v125;
    }
    ++v124;
    v91 = v120 + 1;
    v120 = v91;
    v142 = v91;
    if ( v189 )
    {
      goto LABEL_244;
    }
  }
  v127 = v169[11];
  if ( v127 != v124 || !LfsCheckSubsequentLogPage(a1, (__int64)v169, v141.QuadPart, v55) )
  {
LABEL_241:
    v122 = 1;
    *(_DWORD *)(a1 + 428) |= 0x200000u;
    v87 = v119;
    v88 = v125;
    goto LABEL_243;
  }
  v88 = *(_WORD *)(v92 + 20) + 1;
  v87 = v127;
  if ( qword_140098D78 )
  {
    v116 = 1;
  }
LABEL_243:
  v91 = v120;
LABEL_244:
  if ( v122 )
  {
    goto LABEL_271;
  }
  v93 = v88 - v87 - 1;
  v159 = v93;
  *(_DWORD *)(a1 + 428) |= 0x400000u;
  v120 = v93 + v91;
  v142 = v93 + v91;
  while ( 1 )
  {
    v159 = v93 - 1;
    if ( !v93 )
    {
      break;
    }
    LfsNextLogPageOffset(a1, v141.QuadPart, (signed __int64 *)&v141, &v189);
    if ( v189 )
    {
      v151 = ++v55;
    }
  }
  if ( v150 )
  {
    CcUnpinData(v150);
    v150 = 0LL;
  }
  if ( v116
    || (LOBYTE(v111) = 1,
        v94 = *(_DWORD *)(a1 + 40),
        v140 = v141,
        LODWORD(Size) = LfsPinOrMapData(a1, v141, v94, 1, v111, 1, &v187, (PVOID *)&v169, &v150, v188),
        (Size & 0x80000000) != 0LL)
    || v187
    || !LfsCheckSubsequentLogPage(a1, (__int64)v169, v140.QuadPart, v55) )
  {
LABEL_271:
    v95 = v116;
  }
  else
  {
    if ( !qword_140098D78 )
    {
      v96 = v65 - 1;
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
              v100 = v99 - 1;
              if ( v100 )
              {
                if ( v100 == 1 )
                {
                  *v188 = 9;
                }
              }
              else
              {
                *v188 = 8;
              }
            }
            else
            {
              *v188 = 7;
            }
          }
          else
          {
            *v188 = 6;
          }
        }
        else
        {
          *v188 = 5;
        }
      }
      else
      {
        *v188 = 4;
      }
      ExRaiseStatus(STATUS_DISK_CORRUPT_ERROR);
    }
    v95 = 1;
  }
  if ( v139 )
  {
    CcUnpinData(v139);
    v139 = 0LL;
  }
  if ( (*(_DWORD *)(a1 + 428) & 0x400) == 0 )
  {
    v101 = v145;
    v151 = v145;
    v102 = v120;
    if ( v95 )
    {
      if ( v120 < 0x140000u / *(_DWORD *)(a1 + 40) )
      {
        v102 = 0x140000u / *(_DWORD *)(a1 + 40);
      }
      v120 = v102;
      v142 = v102;
    }
    if ( v155.QuadPart || v49 )
    {
      v171 = 0LL;
      if ( v155.QuadPart )
      {
        v103 = (char *)P + v155.QuadPart - v144.QuadPart;
        v171 = v103;
        v104 = v117 - (v155.LowPart - v144.LowPart) / *(_DWORD *)(a1 + 40);
        v118 = v104;
        v134 = v104;
        if ( !v49 )
        {
          v118 = --v104;
          v134 = v104;
        }
      }
      else
      {
        v103 = v49;
        v171 = v49;
        v104 = 1;
        v118 = 1;
        v134 = 1;
      }
      while ( v104 )
      {
        if ( *(__int16 *)(a1 + 422) < 2 )
        {
          v105 = *(LARGE_INTEGER *)(v103 + 8);
        }
        else
        {
          v105.QuadPart = *((unsigned int *)v103 + 15);
        }
        LOBYTE(v111) = 0;
        LfsPinOrMapData(a1, v105, *(_DWORD *)(a1 + 40), 1, v111, 1, &v187, &v130, &v139, v188);
        memmove(v130, v103, *(unsigned int *)(a1 + 40));
        if ( *(__int16 *)(a1 + 422) < 2 )
        {
          *((_QWORD *)v130 + 1) = *((_QWORD *)v130 + 4);
        }
        else
        {
          *((_DWORD *)v130 + 15) = 0;
        }
        *((_WORD *)v130 + 11) = 1;
        *((_WORD *)v130 + 10) = 1;
        *(_DWORD *)(a1 + 428) |= 0x800000u;
        LfsFlushLogPages(a1, v106, v105, *(_DWORD *)(a1 + 40), &v139);
        v102 = v120;
        if ( v120 && v105.QuadPart == v148.QuadPart )
        {
          v148.QuadPart += *(unsigned int *)(a1 + 40);
          v164 = v148;
          v102 = v120 - 1;
          v120 = v102;
          v142 = v102;
        }
        v103 += *(unsigned int *)(a1 + 40);
        v171 = v103;
        v104 = v118 - 1;
        v118 = v104;
        v134 = v104;
      }
    }
    v172 = *(_QWORD *)(a1 + 272);
    LODWORD(v172) = *(_DWORD *)(a1 + 48) & v172;
    v107 = v172;
    v108 = v148.QuadPart;
    while ( 1 )
    {
      v121 = v102 - 1;
      v142 = v102 - 1;
      if ( !v102 || v108 == v107 )
      {
        break;
      }
      if ( v139 )
      {
        CcUnpinData(v139);
        v139 = 0LL;
      }
      LOBYTE(v111) = 1;
      if ( (int)LfsPinOrMapData(a1, (LARGE_INTEGER)v108, *(_DWORD *)(a1 + 40), 1, v111, 1, &v187, &v130, &v139, v188) >= 0
        && LfsCheckSubsequentLogPage(a1, (__int64)v130, v108, v101) )
      {
        *v109 = 1145127234;
        *(_DWORD *)(a1 + 428) |= 0x1000000u;
        LfsFlushLogPages(a1, (__int64)v109, v110, *(_DWORD *)(a1 + 40), &v139);
      }
      LfsNextLogPageOffset(a1, v108, (signed __int64 *)&v164, &v189);
      if ( v189 )
      {
        v151 = ++v101;
      }
      v108 = v164.QuadPart;
      v102 = v121;
    }
  }
  if ( v13 == v10 )
  {
    if ( v114 && (*(_DWORD *)(a1 + 428) & 0x40000) != 0 )
    {
      v50 = 11;
    }
    *v188 = v50;
  }
  else
  {
    *v188 = (v13 != *(_QWORD *)(a1 + 280)) + 2;
  }
  if ( v156 )
  {
    CcUnpinData(v156);
  }
  if ( v157 )
  {
    CcUnpinData(v157);
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
  }
  if ( v136 )
  {
    CcUnpinData(v136);
  }
  if ( v139 )
  {
    CcUnpinData(v139);
  }
  if ( v150 )
  {
    CcUnpinData(v150);
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
}
