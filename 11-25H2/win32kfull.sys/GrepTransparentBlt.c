/*
 * XREFs of ?GrepTransparentBlt@@YAHAEAVXDCOBJ@@HHHH0HHHHK@Z
 * Callers:
 *     DxgkEngBltViaGDI
 *     NtGdiTransparentBlt
 * Callees:
 *     ??0DEVLOCKBLTOBJ@@QEAA@XZ
 *     ??0EPOINTFIX@@QEAA@XZ
 *     ??1DEVLOCKBLTOBJ@@QEAA@XZ
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z
 *     ??XERECTL@@QEAAAEAV0@AEBU_RECTL@@@Z
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bFullScreen@XDCOBJ@@QEBAHXZ
 *     ?bInitXlateObj@EXLATEOBJ@@QEAAHPEAXJVXEPALOBJ@@111KKKK@Z
 *     ?bLock@DEVLOCKBLTOBJ@@QEAAHAEAVXDCOBJ@@0@Z
 *     ?bRedirHooked@XDCOBJ@@QEAAHXZ
 *     ?bSpDwmValidateSurface@@YAHAEAVXDCOBJ@@HHHH@Z
 *     ?DestSurfaceAccessCheck@@YAHPEAVSURFACE@@@Z
 *     ?prgnEffRao@XDCOBJ@@QEAAPEAVREGION@@XZ
 *     ?pSurfaceEff@XDCOBJ@@QEBAPEAVSURFACE@@XZ
 *     ?vAccumulate@XDCOBJ@@QEAAXAEAVERECTL@@@Z
 *     ?vAccumulateTight@XDCOBJ@@QEAAXPEAVECLIPOBJ@@AEAVERECTL@@@Z
 *     ?vAltUnlock@EXLATEOBJ@@QEAAXXZ
 *     ?vSrcCopyDummy@@YAXPEAUBLTINFO@@@Z
 *     ?vStrMirror01@stretch@@YAXPEAVSURFACE@@@Z
 *     ?vStrMirror04@stretch@@YAXPEAVSURFACE@@@Z
 *     ?vStrMirror08@stretch@@YAXPEAVSURFACE@@@Z
 *     ?vStrMirror16@stretch@@YAXPEAVSURFACE@@@Z
 *     ?vStrMirror24@stretch@@YAXPEAVSURFACE@@@Z
 *     ?vStrMirror32@stretch@@YAXPEAVSURFACE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     bCvtPts1
 *     EngPlgBlt
 *     GetAppCompatFlags2
 *     memset_0
 */

