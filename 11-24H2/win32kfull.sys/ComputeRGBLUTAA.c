/*
 * XREFs of ComputeRGBLUTAA
 * Callers:
 *     CreateDyesColorMappingTable
 *     CreateHalftoneBrushPat
 * Callees:
 *     __security_check_cookie
 *     DivFD6
 *     Log
 *     MulFD6
 *     RaisePower
 *     U64DivU32RoundUp
 */

__int64 __fastcall ComputeRGBLUTAA(__int64 a1, __int128 *a2, int *a3)
{
  __int64 v5; // rsi
  __int64 SessionState; // rax
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int16 v19; // ax
  __int128 v20; // xmm0
  int v21; // r14d
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  unsigned __int64 v24; // rax
  int v25; // r11d
  char *v26; // r8
  int v27; // r9d
  int v28; // r10d
  unsigned __int16 v29; // cx
  unsigned int v30; // edx
  char v31; // al
  char *v32; // r8
  char v33; // al
  char *v34; // r8
  int v35; // r9d
  char v36; // al
  char *v37; // r8
  int v38; // r9d
  char v39; // al
  char v40; // r13
  __int64 v41; // r12
  int v42; // r8d
  int v43; // edx
  int v44; // r8d
  __int64 result; // rax
  bool v46; // zf
  int v47; // ecx
  int v48; // esi
  int v49; // r15d
  char v50; // al
  _BYTE *v51; // r14
  char *v52; // rdx
  char *v53; // rax
  int v54; // r9d
  __int64 v55; // rax
  int v56; // ecx
  unsigned int v57; // eax
  unsigned int v58; // ecx
  unsigned int v59; // r8d
  unsigned int v60; // r9d
  unsigned int v61; // eax
  unsigned int v62; // edx
  bool v63; // cf
  unsigned int v64; // ecx
  int v65; // eax
  int v66; // edi
  int v67; // edx
  int v68; // ecx
  int v69; // edi
  int v70; // eax
  int v71; // r15d
  __int64 v72; // rax
  int v73; // eax
  int v74; // eax
  int v75; // eax
  int v76; // eax
  int v77; // eax
  int v78; // eax
  int v79; // eax
  int v80; // eax
  int v81; // ebx
  int v82; // eax
  int v83; // eax
  int v84; // eax
  int v85; // edx
  __int64 v86; // rbx
  int v87; // r8d
  int v88; // eax
  int v89; // eax
  int v90; // eax
  unsigned __int8 *v91; // rbx
  char v92; // r13
  int v93; // r11d
  _OWORD *v94; // r8
  _WORD *v95; // r10
  int v96; // edi
  _WORD *v97; // rsi
  __int64 v98; // r14
  unsigned int v99; // ecx
  unsigned int v100; // r9d
  unsigned int v101; // kr04_4
  __int64 v102; // rcx
  _OWORD *v103; // rax
  __int128 v104; // xmm1
  int v105; // edx
  __int64 v106; // rax
  unsigned int v107; // kr08_4
  __int16 v108; // [rsp+20h] [rbp-E0h]
  __int16 v109; // [rsp+20h] [rbp-E0h]
  __int16 v110; // [rsp+20h] [rbp-E0h]
  __int16 v111; // [rsp+20h] [rbp-E0h]
  int v112; // [rsp+24h] [rbp-DCh]
  int v113; // [rsp+28h] [rbp-D8h]
  int v114; // [rsp+2Ch] [rbp-D4h]
  _BYTE *v115; // [rsp+30h] [rbp-D0h]
  int v116; // [rsp+30h] [rbp-D0h]
  int v117; // [rsp+38h] [rbp-C8h]
  int v118; // [rsp+3Ch] [rbp-C4h]
  int v119; // [rsp+40h] [rbp-C0h]
  int v120; // [rsp+44h] [rbp-BCh]
  int v121; // [rsp+48h] [rbp-B8h]
  int v122; // [rsp+4Ch] [rbp-B4h]
  int v123; // [rsp+50h] [rbp-B0h]
  int v124; // [rsp+54h] [rbp-ACh]
  int v125; // [rsp+58h] [rbp-A8h]
  int v126; // [rsp+5Ch] [rbp-A4h]
  int v127; // [rsp+60h] [rbp-A0h]
  int v128; // [rsp+64h] [rbp-9Ch]
  char v129; // [rsp+68h] [rbp-98h]
  int v130; // [rsp+6Ch] [rbp-94h]
  int v131; // [rsp+70h] [rbp-90h]
  int v132; // [rsp+74h] [rbp-8Ch]
  _DWORD *v133; // [rsp+80h] [rbp-80h]
  __int128 v134; // [rsp+88h] [rbp-78h]
  __int128 v135; // [rsp+98h] [rbp-68h]
  __int64 v136; // [rsp+A8h] [rbp-58h]
  __int64 v137; // [rsp+B0h] [rbp-50h]
  char *v138; // [rsp+B8h] [rbp-48h]
  char *v139; // [rsp+C0h] [rbp-40h]
  __int128 v141; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v142; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v143; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v144; // [rsp+100h] [rbp+0h]
  __int128 v145; // [rsp+110h] [rbp+10h] BYREF
  __int128 v146; // [rsp+120h] [rbp+20h] BYREF
  __int128 v147; // [rsp+130h] [rbp+30h]
  __int128 v148; // [rsp+140h] [rbp+40h]
  __int128 v149; // [rsp+150h] [rbp+50h]
  __int128 v150; // [rsp+160h] [rbp+60h]
  __int128 v151; // [rsp+170h] [rbp+70h]
  __int128 v152; // [rsp+180h] [rbp+80h]
  __int128 v153; // [rsp+190h] [rbp+90h]
  __int128 v154; // [rsp+1A0h] [rbp+A0h]
  __int128 v155; // [rsp+1B0h] [rbp+B0h]
  __int128 v156; // [rsp+1C0h] [rbp+C0h]
  __int128 v157; // [rsp+1D0h] [rbp+D0h]
  __int128 v158; // [rsp+1E0h] [rbp+E0h]
  int v159; // [rsp+1F0h] [rbp+F0h]
  int v160; // [rsp+200h] [rbp+100h]
  int v161; // [rsp+204h] [rbp+104h]
  int v162; // [rsp+208h] [rbp+108h]
  _DWORD v163[4]; // [rsp+210h] [rbp+110h]
  __int64 v164; // [rsp+220h] [rbp+120h]
  __int64 v165; // [rsp+228h] [rbp+128h]
  __int64 v166; // [rsp+230h] [rbp+130h]

  v134 = 0LL;
  v135 = 0LL;
  v5 = a1;
  SessionState = W32GetSessionState(a1, (_DWORD)a2);
  v7 = *(__int128 *)((char *)a2 + 72);
  v136 = *(_QWORD *)(SessionState + 112);
  v145 = *(__int128 *)((char *)a2 + 56);
  v8 = *(__int128 *)((char *)a2 + 88);
  v146 = v7;
  v9 = *(__int128 *)((char *)a2 + 104);
  v147 = v8;
  v10 = *(__int128 *)((char *)a2 + 120);
  v148 = v9;
  v11 = *(__int128 *)((char *)a2 + 136);
  v149 = v10;
  v12 = *(__int128 *)((char *)a2 + 152);
  v150 = v11;
  v13 = *(__int128 *)((char *)a2 + 184);
  v151 = v12;
  v152 = *(__int128 *)((char *)a2 + 168);
  v14 = *(__int128 *)((char *)a2 + 200);
  v153 = v13;
  v15 = *(__int128 *)((char *)a2 + 216);
  v154 = v14;
  v16 = *(__int128 *)((char *)a2 + 232);
  v155 = v15;
  v17 = *(__int128 *)((char *)a2 + 248);
  v156 = v16;
  v18 = *(__int128 *)((char *)a2 + 264);
  LODWORD(SessionState) = *((_DWORD *)a2 + 70);
  *((_DWORD *)a2 + 14) &= 0xFFFFECC1;
  v157 = v17;
  *(_QWORD *)&v17 = *((_QWORD *)a2 + 2);
  v158 = v18;
  v159 = SessionState;
  v19 = 255;
  v20 = *a2;
  v21 = v145;
  v144 = v17;
  v22 = *(__int128 *)((char *)a2 + 40);
  v143 = v20;
  v23 = *(__int128 *)((char *)a2 + 24);
  v142 = v22;
  v141 = v23;
  if ( (v145 & 0x2000) == 0 )
  {
    v19 = 0;
  }
  *((_WORD *)a2 + 9) = -1;
  HIWORD(v144) = v19;
  WORD2(v144) = v19;
  *((_WORD *)a2 + 1) &= 0xFFFCu;
  v24 = DWORD1(v142);
  *((_DWORD *)a2 + 2) = 0;
  *((_WORD *)a2 + 3) = 0;
  *((_DWORD *)a2 + 3) = 1450709556;
  *((_WORD *)a2 + 8) = -21555;
  v162 = 1000000;
  v161 = 1000000;
  v160 = 1000000;
  v163[2] = v24;
  v163[1] = v24;
  v163[0] = v24;
  v166 = 0LL;
  v165 = 0LL;
  v164 = 0LL;
  if ( (v21 & 0x40000) != 0 )
  {
    DWORD2(v141) = MulFD6(299000, SHIDWORD(v141));
    LODWORD(v142) = MulFD6(114000, SHIDWORD(v141));
    *(_WORD *)((char *)&v142 + 9) = 256;
    HIDWORD(v141) -= DWORD2(v141) + v142;
    BYTE11(v142) = 2;
    WORD1(v141) = 0;
    BYTE1(v141) = 0;
  }
  else if ( (v21 & 0x10000) != 0 )
  {
    v46 = (*(_DWORD *)(v5 + 184) & 0x4000) == 0;
    v160 = *(_DWORD *)(v5 + 468);
    v161 = *(_DWORD *)(v5 + 464);
    v162 = *(_DWORD *)(v5 + 460);
    if ( !v46 )
    {
      v164 = v5 + 524;
      v165 = v5 + 500;
      v166 = v5 + 476;
    }
  }
  v25 = HIDWORD(v142);
  v26 = (char *)&v145 + 4;
  v27 = 6;
  if ( (v21 & 0x20000) == 0 )
  {
    v25 = 1000000;
  }
  v28 = 6;
  v29 = v21 & 0x1000;
  HIDWORD(v142) = v25;
  v30 = (v21 & 0x40321000u) >> 16;
  do
  {
    v31 = *v26;
    v26 += 2;
    LOBYTE(v108) = v31;
    HIBYTE(v108) = *(v26 - 1);
    v29 += v108;
    LOWORD(v30) = v29 + v30;
    --v28;
  }
  while ( v28 );
  v32 = (char *)&v146;
  do
  {
    v33 = *v32;
    v32 += 2;
    LOBYTE(v109) = v33;
    HIBYTE(v109) = *(v32 - 1);
    v29 += v109;
    LOWORD(v30) = v29 + v30;
    --v27;
  }
  while ( v27 );
  v34 = (char *)&v143;
  v35 = 12;
  do
  {
    v36 = *v34;
    v34 += 2;
    LOBYTE(v110) = v36;
    HIBYTE(v110) = *(v34 - 1);
    v29 += v110;
    LOWORD(v30) = v29 + v30;
    --v35;
  }
  while ( v35 );
  v37 = (char *)&v141;
  v38 = 16;
  do
  {
    v39 = *v37;
    v37 += 2;
    LOBYTE(v111) = v39;
    HIBYTE(v111) = *(v37 - 1);
    v29 += v111;
    LOWORD(v30) = v29 + v30;
    --v38;
  }
  while ( v38 );
  v40 = v141;
  v41 = 256LL;
  v42 = (unsigned __int16)v30;
  v43 = *(unsigned __int16 *)(v5 + 7058);
  v44 = v29 | (v42 << 16);
  v132 = v43;
  result = *(unsigned __int16 *)(v5 + 7056);
  if ( *a3 != v44 )
  {
    *a3 = v44;
    *(_WORD *)(v5 + 7056) = 256;
    v121 = v21 & 0x1000;
    if ( (v21 & 0x1000) != 0 )
    {
      v72 = 32LL * *(unsigned __int8 *)(v5 + 34);
      v134 = *(_OWORD *)((char *)&RegData + v72);
      v135 = *(_OWORD *)((char *)&RegData + v72 + 16);
    }
    v133 = a3 + 7;
    v126 = DWORD1(v142) - 1;
    v47 = 3;
    v130 = 1000000 - v25;
    if ( (v21 & 0x100000) == 0 || (v40 & 1) != 0 )
    {
      v115 = 0LL;
    }
    else
    {
      v115 = *(_BYTE **)(v5 + 7064);
    }
    v48 = HIDWORD(v142);
    v131 = v21 & 8;
    v49 = v21 & 2;
    v114 = v49;
    v117 = v21 & 0x10;
    v118 = v21 & 0x20;
    v119 = v21 & 0x100;
    v120 = v21 & 0x200;
    v50 = v21;
    v51 = v115;
    v122 = v50 & 4;
    v52 = (char *)&v142 + 12;
    v128 = ~(DWORD1(v142) - 1);
    v53 = (char *)&v146 + 12;
    while ( 1 )
    {
      v138 = v53 - 4;
      v116 = v47 - 1;
      v139 = v52 - 1;
      v54 = *((_DWORD *)v53 - 4);
      v123 = *((_DWORD *)v53 - 1);
      v55 = (unsigned __int8)*(v52 - 1);
      v112 = v54;
      v127 = *(&v160 + v55);
      v125 = v163[v55];
      DWORD1(v142) = v125;
      v129 = *((_BYTE *)&v141 + v55 + 1);
      v56 = *((_DWORD *)&v141 + v55 + 2);
      v137 = *(&v164 + v55);
      v57 = 0;
      v113 = 0;
      v124 = v56;
      do
      {
        v58 = v57;
        if ( v57 )
        {
          if ( v57 == 255 )
          {
            v65 = 1000000;
          }
          else
          {
            v59 = 62500 * (unsigned __int16)v57;
            v60 = v59 - 198967296 * HIWORD(v57);
            v61 = (unsigned int)(62500 * HIWORD(v57)) >> 16;
            v62 = 16 * (v59 - 198967296 * HIWORD(v58));
            v63 = v59 >= 198967296 * HIWORD(v58);
            v64 = v61 + 1;
            if ( !v63 )
            {
              v64 = v61;
            }
            v65 = U64DivU32RoundUp((v60 >> 28) | (16 * v64), v62, 0xFFu, v60 >> 28);
            v54 = v112;
          }
        }
        else
        {
          v65 = 0;
        }
        v66 = v65;
        if ( v49 )
        {
          v65 = RaisePower(v65, v54, 0);
        }
        if ( v131 )
        {
          if ( v65 <= (int)v148 )
          {
            v67 = DWORD2(v148);
            goto LABEL_38;
          }
          if ( v65 < SDWORD1(v148) )
          {
            v65 -= v148;
            v67 = v149;
LABEL_38:
            v65 = MulFD6(v65, v67);
            goto LABEL_39;
          }
          v65 = MulFD6(v65 - DWORD1(v148), SHIDWORD(v148)) + 1000000;
        }
LABEL_39:
        if ( v117 )
        {
          v65 = MulFD6(v65, SHIDWORD(v146));
        }
        if ( v118 )
        {
          v65 += v147;
        }
        if ( v119 )
        {
          v73 = Log(7 * v65 + 1000000);
          v65 = DivFD6(v73, *(_DWORD *)(v136 + 1104));
        }
        if ( v65 < 0 )
        {
          v65 = 0;
        }
        else if ( v65 > 1000000 )
        {
          v65 = 1000000;
        }
        v68 = 1000000 - v65;
        if ( !v120 )
        {
          v68 = v65;
        }
        if ( v121 )
        {
          if ( v68 > SDWORD1(v134) )
          {
            if ( v68 < SDWORD2(v134) )
            {
              if ( v68 <= 79996 )
              {
                v83 = DivFD6(v68, 9033000);
              }
              else
              {
                v81 = DivFD6(v68 + 160000, 1160000);
                v82 = MulFD6(v81, v81);
                v83 = MulFD6(v81, v82);
              }
              v84 = Log(v83);
              v77 = DWORD2(v135) + MulFD6(v84, SHIDWORD(v135));
            }
            else
            {
              v78 = DivFD6(v68 - DWORD2(v134), 1000000 - DWORD2(v134));
              v79 = RaisePower(v78, 2000000, 0);
              v80 = MulFD6(v79, 1000000 - DWORD2(v134));
              v77 = v135 + MulFD6(DWORD2(v134) + v80, SDWORD1(v135));
            }
          }
          else
          {
            v74 = DivFD6(v68, SDWORD1(v134));
            v75 = RaisePower(1000000 - v74, 1500000, 0);
            v76 = MulFD6(1000000 - v75, SDWORD1(v134));
            v77 = MulFD6(v76, SHIDWORD(v134));
          }
          v68 = (v77 + 50) / 100;
        }
        if ( v68 < 0 )
        {
          v68 = 0;
        }
        else if ( v68 > 1000000 )
        {
          v68 = 1000000;
        }
        if ( v122 )
        {
          v68 = RaisePower(v68, v123, 0);
        }
        if ( v51 )
        {
          *v51 = MulFD6(v68, 255);
          v68 = v66;
          ++v51;
        }
        v69 = 1000000 - v68;
        if ( (v40 & 1) != 0 )
        {
          v69 = v68;
        }
        if ( v137 )
        {
          v85 = 0;
          LODWORD(v86) = -1;
          do
          {
            v86 = (unsigned int)(v86 + 1);
            v87 = v85;
            v85 = *(_DWORD *)(v137 + 4 * v86);
          }
          while ( v69 > v85 );
          v88 = DivFD6(v69 - v87, v85 - v87);
          v70 = ((_DWORD)v86 << 12) + MulFD6(v88, 4095);
        }
        else
        {
          v70 = MulFD6(v69, v124);
        }
        v71 = ((v128 & (v70 + v125)) << v129) | MulFD6(v126 & (unsigned int)(v70 + v125), v127);
        if ( v69 > v48 )
        {
          v89 = DivFD6(v69 - v48, v130);
          v90 = RaisePower(v89, 2000000, 0);
          v71 |= (unsigned int)MulFD6(v90, 1365) << 21;
        }
        v54 = v112;
        v57 = ++v113;
        *v133 = v71;
        v49 = v114;
        ++v133;
      }
      while ( v113 < 256 );
      v47 = v116;
      v53 = v138;
      v52 = v139;
      if ( !v116 )
      {
        v5 = a1;
        result = 256LL;
        v21 = v145;
        v40 = v141;
        v43 = v132;
        break;
      }
    }
  }
  if ( (v21 & 0x300000) == 0x300000 && (_DWORD)result != v43 )
  {
    v91 = *(unsigned __int8 **)(v5 + 7064);
    v92 = v40 & 1;
    *(_WORD *)(v5 + 7056) = v43;
    *(_WORD *)(v5 + 7058) = v43;
    v93 = 127;
    v94 = v91 + 768;
    v95 = v91 + 2304;
    v96 = 127;
    v97 = v91 + 2304;
    v98 = 256LL;
    v99 = (v43 * ((unsigned int)(unsigned __int8)-(v92 != 0) + 65280) + 127) / 0xFF;
    v100 = (unsigned __int8)-(v92 != 0) + 65280 - v99;
    do
    {
      v101 = v96;
      v96 += v99;
      *v97++ = v101 / 0xFF;
      --v98;
    }
    while ( v98 );
    if ( v92 )
    {
      v102 = 4LL;
      v103 = v91 + 2304;
      do
      {
        *v94 = *v103;
        v94[1] = v103[1];
        v94[2] = v103[2];
        v94[3] = v103[3];
        v94[4] = v103[4];
        v94[5] = v103[5];
        v94[6] = v103[6];
        v94 += 8;
        v104 = v103[7];
        v103 += 8;
        *(v94 - 1) = v104;
        --v102;
      }
      while ( v102 );
    }
    else
    {
      v105 = 768;
      do
      {
        v106 = *v91++;
        *(_WORD *)v94 = v95[v106];
        v94 = (_OWORD *)((char *)v94 + 2);
        --v105;
      }
      while ( v105 );
    }
    do
    {
      v107 = v93;
      result = (unsigned int)(-2139062143 * v93);
      v93 += v100;
      *v95++ = v107 / 0xFF;
      --v41;
    }
    while ( v41 );
  }
  return result;
}
