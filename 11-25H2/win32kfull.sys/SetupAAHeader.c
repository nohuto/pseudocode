/*
 * XREFs of SetupAAHeader
 * Callers:
 *     AAHalftoneBitmap
 * Callees:
 *     __security_check_cookie
 *     _ALIGN_MEM
 *     _guard_dispatch_icall
 *     BuildBltAAInfo
 *     BuildShrinkAAInfo
 *     CheckBMPNeedFixup
 *     ComputeAABBP
 *     ComputeByteOffset
 *     ComputeBytesPerScanLine
 *     ComputeInputColorInfo
 *     memset_0
 */

__int64 __fastcall SetupAAHeader(_QWORD *a1, __int64 a2, __int64 a3, __int64 (__fastcall **a4)(__m128i *a1))
{
  __int64 v6; // rdx
  __int128 *v7; // r10
  __int64 v8; // rax
  int v9; // esi
  int v10; // r13d
  unsigned int v11; // r15d
  __int32 v12; // eax
  unsigned int v13; // ecx
  _BYTE *v14; // r9
  unsigned int v15; // edi
  __int64 v16; // r12
  __int64 v17; // rdx
  int v18; // r8d
  _DWORD *v19; // rax
  unsigned int *v20; // r14
  __int32 v21; // r12d
  __int64 v22; // rcx
  __int64 v23; // r9
  __int64 v24; // rsi
  unsigned int v25; // r11d
  __int64 result; // rax
  PVOID v27; // rcx
  unsigned __int64 v28; // rdx
  __int8 v29; // r8
  __int64 (__fastcall *v30)(int, int, int, int, int); // rax
  __int64 (__fastcall *v31)(int, int, int, int, int); // rcx
  unsigned int v32; // r10d
  unsigned int v33; // ecx
  __int64 v34; // rax
  __int64 v35; // rdi
  unsigned __int64 v36; // rax
  int v37; // r10d
  unsigned int v38; // r9d
  __int64 v39; // rax
  unsigned __int64 v40; // rax
  int v41; // edx
  unsigned __int64 v42; // rax
  int v43; // r11d
  int v44; // r8d
  int v45; // r12d
  unsigned int v46; // r13d
  __int64 v47; // rax
  unsigned __int64 v48; // rax
  unsigned int v49; // esi
  unsigned int v50; // r14d
  unsigned __int64 v51; // rcx
  unsigned int v52; // eax
  unsigned int v53; // ecx
  unsigned int v54; // eax
  unsigned int v55; // edx
  unsigned int v56; // ecx
  unsigned int v57; // eax
  unsigned int v58; // r8d
  int v59; // r9d
  int *v60; // rax
  int *v61; // rdi
  __int64 v62; // rcx
  __int64 v63; // rcx
  unsigned int v64; // eax
  __int64 v65; // rcx
  __int64 v66; // r8
  _QWORD *v67; // rax
  __int64 v68; // r9
  __int64 v69; // rax
  __int64 v70; // rdx
  char *v71; // rcx
  size_t v72; // r8
  int v73; // r12d
  int v74; // eax
  __int32 v75; // r14d
  int v76; // esi
  int v77; // r11d
  _DWORD *v78; // r9
  int v79; // eax
  __int64 v80; // r15
  int v81; // edx
  int v82; // r10d
  int v83; // eax
  int v84; // r10d
  __int64 v85; // rcx
  __int64 v86; // r15
  int v87; // eax
  int v88; // r11d
  unsigned int v89; // ecx
  int v90; // eax
  int v91; // r10d
  int v92; // r11d
  __int64 v93; // rdx
  int v94; // eax
  __int64 (__fastcall **v95)(__m128i *); // rcx
  int v96; // eax
  __int64 (__fastcall *v97)(__m128i *); // rax
  __int64 v98; // rax
  __int64 v99; // rdx
  __int64 v100; // rax
  __int64 v101; // rax
  unsigned __int64 v102; // rcx
  unsigned __int64 v103; // rdx
  unsigned int v104; // edx
  bool v105; // cf
  __int64 (__fastcall *v106)(); // r8
  bool v107; // sf
  int v108; // r13d
  int v109; // r8d
  int v110; // r12d
  int v111; // r12d
  int v112; // edx
  unsigned int v113; // eax
  __int64 v114; // rcx
  unsigned __int64 v115; // rcx
  __int64 v116; // rax
  unsigned __int64 v117; // rcx
  __int64 v118; // rax
  __int64 v119; // rax
  __int64 (__fastcall *v120)(); // r8
  __int64 v121; // rax
  unsigned __int64 v122; // rcx
  unsigned __int64 v123; // rcx
  __int64 v124; // rax
  __int64 (__fastcall *v125)(); // r8
  __int64 v126; // rax
  unsigned __int64 v127; // rax
  unsigned __int64 v128; // rdx
  unsigned __int64 v129; // rax
  unsigned __int64 v130; // rcx
  unsigned int v131; // edx
  unsigned int v132; // eax
  _BYTE *v133; // r8
  int v134; // eax
  signed int v135; // r12d
  int v136; // r10d
  _DWORD *v137; // r8
  __int64 v138; // rcx
  __int128 *v139; // rax
  unsigned int v140; // [rsp+60h] [rbp-A0h]
  int v141; // [rsp+64h] [rbp-9Ch] BYREF
  __int64 (__fastcall *v142)(__m128i *); // [rsp+68h] [rbp-98h]
  unsigned int v143; // [rsp+70h] [rbp-90h]
  unsigned int v144; // [rsp+74h] [rbp-8Ch]
  int v145; // [rsp+78h] [rbp-88h]
  int v146; // [rsp+7Ch] [rbp-84h]
  __int64 v147; // [rsp+80h] [rbp-80h]
  PVOID pv; // [rsp+88h] [rbp-78h]
  unsigned int v149; // [rsp+90h] [rbp-70h]
  __int64 v150; // [rsp+98h] [rbp-68h]
  _DWORD *v151; // [rsp+A0h] [rbp-60h]
  _QWORD *v152; // [rsp+A8h] [rbp-58h]
  __int128 *v153; // [rsp+B0h] [rbp-50h]
  _BYTE *v154; // [rsp+B8h] [rbp-48h]
  __int64 v155; // [rsp+C0h] [rbp-40h]
  __int64 (__fastcall **v156)(__m128i *); // [rsp+C8h] [rbp-38h]
  __m128i v157; // [rsp+D0h] [rbp-30h] BYREF
  _DWORD *(__fastcall *v158)(__int64, __int16, int *, int *, int, int, int, int *, int *, unsigned int); // [rsp+E0h] [rbp-20h]
  _DWORD *(__fastcall *v159)(__int64, __int16, int *, int *, int, int, int, int *, int *, unsigned int); // [rsp+E8h] [rbp-18h]
  __int64 v160; // [rsp+F0h] [rbp-10h]
  __int64 v161; // [rsp+F8h] [rbp-8h]
  __int64 v162; // [rsp+100h] [rbp+0h]
  __int64 v163; // [rsp+108h] [rbp+8h]
  int v164; // [rsp+110h] [rbp+10h] BYREF
  int v165; // [rsp+114h] [rbp+14h] BYREF
  int v166; // [rsp+118h] [rbp+18h] BYREF
  int v167; // [rsp+11Ch] [rbp+1Ch] BYREF
  int v168; // [rsp+120h] [rbp+20h] BYREF
  int v169; // [rsp+124h] [rbp+24h] BYREF
  int v170; // [rsp+128h] [rbp+28h] BYREF
  int v171; // [rsp+12Ch] [rbp+2Ch] BYREF
  int v172; // [rsp+130h] [rbp+30h]
  int v173; // [rsp+134h] [rbp+34h]
  int v174; // [rsp+138h] [rbp+38h]
  int v175; // [rsp+13Ch] [rbp+3Ch]
  int v176; // [rsp+140h] [rbp+40h]
  int v177; // [rsp+144h] [rbp+44h]
  int v178; // [rsp+150h] [rbp+50h]
  int v179; // [rsp+154h] [rbp+54h]
  int v180; // [rsp+158h] [rbp+58h]
  int v181; // [rsp+15Ch] [rbp+5Ch]

  v147 = a2;
  v152 = a1;
  v156 = a4;
  memset_0(&v157, 0, 0x90uLL);
  v6 = a1[5];
  v7 = (__int128 *)a1[2];
  v150 = a1[3];
  v151 = (_DWORD *)a1[4];
  v149 = *(unsigned __int8 *)(v6 + 10);
  v8 = a1[1];
  v153 = v7;
  v155 = v6;
  v9 = *(_DWORD *)(v8 + 56);
  v10 = 2 * ((*(_BYTE *)(v8 + 24) & 1) == 0);
  v140 = v10 + 1;
  v157.m128i_i32[0] = (v9 & 0x80000) != 0 ? 0x200 : 0;
  if ( (*(_BYTE *)v7 & 0x40) != 0 )
  {
    v157.m128i_i32[0] = 1536;
  }
  v11 = 0;
  if ( (int)ComputeAABBP(v7, v6, &v157, v10 == 0) <= 0 )
  {
    return 0LL;
  }
  v12 = v157.m128i_i32[0];
  v13 = 3100;
  if ( (v9 & 0x100000) != 0 )
  {
    v12 = v157.m128i_i32[0] | 0x800;
    v157.m128i_i32[0] |= 0x800u;
    if ( (v9 & 0x200000) != 0 )
    {
      v12 |= 0x1000u;
      v13 = 5148;
      v157.m128i_i32[0] = v12;
    }
    else
    {
      if ( (v9 & 0x800000) != 0 )
      {
        *(_BYTE *)(a3 + 8) |= 8u;
      }
      if ( (v9 & 0x1000000) != 0 )
      {
        v12 |= 0x100000u;
        v157.m128i_i32[0] = v12;
      }
      v13 = 3868;
    }
  }
  if ( (v9 & 0x40000000) != 0 )
  {
    v157.m128i_i32[0] = v12 & 0xFFFFFFE7;
  }
  if ( v13 + 8 < v13 )
  {
    return 4294967294LL;
  }
  v14 = a1 + 8;
  v15 = (v13 + 8) & 0xFFFFFFF8;
  v16 = v150;
  v154 = v14;
  ComputeInputColorInfo(
    *(_QWORD *)(*(_QWORD *)(v150 + 32) + 16LL),
    *(unsigned __int8 *)(*(_QWORD *)(v150 + 32) + 2LL),
    *(unsigned __int8 *)(*(_QWORD *)(v150 + 32) + 3LL),
    v14,
    a3 + 8);
  v17 = v157.m128i_u32[0];
  *(_BYTE *)(a3 + 8) |= v10 != 0 ? 2 : 6;
  if ( (v9 & 0x4000) != 0 )
  {
    v17 = (unsigned int)v17 | 4;
    v157.m128i_i32[0] = v17;
  }
  if ( (*(_BYTE *)v153 & 0x40) != 0 )
  {
    v17 = (unsigned int)v17 & 0xFFFFFFBF;
    v157.m128i_i32[0] = v17;
  }
  if ( (v17 & 0x200) != 0 )
  {
    v17 = (unsigned int)v17 & 0xFFFFFFBF;
    v157.m128i_i32[0] = v17;
  }
  if ( (v17 & 0x40) != 0 )
  {
    CheckBMPNeedFixup(4294967231LL, (char *)a3, (char *)v16, &v157);
    v17 = v157.m128i_u32[0];
    if ( (v157.m128i_i32[0] & 0x80000) != 0 )
    {
      if ( (v9 & 0x80000) != 0 )
      {
        LODWORD(v17) = v157.m128i_i32[0] | 0x200;
      }
      else
      {
        LODWORD(v17) = v157.m128i_i32[0] & 0xFFFFFDFF;
      }
      v157.m128i_i32[0] = v17;
    }
  }
  if ( (v17 & 0x200) != 0 )
  {
    LODWORD(v17) = v17 & 0xFFFFBFFF;
    v157.m128i_i32[0] = v17;
  }
  if ( v151 )
  {
    LODWORD(v17) = v17 | 0x80;
    v157.m128i_i32[0] = v17;
  }
  v18 = *(_DWORD *)(v16 + 12);
  if ( (char *)v158 == (char *)BuildBltAAInfo )
  {
    v19 = BuildBltAAInfo(v147, v17, &v164, &v166, v18, v172, v174, &v168, &v170, v15);
  }
  else
  {
    v19 = v158 == BuildShrinkAAInfo
        ? BuildShrinkAAInfo(v147, v17, &v164, &v166, v18, v172, v174, &v168, &v170, v15)
        : v158(v147, v17, &v164, &v166, v18, v172, v174, &v168, &v170, v15);
  }
  pv = v19;
  v20 = v19;
  if ( !v19 )
  {
    v15 = 0;
    pv = v158(v147, v157.m128i_u32[0], &v164, &v166, *(_DWORD *)(v150 + 12), v172, v174, &v168, &v170, 0);
    v20 = (unsigned int *)pv;
    if ( !pv )
    {
      return 4294967294LL;
    }
  }
  if ( !*v20 || !v20[1] )
  {
    goto LABEL_30;
  }
  v21 = v157.m128i_i32[0];
  *(_QWORD *)(a3 + 304) = v20;
  if ( v15 )
  {
    v22 = *((_QWORD *)v20 + 4);
    *(_QWORD *)(a3 + 376) = v22;
    if ( (v21 & 0x800) == 0 )
    {
      goto LABEL_27;
    }
    v101 = v22 + 3100;
    goto LABEL_117;
  }
  v98 = v147;
  v21 |= 0x80000000;
  v157.m128i_i32[0] = v21;
  v99 = v147 + 856;
  *(_QWORD *)(a3 + 376) = v147 + 856;
  v22 = v99;
  if ( (v21 & 0x800) != 0 )
  {
    v100 = *(_QWORD *)(v98 + 7064);
    *(_QWORD *)(a3 + 336) = v100;
    if ( (v9 & 0x200000) != 0 )
    {
      v101 = v100 + 768;
LABEL_117:
      *(_QWORD *)(a3 + 336) = v101;
    }
  }
LABEL_27:
  *(_QWORD *)(a3 + 384) = v22 + 28;
  if ( (v21 & 1) != 0 )
  {
    v168 = v176 - v168 - 1;
    v170 = v176 - v170 - 1;
  }
  v23 = *v20;
  v24 = v20[1];
  v144 = v23;
  v146 = v24;
  v25 = v23 + 6;
  if ( (int)v23 + 6 < (unsigned int)v23 )
  {
    goto LABEL_30;
  }
  v142 = 0LL;
  LODWORD(v28) = 0;
  if ( (v21 & 0x200) != 0 )
  {
    v29 = v157.m128i_i8[4];
    if ( v157.m128i_u8[4] == 1 )
    {
      v142 = BltDIB_CY;
      goto LABEL_38;
    }
    if ( v157.m128i_u8[4] == 2 || v157.m128i_u8[4] == 3 )
    {
      v106 = SkipDIB_CY;
LABEL_144:
      v142 = (__int64 (__fastcall *)(__m128i *))v106;
LABEL_38:
      if ( v157.m128i_i8[5] )
      {
        if ( v157.m128i_u8[5] == 1 )
        {
          v30 = SkipDIB_CX;
          v31 = GraySkipDIB_CX;
        }
        else
        {
          if ( v157.m128i_u8[5] != 2 )
          {
LABEL_43:
            v29 = -1;
            v157.m128i_i8[4] = -1;
            goto LABEL_44;
          }
          v30 = (__int64 (__fastcall *)(int, int, int, int, int))RepDIB_CX;
          v31 = GrayRepDIB_CX;
        }
      }
      else
      {
        v30 = (__int64 (__fastcall *)(int, int, int, int, int))CopyDIB_CX;
        v31 = (__int64 (__fastcall *)(int, int, int, int, int))GrayCopyDIB_CXGray;
      }
      if ( !v10 )
      {
        v30 = v31;
      }
      v157.m128i_i64[1] = (__int64)v30;
      goto LABEL_43;
    }
    if ( (unsigned int)v157.m128i_u8[4] - 4 <= 1 )
    {
      if ( (v21 & 0x800) != 0 )
      {
        v124 = (unsigned int)(v24 + 6);
        if ( (unsigned int)v124 < (unsigned int)v24 )
        {
          goto LABEL_30;
        }
        LODWORD(v28) = 3 * v124;
        if ( (unsigned __int64)(3 * v124) > 0xFFFFFFFF )
        {
          goto LABEL_30;
        }
      }
      v106 = RepDIB_CY;
      goto LABEL_144;
    }
  }
  else
  {
    v29 = v157.m128i_i8[4];
  }
LABEL_44:
  switch ( v29 )
  {
    case 0:
      v142 = (__int64 (__fastcall *)(__m128i *))TileDIB_CY;
      if ( v10 )
      {
        LODWORD(v28) = 0;
        break;
      }
      if ( (unsigned __int64)(2 * v23) <= 0xFFFFFFFF )
      {
        LODWORD(v28) = 2 * v23;
        break;
      }
LABEL_30:
      EngFreeMem(v20);
      return 0LL;
    case 1:
      v142 = BltDIB_CY;
      break;
    case 2:
      if ( v10 )
      {
        v32 = v10 + 1;
        v102 = v25 * (unsigned __int64)v140;
        v142 = (__int64 (__fastcall *)(__m128i *))ShrinkDIB_CY;
        if ( v102 > 0xFFFFFFFF )
        {
          goto LABEL_30;
        }
        v103 = 36 * v23;
      }
      else
      {
        LODWORD(v102) = 12 * v24;
        v142 = (__int64 (__fastcall *)(__m128i *))GrayShrinkDIB_CY;
        if ( (unsigned __int64)(12 * v24) > 0xFFFFFFFF )
        {
          goto LABEL_30;
        }
        v116 = (unsigned int)(v24 + 6);
        if ( (unsigned int)v116 < (unsigned int)v24 )
        {
          goto LABEL_30;
        }
        v32 = v10 + 1;
        v103 = v116 * v140;
      }
      if ( v103 > 0xFFFFFFFF )
      {
        goto LABEL_30;
      }
      v104 = v103 + 2048;
      if ( v104 < 0x800 )
      {
        goto LABEL_30;
      }
      LODWORD(v28) = v102 + v104;
      v105 = (unsigned int)v28 < (unsigned int)v102;
      goto LABEL_134;
    case 3:
      v113 = v20[5];
      v142 = (__int64 (__fastcall *)(__m128i *))ShrinkDIB_CY_SrkCX;
      v114 = v113 + 2;
      if ( (unsigned int)v114 >= v113 )
      {
        v115 = 36 * v114;
        if ( v115 <= 0xFFFFFFFF )
        {
          LODWORD(v28) = v115 + 2048;
          if ( (unsigned int)v115 < 0xFFFFF800 )
          {
            break;
          }
        }
      }
      goto LABEL_30;
    case 4:
      v120 = GrayExpandDIB_CY;
      if ( v10 )
      {
        v120 = ExpandDIB_CY;
      }
      v121 = (unsigned int)(v24 + 6);
      v142 = (__int64 (__fastcall *)(__m128i *))v120;
      if ( (unsigned int)v121 < (unsigned int)v24 )
      {
        goto LABEL_30;
      }
      v32 = v10 + 1;
      v122 = v121 * v140;
      if ( v122 > 0xFFFFFFFF )
      {
        goto LABEL_30;
      }
      v123 = 6LL * (unsigned int)v122;
      if ( v123 > 0xFFFFFFFF )
      {
        goto LABEL_30;
      }
      LODWORD(v28) = v123 + 4096;
LABEL_171:
      v105 = (unsigned int)v28 < 0x1000;
LABEL_134:
      if ( !v105 )
      {
        goto LABEL_51;
      }
      goto LABEL_30;
    case 5:
      if ( (v21 & 0x4000) != 0 )
      {
        v32 = v10 + 1;
        v117 = v25 * (unsigned __int64)v140;
        if ( v117 <= 0xFFFFFFFF )
        {
          v28 = 5LL * (unsigned int)v117;
          if ( v28 <= 0xFFFFFFFF )
          {
            v142 = (__int64 (__fastcall *)(__m128i *))FastExpAA_CY;
            goto LABEL_51;
          }
        }
        goto LABEL_30;
      }
      v125 = GrayExpandDIB_CY_ExpCX;
      if ( v10 )
      {
        v125 = ExpandDIB_CY_ExpCX;
      }
      v126 = (unsigned int)(v24 + 6);
      v142 = (__int64 (__fastcall *)(__m128i *))v125;
      if ( (unsigned int)v126 < (unsigned int)v24 )
      {
        goto LABEL_30;
      }
      v32 = v10 + 1;
      v127 = v140 * v126;
      if ( v127 > 0xFFFFFFFF )
      {
        goto LABEL_30;
      }
      v128 = 4LL * (unsigned int)v127;
      if ( v128 > 0xFFFFFFFF )
      {
        goto LABEL_30;
      }
      v129 = v140 * (unsigned __int64)v25;
      if ( v129 > 0xFFFFFFFF )
      {
        goto LABEL_30;
      }
      v130 = 3LL * (unsigned int)v129;
      if ( v130 > 0xFFFFFFFF )
      {
        goto LABEL_30;
      }
      v131 = v130 + v128;
      if ( v131 < (unsigned int)v130 )
      {
        goto LABEL_30;
      }
      LODWORD(v28) = v131 + 4096;
      goto LABEL_171;
  }
  v32 = v10 + 1;
LABEL_51:
  v33 = (v21 & 0x800) != 0 ? v24 : 0;
  *(_BYTE *)(a3 + 96) = v10 != 0 ? 0 : 4;
  *(_DWORD *)(a3 + 152) = v33 * v32;
  v34 = v33 + 8;
  if ( (unsigned int)v34 < v33 )
  {
    goto LABEL_32;
  }
  v35 = v32;
  v36 = v32 * v34;
  if ( v36 > 0xFFFFFFFF )
  {
    goto LABEL_32;
  }
  if ( (int)v36 + 8 < (unsigned int)v36 )
  {
    goto LABEL_32;
  }
  v37 = (v36 + 8) & 0xFFFFFFF8;
  if ( (int)v28 + 8 < (unsigned int)v28 )
  {
    goto LABEL_32;
  }
  v38 = (v28 + 8) & 0xFFFFFFF8;
  v39 = v25 + 2;
  v143 = v38;
  if ( (unsigned int)v39 < v25 )
  {
    goto LABEL_32;
  }
  v40 = v35 * v39;
  if ( v40 > 0xFFFFFFFF )
  {
    goto LABEL_32;
  }
  if ( (int)v40 + 8 < (unsigned int)v40 )
  {
    goto LABEL_32;
  }
  v41 = (v40 + 8) & 0xFFFFFFF8;
  v145 = v41;
  if ( (unsigned int)v24 >= 0xFFFFFFF6 )
  {
    goto LABEL_32;
  }
  v42 = 4LL * (unsigned int)(v24 + 10);
  if ( v42 > 0xFFFFFFFF || (int)v42 + 8 < (unsigned int)v42 )
  {
    goto LABEL_32;
  }
  v43 = (v42 + 8) & 0xFFFFFFF8;
  if ( (v21 & 0x80u) != 0 )
  {
    v132 = ComputeBytesPerScanLine(1u, 4u, v144);
    if ( v132 + 4 < v132 )
    {
      goto LABEL_32;
    }
    v141 = v132 + 4;
    if ( (int)ALIGN_MEM((unsigned int *)&v141, v132 + 4) < 0 )
    {
      goto LABEL_32;
    }
    v44 = v141;
    v41 = v145;
    v38 = v143;
  }
  else
  {
    v44 = 0;
    v141 = 0;
  }
  if ( v41 < v37 )
  {
    v41 = v37;
  }
  v145 = v41;
  if ( (v21 & 0x1800) == 0x800 )
  {
    if ( (int)v24 + 8 < (unsigned int)v24 )
    {
      goto LABEL_32;
    }
    v45 = (v24 + 8) & 0xFFFFFFF8;
  }
  else
  {
    v45 = 0;
  }
  if ( v149 != 254 || (v46 = 368, !v152[7]) )
  {
    v46 = 0;
  }
  if ( (v157.m128i_i8[0] & 0x40) == 0 )
  {
    v49 = 0;
    goto LABEL_74;
  }
  v47 = v144 + 4;
  if ( (unsigned int)v47 < v144 || (v48 = v35 * v47, v48 > 0xFFFFFFFF) || (int)v48 + 8 < (unsigned int)v48 )
  {
LABEL_32:
    v27 = v20;
LABEL_33:
    EngFreeMem(v27);
    return 4294967294LL;
  }
  v49 = (v48 + 8) & 0xFFFFFFF8;
LABEL_74:
  if ( (*(_BYTE *)(a3 + 8) & 4) == 0
    || (*v154 & 1) == 0
    || (*(_BYTE *)(a3 + 72) & 1) == 0
    || (v50 = 3080, *((_BYTE *)v152 + 84) == 4) )
  {
    v50 = 0;
  }
  v51 = 6LL * v49;
  if ( v51 > 0xFFFFFFFF )
  {
    goto LABEL_77;
  }
  v52 = v51 + v41;
  if ( (int)v51 + v41 < (unsigned int)v51 )
  {
    goto LABEL_77;
  }
  v53 = v52 + v43;
  if ( v52 + v43 < v52 )
  {
    goto LABEL_77;
  }
  v54 = v53 + v44;
  if ( v53 + v44 < v53 )
  {
    goto LABEL_77;
  }
  v55 = v54 + v45;
  if ( v54 + v45 < v54 )
  {
    goto LABEL_77;
  }
  v56 = v55 + v50;
  if ( v55 + v50 < v55 )
  {
    goto LABEL_77;
  }
  v57 = v56 + v46;
  if ( v56 + v46 < v56 || v57 + v38 < v57 )
  {
    goto LABEL_77;
  }
  v58 = v57 + v38;
  v59 = *(_DWORD *)(v150 + 16);
  v60 = v159 == BuildShrinkAAInfo
      ? BuildShrinkAAInfo(v147, v157.m128i_i16[0], &v165, &v167, v59, v173, v175, &v169, &v171, v58)
      : v159(v147, v157.m128i_u32[0], &v165, &v167, v59, v173, v175, &v169, &v171, v58);
  v61 = v60;
  if ( !v60 )
  {
LABEL_77:
    v27 = pv;
    goto LABEL_33;
  }
  if ( !*v60 || !v60[1] )
  {
    v78 = pv;
    goto LABEL_147;
  }
  v62 = v143;
  *(_QWORD *)(a3 + 312) = v60;
  v63 = *((_QWORD *)v60 + 4) + v62;
  *(_DWORD *)a3 = v157.m128i_i32[0];
  v64 = v144 * v140;
  *(_QWORD *)(a3 + 536) = v63;
  *(_DWORD *)(a3 + 64) = v64;
  v65 = v145 + v63;
  if ( v45 )
  {
    v66 = v146;
    *(_QWORD *)(a3 + 352) = v65;
    *(_QWORD *)(a3 + 344) = v65;
    *(_DWORD *)(a3 + 368) = 1;
    *(_QWORD *)(a3 + 360) = v65 + v66;
    v65 += v45;
  }
  else
  {
    LODWORD(v66) = v146;
  }
  if ( v49 )
  {
    *(_QWORD *)(a3 + 264) = v65;
    v67 = (_QWORD *)(a3 + 480);
    *(_DWORD *)(a3 + 528) = v49;
    v68 = 6LL;
    do
    {
      *v67 = v65;
      v65 += (int)v49;
      ++v67;
      --v68;
    }
    while ( v68 );
  }
  if ( v46 )
  {
    *(_QWORD *)(a3 + 400) = v65;
    v65 += v46;
  }
  v69 = v141;
  if ( v141 )
  {
    *(_QWORD *)(a3 + 208) = v65;
    v65 += v69;
  }
  v70 = v65;
  if ( v50 )
  {
    v65 += v50;
  }
  else
  {
    v70 = *(_QWORD *)(a3 + 384);
  }
  *(_QWORD *)(a3 + 16) = v70;
  v71 = (char *)(v65 + 20);
  *(_QWORD *)(a3 + 576) = v71;
  *(_QWORD *)(a3 + 544) = v71;
  *(_QWORD *)(a3 + 560) = v71;
  v72 = 4LL * (int)v66;
  *(_QWORD *)(a3 + 568) = &v71[v72];
  *(_QWORD *)(a3 + 552) = &v71[v72];
  *(_QWORD *)(a3 + 584) = &v71[v72];
  memset_0(v71, 255, v72);
  v73 = v168;
  v143 = v168;
  if ( v168 > v170 )
  {
    v73 = v170;
    v170 = v168;
    v118 = *(_QWORD *)(a3 + 568) - 4LL;
    v143 = v73;
    *(_QWORD *)(a3 + 576) = v118;
    v119 = *(_QWORD *)(a3 + 560) - 4LL;
    v168 = v73;
    *(_QWORD *)(a3 + 584) = v119;
    *(_QWORD *)(a3 + 352) = *(_QWORD *)(a3 + 360) - 1LL;
    *(_QWORD *)(a3 + 360) = *(_QWORD *)(a3 + 344) - 1LL;
    *(_DWORD *)(a3 + 368) = -*(_DWORD *)(a3 + 368);
    v74 = -4;
  }
  else
  {
    v74 = 4;
  }
  *(_DWORD *)(a3 + 592) = v74;
  v75 = v157.m128i_i32[0];
  *(_DWORD *)(a3 + 328) = v73 - v178;
  if ( (v75 & 2) != 0 )
  {
    v77 = v177 - v169 - 1;
    v76 = v177 - v171 - 1;
    v169 = v77;
    v171 = v76;
  }
  else
  {
    v76 = v171;
    v77 = v169;
  }
  v78 = pv;
  *(_DWORD *)(a3 + 332) = v77 - v179;
  *(_QWORD *)(a3 + 288) = v157.m128i_i64[1];
  *(_DWORD *)(a3 + 56) = *v78;
  v79 = *v61;
  *(_DWORD *)(a3 + 60) = *v61;
  *(_DWORD *)(a3 + 40) = v79;
  if ( (v75 & 0x80u) == 0 )
  {
    goto LABEL_107;
  }
  v107 = v78[30] + v180 < 0;
  v108 = v78[30] + v180;
  v109 = v151[5];
  v180 = v108;
  v110 = v61[30];
  v141 = v109;
  v111 = v110 + v181;
  v181 = v111;
  v112 = v78[31] + v108;
  if ( v107 || v111 < 0 || v112 > v151[3] || v111 + v61[31] > v151[4] )
  {
    v11 = -13;
LABEL_147:
    EngFreeMem(v78);
    EngFreeMem(v61);
    return v11;
  }
  *(_DWORD *)(a3 + 224) = v109;
  *(_DWORD *)(a3 + 228) = v61[31];
  ComputeByteOffset(1u, v112, (_BYTE *)(a3 + 4));
  v134 = ComputeByteOffset(1u, v108, v133);
  v135 = v141 * v111;
  v137 = v151;
  *(_DWORD *)(a3 + 200) = v136 - v134 + 1;
  v138 = v134 + *((_QWORD *)v137 + 3) + v135;
  v139 = v153;
  *(_QWORD *)(a3 + 216) = v138;
  if ( (*(_BYTE *)v139 & 8) != 0 )
  {
    v75 |= 0x100u;
    v157.m128i_i32[0] = v75;
  }
  v73 = v143;
  *(_QWORD *)(a3 + 184) = v160;
  *(_QWORD *)(a3 + 192) = v161;
LABEL_107:
  v80 = v150;
  v81 = v164;
  v82 = *(_DWORD *)(v150 + 20);
  *(_DWORD *)(a3 + 68) = v82;
  *(_DWORD *)(a3 + 260) = v82;
  v83 = ComputeByteOffset(*(unsigned __int8 *)(v80 + 10), v81, (_BYTE *)(a3 + 9));
  v85 = *(_QWORD *)(v80 + 24) + v84 * v165 + (__int64)v83;
  v86 = v155;
  *(_QWORD *)(a3 + 232) = v162;
  *(_QWORD *)(a3 + 240) = v163;
  *(_QWORD *)(a3 + 48) = v85;
  *(_QWORD *)(a3 + 32) = v85;
  v87 = *(_DWORD *)(v86 + 20);
  if ( v88 > v76 )
  {
    v87 = -v87;
  }
  v89 = v149;
  *(_DWORD *)(a3 + 156) = v87;
  v90 = ComputeByteOffset(v89, v73, (_BYTE *)(a3 + 97));
  v93 = *(_QWORD *)(v86 + 24) + v91 * v92 + (__int64)v90;
  *(_QWORD *)(a3 + 136) = v93;
  *(_QWORD *)(a3 + 120) = v93;
  v94 = v146;
  *(_QWORD *)(a3 + 320) = v93 + *(_DWORD *)(a3 + 156) * v61[1];
  v95 = v156;
  *(_DWORD *)(a3 + 144) = v94;
  v96 = v61[1];
  *(_DWORD *)(a3 + 148) = v96;
  *(_DWORD *)(a3 + 128) = v96;
  v97 = v142;
  *(_DWORD *)a3 = v75;
  *v95 = v97;
  if ( (v75 & 0x400) != 0 )
  {
    *(_BYTE *)(a3 + 8) |= 1u;
    *(_QWORD *)(a3 + 48) += v61[6] * *(_DWORD *)(a3 + 68);
    *(_DWORD *)(a3 + 60) -= v61[6];
  }
  result = 1LL;
  *(_QWORD *)(a3 + 248) = *(_QWORD *)(a3 + 48);
  *(_DWORD *)(a3 + 256) = *(_DWORD *)(a3 + 60);
  return result;
}