__int64 __fastcall GrepTransparentBlt(
        struct XDCOBJ *a1,
        int a2,
        int a3,
        int a4,
        int a5,
        struct XDCOBJ *a6,
        int a7,
        int a8,
        int a9,
        int a10,
        unsigned int a11)
{
  int left; // esi
  int top; // r14d
  __int64 v16; // rdx
  char v17; // al
  LONG right; // edx
  LONG bottom; // r8d
  __int64 v20; // r15
  EPOINTFIX *v21; // rsi
  __int64 v22; // r14
  __int64 v23; // rsi
  BOOL v24; // r9d
  int v25; // edx
  int v26; // r8d
  __int64 v28; // rdx
  __int64 v29; // r15
  struct SURFACE *v30; // rsi
  __int64 v31; // r14
  __int64 v32; // r15
  unsigned int v33; // edi
  struct BLTINFO *v34; // rbx
  int v36; // eax
  int v37; // eax
  stretch *v38; // r13
  __int64 v39; // rdi
  int v40; // ebx
  int v41; // r11d
  int v42; // r10d
  int v43; // r8d
  __int64 v44; // rdx
  LONG v45; // r9d
  __int64 v46; // rdi
  int v47; // eax
  int v48; // ebx
  __int64 v49; // rbx
  __int64 v50; // rsi
  struct REGION *v51; // rax
  struct ECLIPOBJ *v52; // rdx
  Gre::Base *v53; // rdi
  __int64 v54; // rdx
  int inited; // eax
  __int64 v56; // rbx
  XDCOBJ *v57; // rsi
  BOOL (__stdcall *v58)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, RECTL *, ULONG, ULONG); // rax
  char *v59; // rdx
  ULONG v60; // ecx
  __int32 v61; // eax
  __int32 v62; // eax
  __int64 v63; // rbx
  struct BLTINFO *v64; // rdi
  __int32 *v65; // rcx
  __int64 v66; // rdx
  __int64 v67; // rcx
  __int64 v68; // rdi
  int v69; // r9d
  int v70; // edi
  int v71; // r11d
  int v72; // r8d
  int v73; // r10d
  int v74; // r11d
  int v75; // edi
  __int64 v76; // rcx
  int v77; // r8d
  int v78; // edx
  ULONG v79; // ecx
  LONG v80; // ecx
  int v81; // r9d
  int v82; // eax
  __int64 *v83; // rax
  bool v84; // zf
  BOOL (__stdcall *v85)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *); // rax
  int v86; // edx
  __int64 v87; // rdx
  __int64 v88; // rdx
  __int64 v89; // rdi
  unsigned int v90; // edx
  int *v91; // rdi
  unsigned int v92; // edx
  __int64 k; // rcx
  _BYTE *v94; // r8
  _BYTE *j; // r9
  _BYTE *v96; // rdx
  unsigned __int64 v97; // rcx
  _BYTE *v98; // rdx
  unsigned int v99; // edx
  _WORD *v100; // rdi
  __int64 i; // rcx
  size_t v102; // r8
  int v103; // edx
  SURFOBJ *v104; // rcx
  int v105; // edi
  XLATEOBJ *pxlo; // [rsp+28h] [rbp-E0h]
  POINTFIX *pptfx; // [rsp+40h] [rbp-C8h]
  RECTL *prcl; // [rsp+48h] [rbp-C0h]
  POINTL *pptl; // [rsp+50h] [rbp-B8h]
  __int64 v110; // [rsp+58h] [rbp-B0h]
  int v112; // [rsp+68h] [rbp-A0h]
  int NearestIndexFromColorref; // [rsp+68h] [rbp-A0h]
  Gre::Base *v114; // [rsp+80h] [rbp-88h] BYREF
  int v115[2]; // [rsp+88h] [rbp-80h] BYREF
  XDCOBJ *v116; // [rsp+90h] [rbp-78h]
  __int64 v117; // [rsp+98h] [rbp-70h]
  stretch *v118; // [rsp+A0h] [rbp-68h] BYREF
  char v119; // [rsp+A8h] [rbp-60h]
  int v120; // [rsp+ACh] [rbp-5Ch]
  __int64 v121; // [rsp+B0h] [rbp-58h] BYREF
  char v122; // [rsp+B8h] [rbp-50h]
  int v123; // [rsp+BCh] [rbp-4Ch]
  __int64 v124; // [rsp+C0h] [rbp-48h] BYREF
  __int32 *v125; // [rsp+C8h] [rbp-40h]
  _DWORD v126[4]; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v127; // [rsp+E0h] [rbp-28h]
  __int64 v128; // [rsp+E8h] [rbp-20h]
  __int64 v129; // [rsp+F0h] [rbp-18h] BYREF
  __int32 *v130; // [rsp+F8h] [rbp-10h]
  __int64 v131; // [rsp+100h] [rbp-8h]
  _DWORD v132[4]; // [rsp+108h] [rbp+0h] BYREF
  __int64 v133; // [rsp+118h] [rbp+10h]
  int v134; // [rsp+120h] [rbp+18h]
  int v135; // [rsp+124h] [rbp+1Ch]
  _BYTE v136[112]; // [rsp+128h] [rbp+20h] BYREF
  int v137; // [rsp+198h] [rbp+90h]
  __m128i v138; // [rsp+288h] [rbp+180h] BYREF
  RECTL v139; // [rsp+298h] [rbp+190h] BYREF
  RECTL v140; // [rsp+2A8h] [rbp+1A0h] BYREF
  _BYTE v141[4]; // [rsp+2B8h] [rbp+1B0h] BYREF
  RECTL v142; // [rsp+2BCh] [rbp+1B4h] BYREF
  __int64 v143; // [rsp+2F0h] [rbp+1E8h]
  __int64 v144; // [rsp+308h] [rbp+200h]
  int v145; // [rsp+310h] [rbp+208h]
  int v146; // [rsp+338h] [rbp+230h]
  __int64 v147; // [rsp+348h] [rbp+240h]
  int v148; // [rsp+358h] [rbp+250h] BYREF
  int v149; // [rsp+35Ch] [rbp+254h]
  int v150; // [rsp+360h] [rbp+258h]
  int v151; // [rsp+364h] [rbp+25Ch]
  int v152; // [rsp+368h] [rbp+260h]
  int v153; // [rsp+36Ch] [rbp+264h]
  int v154; // [rsp+370h] [rbp+268h]
  int v155; // [rsp+374h] [rbp+26Ch]
  __m128i v156; // [rsp+378h] [rbp+270h] BYREF
  int v157; // [rsp+388h] [rbp+280h]
  int v158; // [rsp+38Ch] [rbp+284h]
  POINTFIX v159; // [rsp+398h] [rbp+290h] BYREF
  Gre::Base *v160; // [rsp+3A0h] [rbp+298h]
  Gre::Base *v161; // [rsp+3A8h] [rbp+2A0h]

  left = a7;
  top = a8;
  v116 = a6;
  v115[0] = a5;
  if ( a4 < 0 || a5 < 0 || a9 < 0 || a10 < 0 )
  {
    EngSetLastError(0x57u);
    return 0LL;
  }
  v131 = *((_QWORD *)a1 + 2);
  if ( (*(_DWORD *)(*(_QWORD *)a1 + 36LL) & 0x10000) != 0
    || ((bSpDwmValidateSurface(a6, a7, a8, a9, a10),
         bSpDwmValidateSurface(a1, a2, a3, a4, v115[0]),
         DC::QuickInitXform(*(_QWORD *)a1, (__int64)&v124, 516LL),
         DC::QuickInitXform(*(_QWORD *)v116, (__int64)&v129, 516LL),
         v16 = *(_QWORD *)v116,
         v117 = *(_QWORD *)v116,
         (*(_BYTE *)(v129 + 32) & 1) == 0)
     || (*(_BYTE *)(*(_QWORD *)(v16 + 976) + 108LL) & 1) == 0 && (*(float *)v129 < 0.0 || *(float *)(v129 + 12) < 0.0)
      ? (v17 = 1)
      : (v17 = 0),
        v17) )
  {
    EngSetLastError(0x57u);
    return 0;
  }
  right = a9 + a7;
  v139.left = a7;
  bottom = a8 + a10;
  v139.right = a9 + a7;
  v139.bottom = a8 + a10;
  v139.top = a8;
  if ( (*(_BYTE *)(v129 + 32) & 0x43) == 0x43
    || (v36 = bCvtPts1(v129, (__int64)&v139, 2LL),
        bottom = v139.bottom,
        right = v139.right,
        top = v139.top,
        left = v139.left,
        v36) )
  {
    if ( (*(_BYTE *)(*(_QWORD *)(v117 + 976) + 108LL) & 1) != 0 )
    {
      ++left;
      ++right;
      v139.left = left;
      v139.right = right;
    }
  }
  if ( left > right )
  {
    v139.left = right;
    v139.right = left;
  }
  if ( top > bottom )
  {
    v139.top = bottom;
    v139.bottom = top;
  }
  v20 = 4LL;
  v21 = (EPOINTFIX *)&v148;
  v22 = 4LL;
  do
  {
    EPOINTFIX::EPOINTFIX(v21);
    v21 = (EPOINTFIX *)((char *)v21 + 8);
    --v22;
  }
  while ( v22 );
  v23 = *(_QWORD *)a1;
  v24 = (*(_BYTE *)(v124 + 32) & 1) == 0
     || (*(_BYTE *)(*(_QWORD *)(v23 + 976) + 108LL) & 1) == 0 && (*(float *)v124 < 0.0 || *(float *)(v124 + 12) < 0.0);
  v25 = a2 + a4;
  v26 = a3 + v115[0];
  LODWORD(v114) = v24;
  if ( v24 )
  {
    v156.m128i_i32[2] = a2 + a4;
    v158 = a3 + v115[0];
    v156.m128i_i64[0] = __PAIR64__(a3, a2);
    v156.m128i_i32[3] = a3;
    v157 = a2;
    EXFORMOBJ::bXform((__int64)&v124, (__int64)&v156, (__int64)&v148, 3LL);
    v69 = v148;
    v70 = v150;
    if ( (*(_BYTE *)(v124 + 32) & 1) != 0 )
    {
      if ( v148 > v150 )
      {
        v69 = v148 + 16;
        v70 = v150 + 16;
        v152 += 16;
        v148 += 16;
        v150 += 16;
      }
      v73 = v149;
      v71 = v153;
      v72 = v151;
      if ( v149 > v153 )
      {
        v73 = v149 + 16;
        v72 = v151 + 16;
        v71 = v153 + 16;
        v149 += 16;
        v153 += 16;
        v151 += 16;
      }
    }
    else
    {
      v71 = v153;
      v72 = v151;
      v73 = v149;
    }
    v154 = v70 + v152 - v69;
    v155 = v71 + v72 - v73;
    v74 = (v70 <= v154) ^ (v70 > v69);
    v75 = (v72 <= v155) ^ (v72 > v73);
    if ( *(&v148 + 2 * v74) > *(&v148 + 2 * (v74 ^ 3LL)) )
    {
      v74 ^= 3u;
    }
    if ( *(&v149 + 2 * v75) > *(&v149 + 2 * (v75 ^ 3LL)) )
    {
      v75 ^= 3u;
    }
    v76 = v75 ^ 3LL;
    a3 = (*(&v149 + 2 * v75) + 15) >> 4;
    a2 = (*(&v148 + 2 * v74) + 15) >> 4;
    v77 = *(&v149 + 2 * v76) + 15;
    v78 = *(&v148 + 2 * (v74 ^ 3LL)) + 15;
    v138.m128i_i32[0] = a2;
    v25 = v78 >> 4;
    v26 = v77 >> 4;
    v138.m128i_i64[1] = __PAIR64__(v26, v25);
    goto LABEL_84;
  }
  v138.m128i_i64[0] = __PAIR64__(a3, a2);
  v138.m128i_i32[2] = a2 + a4;
  v138.m128i_i32[3] = a3 + v115[0];
  if ( (*(_BYTE *)(v124 + 32) & 0x43) == 0x43
    || (v37 = bCvtPts1(v124, (__int64)&v138, 2LL),
        v26 = v138.m128i_i32[3],
        v25 = v138.m128i_i32[2],
        a3 = v138.m128i_i32[1],
        a2 = v138.m128i_i32[0],
        v37) )
  {
    if ( (*(_BYTE *)(*(_QWORD *)(v23 + 976) + 108LL) & 1) != 0 )
    {
      ++a2;
      ++v25;
      v138.m128i_i32[0] = a2;
      v138.m128i_i32[2] = v25;
    }
  }
  if ( a2 > v25 )
  {
    v62 = a2;
    v138.m128i_i32[0] = v25;
    a2 = v25;
    v138.m128i_i32[2] = v62;
    v25 = v62;
  }
  if ( a3 > v26 )
  {
    v61 = a3;
    a3 = v26;
    v26 = v61;
    v138.m128i_i32[3] = v61;
LABEL_84:
    v138.m128i_i32[1] = a3;
  }
  if ( a3 == v26 || a2 == v25 )
  {
    v33 = 1;
LABEL_42:
    v34 = (struct BLTINFO *)&v156;
    do
    {
      v34 = (struct BLTINFO *)((char *)v34 - 8);
      vSrcCopyDummy(v34);
      --v20;
    }
    while ( v20 );
    return v33;
  }
  if ( (*(_DWORD *)(*(_QWORD *)a1 + 36LL) & 0xE0) != 0 )
  {
    XDCOBJ::vAccumulate(a1, (struct ERECTL *)&v138);
  }
  DEVLOCKBLTOBJ::DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v136);
  if ( !(unsigned int)DEVLOCKBLTOBJ::bLock((DEVLOCKBLTOBJ *)v136, (__int64 **)a1, (__int64 **)v116) )
  {
    v105 = XDCOBJ::bFullScreen(v116);
    v33 = XDCOBJ::bFullScreen(a1) | v105;
    goto LABEL_41;
  }
  v29 = *(_QWORD *)a1;
  v30 = *(struct SURFACE **)(*(_QWORD *)a1 + 496LL);
  v117 = (__int64)v30;
  if ( !v30
    || (v31 = *((_QWORD *)v30 + 16), v32 = *(_QWORD *)(v29 + 88), !*(_QWORD *)(*(_QWORD *)v116 + 496LL))
    || (v38 = XDCOBJ::pSurfaceEff(v116)) == 0LL )
  {
    v33 = 1;
    v20 = 4LL;
LABEL_41:
    DEVLOCKBLTOBJ::~DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v136, v28);
    goto LABEL_42;
  }
  if ( (v137 & 0x400000) == 0 || !(unsigned int)DestSurfaceAccessCheck(v30, v28) )
  {
    v60 = 6;
LABEL_77:
    EngSetLastError(v60);
    v33 = 0;
    goto LABEL_78;
  }
  v39 = *(_QWORD *)a1;
  v40 = 0;
  v41 = v139.bottom;
  v42 = v139.right;
  v43 = v139.top;
  v44 = *(_DWORD *)(*(_QWORD *)a1 + 40LL) & 1LL;
  v45 = v139.left;
  v156 = v138;
  v115[0] = *(_DWORD *)(v39 + 8 * v44 + 1016);
  v112 = _mm_cvtsi128_si32(v138);
  if ( (unsigned __int64)(v115[0] + (__int64)v112 + 0x80000000LL) > 0xFFFFFFFF )
  {
    goto LABEL_53;
  }
  v30 = (struct SURFACE *)v117;
  if ( (unsigned __int64)(v115[0] + (__int64)v138.m128i_i32[2] + 0x80000000LL) > 0xFFFFFFFF )
  {
    goto LABEL_53;
  }
  v65 = (__int32 *)*(int *)(v39 + 8 * v44 + 1020);
  v125 = v65;
  if ( (unsigned __int64)v65 + v138.m128i_i32[1] + 0x80000000LL > 0xFFFFFFFF )
  {
    goto LABEL_53;
  }
  v30 = (struct SURFACE *)v117;
  if ( (unsigned __int64)v125 + v138.m128i_i32[3] + 0x80000000LL > 0xFFFFFFFF )
  {
    goto LABEL_53;
  }
  v138.m128i_i32[0] = v115[0] + v112;
  v138.m128i_i32[2] += *(_DWORD *)(v39 + 8 * v44 + 1016);
  v138.m128i_i32[1] += *(_DWORD *)(v39 + 8 * v44 + 1020);
  v138.m128i_i32[3] += *(_DWORD *)(v39 + 8 * v44 + 1020);
  v66 = *(_QWORD *)v116;
  v67 = *(_DWORD *)(*(_QWORD *)v116 + 40LL) & 1LL;
  v115[0] = *(_DWORD *)(*(_QWORD *)v116 + 8 * v67 + 1016);
  v30 = (struct SURFACE *)v117;
  if ( (unsigned __int64)(v139.left + (__int64)v115[0] + 0x80000000LL) > 0xFFFFFFFF
    || (unsigned __int64)(v115[0] + (__int64)v139.right + 0x80000000LL) > 0xFFFFFFFF
    || (v68 = *(int *)(v66 + 8 * v67 + 1020),
        v30 = (struct SURFACE *)v117,
        (unsigned __int64)(v68 + v139.top + 0x80000000LL) > 0xFFFFFFFF)
    || (unsigned __int64)(v68 + v139.bottom + 0x80000000LL) > 0xFFFFFFFF )
  {
LABEL_53:
    v40 = 1;
  }
  else
  {
    v45 = v115[0] + v139.left;
    v139.left += v115[0];
    v42 = *(_DWORD *)(v66 + 8 * v67 + 1016) + v139.right;
    v139.right = v42;
    v43 = *(_DWORD *)(v66 + 8 * v67 + 1020) + v139.top;
    v139.top = v43;
    v41 = *(_DWORD *)(v66 + 8 * v67 + 1020) + v139.bottom;
    v139.bottom = v41;
  }
  v46 = *((_QWORD *)v38 + 6);
  if ( *((_WORD *)v38 + 50) == 1 && v46 && (*(_DWORD *)(v46 + 40) & 0x20000) != 0 )
  {
    v80 = *(_DWORD *)(v46 + 2576);
    if ( v45 >= v80 )
    {
      v81 = *(_DWORD *)(v46 + 2580);
      if ( v43 >= v81 && v42 <= *((_DWORD *)v38 + 14) + v80 && v41 <= v81 + *((_DWORD *)v38 + 15) )
      {
        v47 = 0;
        goto LABEL_60;
      }
    }
LABEL_118:
    v47 = 1;
    goto LABEL_60;
  }
  if ( v45 < 0 || v43 < 0 || v42 > *((_DWORD *)v38 + 14) || v41 > *((_DWORD *)v38 + 15) )
  {
    goto LABEL_118;
  }
  v47 = 0;
