/*
 * XREFs of pDCIAdjClr
 * Callers:
 *     HT_CreateHalftoneBrush
 *     HT_CreateStandardMonoPattern
 *     HT_HalftoneBitmap
 * Callees:
 *     __security_check_cookie
 *     AdjustSrcDevGamma
 *     CompareMemory
 *     ComputeColorSpaceXForm
 *     DivFD6
 *     GenCMYMaskXlate
 *     Log
 *     RaisePower
 *     TintAngle
 */

__int64 __fastcall pDCIAdjClr(__int64 a1, __m128i *a2, _QWORD *a3, unsigned int a4, __int16 a5, int a6, _DWORD *a7)
{
  __int64 result; // rax
  __int64 v12; // rdi
  int v13; // edx
  int v14; // ecx
  __int64 v15; // rax
  int v16; // r12d
  __int16 v17; // dx
  __int16 v18; // si
  _DWORD *v19; // rax
  int v20; // ebx
  __int64 v21; // xmm0_8
  __int16 v22; // ax
  __int8 v23; // edx^2
  __int64 v24; // xmm1_8
  __int128 v25; // xmm0
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  __int128 v28; // xmm1
  __int128 v29; // xmm0
  __int128 v30; // xmm1
  __int128 v31; // xmm0
  __int128 v32; // xmm1
  __int128 v33; // xmm0
  __int128 v34; // xmm1
  __int128 v35; // xmm0
  __int128 v36; // xmm1
  __int128 v37; // xmm0
  __int128 v38; // xmm1
  int v39; // eax
  __int16 v40; // ax
  char v41; // r14
  int v42; // eax
  __m128i v43; // xmm2
  __int64 v44; // rdx
  __int8 v46; // cl
  char v47; // al
  int v48; // ebx
  char v49; // r15
  int *v50; // r15
  unsigned __int16 epi16; // ax
  unsigned int v52; // ebx
  int v53; // r12d
  int v54; // r15d
  __int64 v55; // rdx
  unsigned int v56; // ebx
  __int64 v57; // xmm0_8
  __int128 v58; // xmm1
  __int128 v59; // xmm0
  __int128 v60; // xmm1
  __int128 v61; // xmm0
  __int128 v62; // xmm1
  __int128 v63; // xmm0
  __int128 v64; // xmm1
  __int128 v65; // xmm0
  __int128 v66; // xmm1
  __int128 v67; // xmm0
  __int128 v68; // xmm1
  __int128 v69; // xmm0
  __int128 v70; // xmm1
  int v71; // eax
  int v72; // ebx
  int v73; // eax
  int v74; // eax
  int v75; // ecx
  __int64 v76; // r8
  int v77; // eax
  __int64 v78; // xmm0_8
  __int64 v79; // rdx
  __int64 v80; // rcx
  __int128 v81; // xmm1
  __int128 v82; // xmm0
  __int128 v83; // xmm1
  __int128 v84; // xmm0
  __int128 v85; // xmm1
  __int128 v86; // xmm0
  __int128 v87; // xmm1
  __int128 v88; // xmm1
  __int128 v89; // xmm0
  __int128 v90; // xmm1
  __int128 v91; // xmm0
  __int128 v92; // xmm1
  int v93; // eax
  unsigned int *v94; // r8
  unsigned int i; // ecx
  unsigned int v96; // eax
  int v97; // ecx
  unsigned int v98; // ecx
  int v99; // ebx
  char v100; // r8
  unsigned __int8 v101; // r9
  char v102; // dl
  int v103; // ecx
  char v104; // al
  char *v105; // rcx
  __int64 v106; // rax
  int v107; // ecx
  int v108; // ecx
  char v109; // al
  __int16 v110; // [rsp+30h] [rbp-D0h]
  int v111; // [rsp+30h] [rbp-D0h]
  __int128 v112; // [rsp+38h] [rbp-C8h]
  __int128 v113; // [rsp+48h] [rbp-B8h]
  _DWORD *v114; // [rsp+58h] [rbp-A8h]
  _DWORD *v115; // [rsp+60h] [rbp-A0h]
  _DWORD *v116; // [rsp+68h] [rbp-98h]
  _DWORD *v117; // [rsp+70h] [rbp-90h]
  _DWORD *v118; // [rsp+78h] [rbp-88h]
  _DWORD *v119; // [rsp+80h] [rbp-80h]
  __int64 v120; // [rsp+88h] [rbp-78h]
  char *v121; // [rsp+90h] [rbp-70h]
  __int128 v122; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v123; // [rsp+B0h] [rbp-50h]
  __int128 v124; // [rsp+C0h] [rbp-40h] BYREF
  __m256i v125; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v126; // [rsp+F0h] [rbp-10h]
  __int128 v127; // [rsp+100h] [rbp+0h]
  __int128 v128; // [rsp+110h] [rbp+10h]
  __int128 v129; // [rsp+120h] [rbp+20h]
  __int128 v130; // [rsp+130h] [rbp+30h] BYREF
  __int128 v131; // [rsp+140h] [rbp+40h]
  __int128 v132; // [rsp+150h] [rbp+50h]
  __int128 v133; // [rsp+160h] [rbp+60h]
  __int128 v134; // [rsp+170h] [rbp+70h]
  int v135; // [rsp+180h] [rbp+80h]
  __int128 v136; // [rsp+190h] [rbp+90h] BYREF
  __int64 v137; // [rsp+1A0h] [rbp+A0h]
  __int128 v138; // [rsp+1A8h] [rbp+A8h]
  __int64 v139; // [rsp+1B8h] [rbp+B8h]
  __int128 v140; // [rsp+1C0h] [rbp+C0h]
  __int64 v141; // [rsp+1D0h] [rbp+D0h]

  result = 0LL;
  if ( a1 && (v12 = a1 + 40, *(_DWORD *)(a1 + 40) == 1414021956) )
  {
    EngAcquireSemaphore(*(HSEMAPHORE *)(a1 + 48));
    if ( !a3 )
    {
      return v12;
    }
    v15 = *(_QWORD *)(W32GetSessionState(v14, v13) + 112);
    v120 = v15;
    if ( (a5 & 0x200) != 0 && *(_DWORD *)(v15 + 80) )
    {
      *(_DWORD *)(v15 + 80) = 0;
      v94 = (unsigned int *)(v15 + 84);
      for ( i = 1; i < 0x100; ++i )
      {
        v96 = (i - 16777217) / i;
        *v94++ = v96;
      }
    }
    if ( a4 + 312 >= a4 )
    {
      v121 = (char *)EngAllocMem(1u, a4 + 312, 0x30355448u);
      *a3 = v121;
      if ( v121 )
      {
        v16 = *(_DWORD *)(v12 + 184);
        DWORD1(v112) = a6;
        v110 = v16;
        v17 = a5 | 8;
        if ( (v16 & 0x80u) == 0 )
        {
          v17 = a5;
        }
        if ( HIBYTE(a6) == 1 || (v18 = v17, HIBYTE(a6) == 0xFE) && (*(_DWORD *)(v12 + 184) & 0x300) == 0x300 )
        {
          v18 = v17 | 0x41;
        }
        if ( (v18 & 0x10) != 0 )
        {
          v114 = (_DWORD *)(v12 + 3968);
          v115 = (_DWORD *)(v12 + 3964);
          v116 = (_DWORD *)(v12 + 3960);
          v117 = (_DWORD *)(v12 + 3980);
          v118 = (_DWORD *)(v12 + 3976);
          v19 = (_DWORD *)(v12 + 3972);
        }
        else
        {
          v114 = (_DWORD *)(v12 + 868);
          v115 = (_DWORD *)(v12 + 864);
          v116 = (_DWORD *)(v12 + 860);
          v117 = (_DWORD *)(v12 + 880);
          v118 = (_DWORD *)(v12 + 876);
          v19 = (_DWORD *)(v12 + 872);
        }
        v119 = v19;
        if ( (v18 & 8) != 0 )
        {
          v18 &= ~0x10u;
        }
        if ( !a2 )
        {
          a2 = (__m128i *)(a1 + 12);
        }
        v20 = 24;
        v21 = a2[1].m128i_i64[0];
        v22 = _mm_cvtsi128_si32(*a2);
        v136 = (__int128)*a2;
        v137 = v21;
        if ( v22 != 24 || (v23 = BYTE2(v136), (WORD1(v136) & 0xFFFC) != 0) )
        {
          v136 = DefaultCA;
          v23 = BYTE2(DefaultCA);
          v137 = 0LL;
        }
        v24 = *(_QWORD *)(v12 + 212);
        v138 = *(_OWORD *)(v12 + 196);
        v25 = *(_OWORD *)(v12 + 220);
        WORD1(v136) = v23 & 3;
        v139 = v24;
        v26 = *(_OWORD *)(v12 + 236);
        v122 = v25;
        v27 = *(_OWORD *)(v12 + 252);
        v123 = v26;
        v28 = *(_OWORD *)(v12 + 268);
        v124 = v27;
        v29 = *(_OWORD *)(v12 + 284);
        *(_OWORD *)v125.m256i_i8 = v28;
        v30 = *(_OWORD *)(v12 + 300);
        *(_OWORD *)&v125.m256i_u64[2] = v29;
        v31 = *(_OWORD *)(v12 + 316);
        v126 = v30;
        v32 = *(_OWORD *)(v12 + 332);
        v127 = v31;
        v33 = *(_OWORD *)(v12 + 348);
        v128 = v32;
        v34 = *(_OWORD *)(v12 + 364);
        v129 = v33;
        v35 = *(_OWORD *)(v12 + 380);
        v130 = v34;
        v36 = *(_OWORD *)(v12 + 396);
        v131 = v35;
        v37 = *(_OWORD *)(v12 + 412);
        v132 = v36;
        v38 = *(_OWORD *)(v12 + 428);
        v39 = *(_DWORD *)(v12 + 444);
        v133 = v37;
        v134 = v38;
        v135 = v39;
        if ( WORD2(v136) > 8u )
        {
          WORD2(v136) = 0;
        }
        if ( WORD3(v136) >= 0x540u )
        {
          if ( WORD3(v136) > 0xFDE8u )
          {
            WORD3(v136) = -536;
          }
        }
        else
        {
          WORD3(v136) = 1344;
        }
        if ( WORD4(v136) >= 0x540u )
        {
          if ( WORD4(v136) > 0xFDE8u )
          {
            WORD4(v136) = -536;
          }
        }
        else
        {
          WORD4(v136) = 1344;
        }
        if ( WORD5(v136) < 0x540u )
        {
          WORD5(v136) = 1344;
        }
        else if ( WORD5(v136) > 0xFDE8u )
        {
          WORD5(v136) = -536;
        }
        if ( WORD6(v136) > 0xFA0u )
        {
          WORD6(v136) = 4000;
        }
        if ( HIWORD(v136) >= 0x1770u )
        {
          if ( HIWORD(v136) > 0x2710u )
          {
            HIWORD(v136) = 10000;
          }
        }
        else
        {
          HIWORD(v136) = 6000;
        }
        if ( (__int16)v137 >= -100 )
        {
          if ( (__int16)v137 > 100 )
          {
            LOWORD(v137) = 100;
          }
        }
        else
        {
          LOWORD(v137) = -100;
        }
        if ( SWORD1(v137) < -100 )
        {
          WORD1(v137) = -100;
        }
        else if ( SWORD1(v137) > 100 )
        {
          WORD1(v137) = 100;
        }
        v40 = WORD2(v137);
        if ( SWORD2(v137) >= -100 )
        {
          if ( SWORD2(v137) > 100 )
          {
            v40 = 100;
            WORD2(v137) = 100;
          }
        }
        else
        {
          v40 = -100;
          WORD2(v137) = -100;
        }
        if ( SHIWORD(v137) < -100 )
        {
          HIWORD(v137) = -100;
        }
        else if ( SHIWORD(v137) > 100 )
        {
          HIWORD(v137) = 100;
        }
        if ( (v18 & 1) != 0 || v40 == -100 )
        {
          HIDWORD(v137) = 65436;
        }
        v41 = 2;
        if ( (v18 & 2) != 0 )
        {
          WORD1(v136) = v23 & 2 | 1;
        }
        LOWORD(v136) = v18 & 0x8059;
        v42 = AdjustSrcDevGamma(v12, (__int64)&v122, (unsigned __int16 *)&v136, HIBYTE(a6), v18);
        v43 = (__m128i)v136;
        if ( v42 )
        {
LABEL_50:
          v48 = v122 & 0x1007;
          LODWORD(v122) = v48;
          if ( (v18 & 0x40) != 0 )
          {
            v48 |= 0x2000u;
            LODWORD(v122) = v48;
          }
          v49 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v136, 2));
          if ( (v49 & 2) != 0 )
          {
            if ( !*(_DWORD *)(v120 + 1104) )
            {
              *(_DWORD *)(v120 + 1104) = Log(8000000);
            }
            v48 |= 0x100u;
            LODWORD(v122) = v48;
          }
          if ( (v49 & 1) != 0 )
          {
            v48 |= 0x200u;
            LODWORD(v122) = v48;
          }
          v50 = (int *)(v12 + 36);
          if ( (v48 & 1) == 0 )
          {
            v50 = (int *)(v12 + 72);
          }
          if ( (((unsigned __int16)_mm_cvtsi128_si32(v43) ^ (unsigned __int16)v138) & 0x8008) != 0 )
          {
            ComputeColorSpaceXForm(v12, v50, (__int64)&v130 + 4, -1);
            v48 = v122;
          }
          epi16 = _mm_extract_epi16(v43, 2);
          if ( epi16 != WORD2(v138) )
          {
            ComputeColorSpaceXForm(v12, (int *)(v12 + 36), (__int64)&v125.m256i_i64[2] + 4, epi16);
            v48 = v122;
          }
          if ( (v48 & 0x2000) != 0 || (unsigned int)CompareMemory((__int64)v50, (char *)(v12 + 36), 36) )
          {
            v52 = v48 & 0xFFFF7FFF;
          }
          else
          {
            v52 = v48 | 0x8000;
          }
          v53 = _mm_extract_epi16(v43, 6);
          v54 = _mm_extract_epi16(v43, 7);
          v55 = (unsigned int)(100 * v53);
          v125.m256i_i32[0] = 100 * v53;
          v125.m256i_i32[1] = 100 * v54;
          if ( v53 || 100 * v54 != 1000000 )
          {
            v56 = v52 | 8;
            LODWORD(v122) = v56;
            v125.m256i_i32[2] = DivFD6(0, v55);
            v125.m256i_i32[3] = DivFD6(0, 100 * (10000 - v54));
            v125.m256i_i32[4] = DivFD6(1000000, 100 * (v54 - v53));
          }
          else
          {
            v56 = v52 & 0xFFFFFFF7;
            *(__int64 *)((char *)v125.m256i_i64 + 4) = 1000000LL;
            LODWORD(v122) = v56;
            v125.m256i_i32[0] = 0;
            *(__int64 *)((char *)&v125.m256i_i64[1] + 4) = 0LL;
          }
          if ( (_WORD)v137 )
          {
            v56 |= 0x10u;
            HIDWORD(v123) = RaisePower(1015000, (__int16)v137, 2);
            LODWORD(v122) = v56;
          }
          if ( WORD1(v137) )
          {
            v56 |= 0x20u;
            LODWORD(v122) = v56;
            LODWORD(v124) = 3750 * SWORD1(v137);
          }
          if ( (v56 & 0x2000) != 0 )
          {
            LOWORD(v16) = v110;
          }
          else
          {
            v97 = 10000 * SWORD2(v137);
            DWORD1(v124) = v97 + 1000000;
            if ( v97 )
            {
              v56 |= 0x40u;
              LODWORD(v122) = v56;
            }
            if ( HIWORD(v137) )
            {
              TintAngle(SHIWORD(v137), v55, (int *)&v124 + 2, (int *)&v124 + 3);
              v56 = v122 | 0x80;
              LODWORD(v122) = v122 | 0x80;
            }
            LOWORD(v16) = v110;
            v98 = v56;
            if ( (v110 & 4) != 0 && (v56 & 0x1001) == 0x1000 )
            {
              v56 |= 0x400u;
              LODWORD(v122) = v56;
              if ( (v110 & 1) != 0 )
              {
                v56 = v98 | 0xC00;
                LODWORD(v122) = v98 | 0xC00;
              }
            }
          }
          v57 = v137;
          v58 = v123;
          *(__m128i *)(v12 + 196) = v43;
          *(_QWORD *)(v12 + 212) = v57;
          *(_OWORD *)(v12 + 220) = v122;
          v59 = v124;
          *(_OWORD *)(v12 + 236) = v58;
          v60 = *(_OWORD *)v125.m256i_i8;
          *(_OWORD *)(v12 + 252) = v59;
          v61 = *(_OWORD *)&v125.m256i_u64[2];
          *(_OWORD *)(v12 + 268) = v60;
          v62 = v126;
          *(_OWORD *)(v12 + 284) = v61;
          v63 = v127;
          *(_OWORD *)(v12 + 300) = v62;
          v64 = v128;
          *(_OWORD *)(v12 + 316) = v63;
          v65 = v129;
          *(_OWORD *)(v12 + 332) = v64;
          v66 = v130;
          *(_OWORD *)(v12 + 348) = v65;
          v67 = v131;
          *(_OWORD *)(v12 + 364) = v66;
          v68 = v132;
          *(_OWORD *)(v12 + 380) = v67;
          v69 = v133;
          *(_OWORD *)(v12 + 396) = v68;
          v70 = v134;
          v71 = v135;
          *(_OWORD *)(v12 + 412) = v69;
          *(_OWORD *)(v12 + 428) = v70;
          *(_DWORD *)(v12 + 444) = v71;
        }
        else
        {
          v44 = 0LL;
          while ( v20-- )
          {
            v46 = *((_BYTE *)&v136 + v44);
            v47 = *((_BYTE *)&v138 + v44++);
            if ( v46 != v47 )
            {
              goto LABEL_50;
            }
          }
          v56 = v122;
        }
        v72 = v56 & 0x3DB4BFFF;
        LODWORD(v122) = v72;
        if ( (v72 & 0x97FE) == 0 )
        {
          v72 |= 0x80000000;
          LODWORD(v122) = v72;
        }
        if ( (v72 & 0x84C0) == 0 || (v72 & 0x2000) != 0 )
        {
          v72 |= 0x40000000u;
          LODWORD(v122) = v72;
        }
        if ( (v16 & 0x1000) != 0 || (v18 & 0x20) != 0 )
        {
          v72 |= 0x80000u;
          LODWORD(v122) = v72;
        }
        v73 = v72;
        if ( (v18 & 0x80u) == 0 )
        {
LABEL_80:
          if ( (v18 & 4) != 0 )
          {
            v72 |= 0x4000u;
            LODWORD(v122) = v72;
          }
          HIDWORD(v113) = 1000000;
          v141 = 0LL;
          LODWORD(v112) = 67372032;
          BYTE4(v112) = 3;
          v140 = 0LL;
          if ( (v72 & 0x2000) != 0 )
          {
            v72 |= 0x40000u;
            LOBYTE(v112) = 1;
            LODWORD(v122) = v72;
            v74 = 0xFFFF;
            DWORD1(v113) = 0;
          }
          else
          {
            DWORD1(v113) = 4096;
            v74 = 4095;
          }
          DWORD2(v112) = v74;
          HIDWORD(v112) = v74;
          LODWORD(v113) = v74;
          switch ( HIBYTE(a6) )
          {
            case 1u:
              BYTE6(v112) = 0;
              goto LABEL_92;
            case 2u:
LABEL_144:
              LODWORD(v140) = 0x100000;
              *(_QWORD *)((char *)&v140 + 4) = 0x40000000200000LL;
              HIDWORD(v140) = 0x10000;
              v141 = 0x4000000020000LL;
              WORD1(v112) = 1541;
              DWORD1(v113) = 0;
              goto LABEL_92;
            case 5u:
            case 6u:
              WORD1(v112) = 0;
              *(_QWORD *)&v113 = 255LL;
              BYTE1(v112) = 0;
              *((_QWORD *)&v112 + 1) = 0xFF000000FFLL;
              *(_QWORD *)((char *)&v140 + 4) = 0x200000001LL;
              goto LABEL_92;
            case 0xFCu:
              if ( BYTE2(a6) )
              {
                v109 = BYTE2(a6);
                if ( BYTE2(a6) != 4 )
                {
                  v109 = 0;
                }
                BYTE6(v112) = v109;
              }
              LODWORD(v113) = 126975;
              *((_QWORD *)&v112 + 1) = 0x3EFFF0001EFFFLL;
              v141 = -1LL;
              *(_QWORD *)&v140 = 0x7E00000001F0000LL;
              *((_QWORD *)&v140 + 1) = -134217728LL;
              WORD1(v112) = 3849;
              goto LABEL_92;
            case 0xFDu:
              *(_QWORD *)&v140 = 0x3E00000001F0000LL;
              LODWORD(v113) = 126975;
              *((_QWORD *)&v112 + 1) = 0x1EFFF0001EFFFLL;
              v141 = 0x7FFF7FFF7FFF7FFFLL;
              *((_QWORD *)&v140 + 1) = 0x7FFF7FFF7C000000LL;
              WORD1(v112) = 3593;
              goto LABEL_92;
          }
          if ( HIBYTE(a6) != 254 )
          {
            if ( HIBYTE(a6) != 255 )
            {
LABEL_92:
              v75 = DstOrderTable[BYTE6(v112)];
              v76 = BYTE1(v75);
              *(_OWORD *)(v121 + 24) = v112;
              DWORD2(v113) = v75;
              v77 = *((_DWORD *)&v140 + BYTE1(v75));
              v78 = v137;
              *(_OWORD *)(v121 + 40) = v113;
              *(__m128i *)v121 = v43;
              *((_QWORD *)v121 + 2) = v78;
              *v114 = v77;
              v79 = BYTE2(v75);
              v80 = HIBYTE(v75);
              *v115 = *((_DWORD *)&v140 + v79);
              *v116 = *((_DWORD *)&v140 + v80);
              *v117 = *((_DWORD *)&v140 + v76 + 3);
              *v118 = *((_DWORD *)&v140 + v79 + 3);
              *v119 = *((_DWORD *)&v140 + v80 + 3);
              v81 = v123;
              *(_OWORD *)(v121 + 56) = v122;
              v82 = v124;
              *(_OWORD *)(v121 + 72) = v81;
              v83 = *(_OWORD *)v125.m256i_i8;
              *(_OWORD *)(v121 + 88) = v82;
              v84 = *(_OWORD *)&v125.m256i_u64[2];
              *(_OWORD *)(v121 + 104) = v83;
              v85 = v126;
              *(_OWORD *)(v121 + 120) = v84;
              v86 = v127;
              *(_OWORD *)(v121 + 136) = v85;
              v87 = v128;
              *(_OWORD *)(v121 + 152) = v86;
              *(_OWORD *)(v121 + 168) = v87;
              v88 = v130;
              *(_OWORD *)(v121 + 184) = v129;
              v89 = v131;
              *(_OWORD *)(v121 + 200) = v88;
              v90 = v132;
              *(_OWORD *)(v121 + 216) = v89;
              v91 = v133;
              *(_OWORD *)(v121 + 232) = v90;
              v92 = v134;
              v93 = v135;
              *(_OWORD *)(v121 + 248) = v91;
              *(_OWORD *)(v121 + 264) = v92;
              *((_DWORD *)v121 + 70) = v93;
              *((_QWORD *)v121 + 36) = v12 + 32;
              *((_QWORD *)v121 + 37) = v12 + 808;
              *((_QWORD *)v121 + 38) = v12 + 832;
              return v12;
            }
            BYTE6(v112) = 4;
            LODWORD(v122) = v72 | 0x4000;
            goto LABEL_144;
          }
          if ( (v16 & 0x100) == 0 )
          {
            *(_QWORD *)&v140 = 0x38000000070000LL;
            LODWORD(v113) = 20479;
            *((_QWORD *)&v112 + 1) = 0x4FFF00004FFFLL;
            LODWORD(v122) = v72 & 0xFFFEFFFF;
            DWORD2(v140) = 29360128;
            WORD1(v112) = 2567;
            BYTE6(v112) = 4;
            goto LABEL_92;
          }
          v99 = v72 | 0x10000;
          LOBYTE(v111) = 0;
          LODWORD(v122) = v99;
          if ( *(_BYTE *)(v12 + 804) )
          {
            GenCMYMaskXlate(
              (_BYTE *)(v12 + 548),
              v16 & 0x2000,
              *(unsigned __int8 *)(v12 + 448),
              *(unsigned __int8 *)(v12 + 449),
              *(unsigned __int8 *)(v12 + 450));
            *(_BYTE *)(v12 + 804) = 0;
          }
          if ( (v16 & 0x2000) != 0 )
          {
            LOWORD(v111) = -254;
          }
          else
          {
            v41 = 0;
            BYTE1(v111) = 0;
          }
          HIBYTE(v111) = -((v16 & 0x2000) != 0);
          BYTE2(v111) = *(_BYTE *)(v12 + 452) ^ HIBYTE(v111);
          if ( (v16 & 0x200) != 0 )
          {
            WORD3(v112) = -1280;
            *(_QWORD *)((char *)&v140 + 4) = 0xFF000000FF0000LL;
            LODWORD(v140) = 16711680;
LABEL_171:
            HIDWORD(v141) = v111;
            LODWORD(v141) = v111;
            HIDWORD(v140) = v111;
            goto LABEL_92;
          }
          v100 = 7;
          v101 = *(_BYTE *)(v12 + 453);
          v102 = 10;
          WORD1(v112) = 2567;
          DWORD2(v112) = (*(unsigned __int8 *)(v12 + 450) << 12) - 1;
          HIDWORD(v112) = (*(unsigned __int8 *)(v12 + 449) << 12) - 1;
          LODWORD(v113) = (*(unsigned __int8 *)(v12 + 448) << 12) - 1;
          LODWORD(v140) = *(unsigned __int16 *)(v12 + 458);
          DWORD1(v140) = *(unsigned __int16 *)(v12 + 456);
          DWORD2(v140) = *(unsigned __int16 *)(v12 + 454);
          if ( (unsigned int)v101 - 4 < 2 )
          {
            if ( v101 == 4 )
            {
              BYTE7(v112) = -7;
            }
            else
            {
              BYTE7(v112) = -8;
              v41 |= 1u;
            }
            v99 |= 0x400000u;
            LOBYTE(v111) = v41 & 3;
            v105 = (char *)*(&p8BPPXlate + (v41 & 3));
            v106 = 292LL;
            if ( v101 != 4 )
            {
              v106 = 365LL;
            }
            BYTE2(v111) = v105[v106];
            v104 = *v105;
            v103 = 249 - (v101 != 4);
          }
          else
          {
            WORD1(v112) = 2310;
            v103 = 250;
            BYTE7(v112) = -6;
            v100 = 6;
            v102 = 9;
            if ( (v16 & 0x2000) == 0 )
            {
LABEL_163:
              if ( *(_DWORD *)(v12 + 472) )
              {
                HIDWORD(v113) = *(_DWORD *)(v12 + 472);
                LODWORD(v122) = v99 | 0x20000;
                BYTE1(v112) = 0;
                BYTE2(v112) = v100 - 4;
                BYTE3(v112) = v102 - 4;
                v107 = v103 - 248;
                if ( v107 )
                {
                  v108 = v107 - 1;
                  if ( v108 )
                  {
                    if ( v108 == 1 )
                    {
                      BYTE7(v112) = -9;
                    }
                  }
                  else
                  {
                    BYTE7(v112) = -10;
                  }
                }
                else
                {
                  BYTE7(v112) = -11;
                }
              }
              BYTE6(v112) = 0;
              goto LABEL_171;
            }
            v99 |= 0x2000000u;
            BYTE2(v111) = *(_BYTE *)(v12 + 803);
            v104 = *(_BYTE *)(v12 + 548);
          }
          HIBYTE(v111) = v104;
          LODWORD(v122) = v99;
          goto LABEL_163;
        }
        v72 |= 0x100000u;
        LODWORD(v122) = v72;
        if ( (v18 & 0x100) != 0 )
        {
          v72 = v73 | 0x300000;
        }
        else
        {
          if ( (v18 & 0x200) != 0 )
          {
            v72 = v73 | 0x900000;
            LODWORD(v122) = v73 | 0x900000;
          }
          if ( (v18 & 0x400) == 0 )
          {
            goto LABEL_80;
          }
          v72 |= 0x1000000u;
        }
        LODWORD(v122) = v72;
        goto LABEL_80;
      }
    }
    *a7 = -2;
    EngReleaseSemaphore(*(HSEMAPHORE *)(v12 + 8));
    return 0LL;
  }
  else
  {
    *a7 = -12;
  }
  return result;
}