LABEL_60:
  v48 = v47 | v40;
  if ( v38 == v30 )
  {
    v140 = v139;
    ERECTL::operator*=(&v140.left, v138.m128i_i32);
    if ( !ERECTL::bEmpty((ERECTL *)&v140) )
    {
      v48 = 1;
    }
  }
  if ( v48 )
  {
    v60 = 87;
    goto LABEL_77;
  }
  v49 = *((_QWORD *)v38 + 16);
  v50 = *(_QWORD *)(*(_QWORD *)v116 + 88LL);
  NearestIndexFromColorref = ulGetNearestIndexFromColorref(v49, v50, a11, 1LL);
  v51 = XDCOBJ::prgnEffRao((DC **)a1);
  v143 = 0LL;
  v144 = 0LL;
  v145 = 0;
  v147 = 0LL;
  v146 = 1;
  XCLIPOBJ::vSetup((__int64)v141, (__int64)v51, (__int64)&v138, 0LL);
  if ( !ERECTL::bEmpty((ERECTL *)&v142) )
  {
    if ( (*(_DWORD *)(*(_QWORD *)a1 + 36LL) & 0xE0) != 0 )
    {
      v140 = v142;
      XDCOBJ::vAccumulateTight(a1, v52, (__m128i *)&v140);
    }
    v118 = 0LL;
    v119 = 0;
    v120 = 0;
    if ( (GetAppCompatFlags2(1024LL, (__int64)v52) & 0x8000000) != 0 )
    {
      v82 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 108LL);
      if ( (v82 & 1) != 0 && (v82 & 9) != 9 )
      {
        v125 = (__int32 *)((char *)v38 + 56);
        v126[1] = *((_DWORD *)v38 + 14);
        v130 = (__int32 *)((char *)v38 + 60);
        v126[2] = *((_DWORD *)v38 + 15);
        v126[0] = *((_DWORD *)v38 + 24);
        v83 = (__int64 *)*((_QWORD *)v38 + 16);
        v126[3] = 0;
        v128 = 0LL;
        if ( v83 )
        {
          v127 = *v83;
        }
        else
        {
          v127 = 0LL;
        }
        LODWORD(v110) = 0;
        LODWORD(pptl) = 0;
        LODWORD(prcl) = 1;
        LODWORD(pptfx) = 0;
        LODWORD(pxlo) = 0;
        SURFMEM::bCreateDIB(
          (__int64)&v118,
          (__int64)v126,
          0LL,
          0LL,
          (__int64)pxlo,
          0LL,
          0LL,
          (__int64)pptfx,
          (__int64)prcl,
          (__int64)pptl,
          v110);
        if ( !v118
          || ((v84 = (*((_DWORD *)v38 + 28) & 0x400) == 0,
               *(_QWORD *)&v140.left = 0LL,
               *(_QWORD *)v115 = 0LL,
               v140.right = *v125,
               v140.bottom = *v130,
               v84)
            ? (v85 = EngCopyBits)
            : (v85 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))(v46 + 2832)),
              !((unsigned int (__fastcall *)(char *, char *, _QWORD, _QWORD, RECTL *, int *))v85)(
                 (char *)v118 + 24,
                 (char *)v38 + 24,
                 0LL,
                 0LL,
                 &v140,
                 v115)
           || (v86 = *((_DWORD *)v118 + 24), (unsigned int)(v86 - 1) > 5)) )
        {
          SURFMEM::~SURFMEM((__int64)&v118);
          DEVLOCKBLTOBJ::~DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v136, v87);
LABEL_136:
          `vector destructor iterator'((char *)&v148, 8LL, 4LL, (void (__fastcall *)(char *))vSrcCopyDummy);
          return 0LL;
        }
        ((void (*)(void))(&stretch::apfnMirror)[v86])();
        v38 = v118;
      }
    }
    v121 = 0LL;
    v122 = 0;
    v123 = 0;
    if ( !(_DWORD)v114 )
    {
      goto LABEL_67;
    }
    LODWORD(v110) = 0;
    v132[1] = v138.m128i_i32[2] - v138.m128i_i32[0];
    LODWORD(pptl) = 0;
    LODWORD(prcl) = 1;
    v132[2] = v138.m128i_i32[3] - v138.m128i_i32[1];
    LODWORD(pptfx) = 0;
    v132[0] = *((_DWORD *)v38 + 24);
    v134 = *((_DWORD *)v38 + 28) & 0x40000;
    v132[3] = 0;
    v135 = 0;
    v133 = 0LL;
    LODWORD(pxlo) = 0;
    if ( (unsigned int)SURFMEM::bCreateDIB(
                         (__int64)&v121,
                         (__int64)v132,
                         0LL,
                         0LL,
                         (__int64)pxlo,
                         0LL,
                         0LL,
                         (__int64)pptfx,
                         (__int64)prcl,
                         (__int64)pptl,
                         v110) )
    {
      v89 = v121;
      v90 = *(_DWORD *)(v121 + 64);
      switch ( *((_DWORD *)v38 + 24) )
      {
        case 1:
          v102 = *(unsigned int *)(v121 + 64);
          if ( NearestIndexFromColorref )
          {
            v103 = 255;
          }
          else
          {
            v103 = 0;
          }
          break;
        case 2:
          v102 = *(unsigned int *)(v121 + 64);
          v103 = NearestIndexFromColorref | (16 * NearestIndexFromColorref);
          break;
        case 3:
          v102 = *(unsigned int *)(v121 + 64);
          v103 = NearestIndexFromColorref;
          break;
        default:
          switch ( *((_DWORD *)v38 + 24) )
          {
            case 4:
              v99 = v90 >> 1;
              v100 = *(_WORD **)(v121 + 72);
              if ( v99 )
              {
                for ( i = v99; i; --i )
                {
                  *v100++ = NearestIndexFromColorref;
                }
              }
              break;
            case 5:
              v94 = *(_BYTE **)(v121 + 80);
              for ( j = &v94[*(_DWORD *)(v121 + 60) * *(_DWORD *)(v121 + 88)]; v94 != j; v94 += *(int *)(v89 + 88) )
              {
                v96 = v94;
                v97 = (unsigned __int64)&v94[3 * *(_DWORD *)(v89 + 56) - 2];
                if ( (unsigned __int64)v94 < v97 )
                {
                  do
                  {
                    *v96 = NearestIndexFromColorref;
                    v98 = v96 + 1;
                    *v98++ = BYTE1(NearestIndexFromColorref);
                    *v98 = BYTE2(NearestIndexFromColorref);
                    v96 = v98 + 1;
                  }
                  while ( (unsigned __int64)v96 < v97 );
                  v89 = v121;
                }
              }
              break;
            case 6:
              v91 = *(int **)(v121 + 72);
              v92 = v90 >> 2;
              if ( v92 )
              {
                for ( k = v92; k; --k )
                {
                  *v91++ = NearestIndexFromColorref;
                }
              }
              break;
          }
          goto LABEL_166;
      }
      memset_0(*(void **)(v121 + 72), v103, v102);
LABEL_166:
      `vector constructor iterator'((char *)&v159, 8LL, 3LL, (void (__fastcall *)(char *))EPOINTFIX::EPOINTFIX);
      LODWORD(v114) = v148 - 16 * v156.m128i_i32[0];
      HIDWORD(v114) = v149 - 16 * v156.m128i_i32[1];
      v159 = (POINTFIX)v114;
      LODWORD(v114) = v150 - 16 * v156.m128i_i32[0];
      HIDWORD(v114) = v151 - 16 * v156.m128i_i32[1];
      v160 = v114;
      LODWORD(v114) = v152 - 16 * v156.m128i_i32[0];
      HIDWORD(v114) = v153 - 16 * v156.m128i_i32[1];
      v161 = v114;
      if ( v121 )
      {
        v104 = (SURFOBJ *)(v121 + 24);
      }
      else
      {
        v104 = 0LL;
      }
      EngPlgBlt(
        v104,
        (SURFOBJ *)((char *)v38 + 24),
        0LL,
        0LL,
        (XLATEOBJ *)(v131 + 4552),
        0LL,
        0LL,
        &v159,
        &v139,
        0LL,
        3u);
      v38 = (stretch *)v121;
      v139.left = 0;
      v139.top = 0;
      v139.right = v138.m128i_i32[2] - v138.m128i_i32[0];
      v139.bottom = v138.m128i_i32[3] - v138.m128i_i32[1];
      `vector destructor iterator'((char *)&v159, 8LL, 3LL, (void (__fastcall *)(char *))vSrcCopyDummy);
LABEL_67:
      v53 = 0LL;
      v54 = *(_QWORD *)a1;
      v114 = 0LL;
      if ( *(_QWORD *)(*(_QWORD *)v116 + 496LL) == *(_QWORD *)(v54 + 496)
        || (inited = EXLATEOBJ::bInitXlateObj(
                       (Gre::Base *)&v114,
                       0LL,
                       0,
                       v49,
                       v31,
                       v50,
                       v32,
                       *(_DWORD *)(*(_QWORD *)(v54 + 976) + 184LL),
                       *(_DWORD *)(*(_QWORD *)(v54 + 976) + 176LL),
                       -1,
                       0),
            v53 = v114,
            inited) )
      {
        v56 = v117;
        v57 = v116;
        ++*(_DWORD *)(v117 + 92);
        if ( *(_QWORD *)(*(_QWORD *)a1 + 48LL) == *(_QWORD *)(*(_QWORD *)v57 + 48LL)
          || XDCOBJ::bRedirHooked(a1, v54)
          && *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 48LL) + 3512LL) == *(_QWORD *)(*(_QWORD *)v57 + 48LL) )
        {
          if ( (*(_DWORD *)(v56 + 112) & 0x8000) != 0 )
          {
            v58 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, RECTL *, ULONG, ULONG))(*(_QWORD *)(v56 + 48) + 3272LL);
          }
          else
          {
            v58 = EngTransparentBlt;
          }
          v59 = (char *)v38 + 24;
          if ( !v38 )
          {
            v59 = 0LL;
          }
          v33 = ((__int64 (__fastcall *)(__int64, char *, _BYTE *, Gre::Base *, __m128i *, RECTL *, int, _DWORD))v58)(
                  v56 + 24,
                  v59,
                  v141,
                  v53,
                  &v138,
                  &v139,
                  NearestIndexFromColorref,
                  0);
          goto LABEL_75;
        }
        v79 = 87;
      }
      else
      {
        v79 = 6;
      }
      EngSetLastError(v79);
      v33 = 0;
LABEL_75:
      EXLATEOBJ::vAltUnlock(&v114);
      SURFMEM::~SURFMEM((__int64)&v121);
      SURFMEM::~SURFMEM((__int64)&v118);
LABEL_78:
      v20 = 4LL;
      goto LABEL_41;
    }
    EngSetLastError(8u);
    SURFMEM::~SURFMEM((__int64)&v121);
    SURFMEM::~SURFMEM((__int64)&v118);
    DEVLOCKBLTOBJ::~DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v136, v88);
    goto LABEL_136;
  }
  DEVLOCKBLTOBJ::~DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v136, (__int64)v52);
  v63 = 4LL;
  v64 = (struct BLTINFO *)&v156;
  do
  {
    v64 = (struct BLTINFO *)((char *)v64 - 8);
    vSrcCopyDummy(v64);
    --v63;
  }
  while ( v63 );
  return 1LL;
}
