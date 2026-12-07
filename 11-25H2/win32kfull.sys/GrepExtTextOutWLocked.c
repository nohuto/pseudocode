/*
 * XREFs of ?GrepExtTextOutWLocked@@YA?AV?$ReturnValueTracer@H@@AEAVXDCOBJ@@HHIPEBUtagRECT@@PEBGHPEBHKPEAXKAEBUTag@RFONTOBJ@@@Z
 * Callers:
 *     ?ExtTextOutRect@@YA?AV?$ReturnValueTracer@H@@AEAVXDCOBJ@@PEAUtagRECT@@AEBUTag@RFONTOBJ@@@Z
 *     ?GrepBatchTextOut@@YAHAEAVXDCOBJ@@PEAU_BATCHTEXTOUT@@KAEBUTag@RFONTOBJ@@@Z
 *     ?GrepExtTextOutW@@YA?AV?$ReturnValueTracer@H@@AEAVXDCOBJ@@HHIPEBUtagRECT@@PEBGHPEBHPEAXKW4EntryPoint@RFONTOBJ@@@Z
 *     ?GrepPolyTextOutW@@YAHAEAVXDCOBJ@@PEAUtagPOLYTEXTW@@IKW4EntryPoint@RFONTOBJ@@@Z
 * Callees:
 *     ??0?$ReturnValueTracer@K@@QEAA@K@Z
 *     ??0XEPATHOBJ@@QEAA@AEAVXDCOBJ@@@Z
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ??YERECTL@@QEAAXAEBU_RECTL@@@Z
 *     ?bAddPolygon@EPATHOBJ@@QEAA_NPEBVEXFORMOBJR@@PEBU_POINTL@@K@Z
 *     ?bAddRectToPath@@YAHAEAVEPATHOBJ@@PEAU_RECTL@@@Z
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bExtraRectsToPath@ESTROBJ@@QEAAHAEAVEPATHOBJ@@@Z
 *     ?bLinkedTextToPath@ESTROBJ@@QEAAHAEAVEPATHOBJ@@@Z
 *     ?bOpaqueArea@ESTROBJ@@QEAAHPEAU_POINTFIX@@PEAU_RECTL@@@Z
 *     ?bProxyDrvTextOut@@YA?AV?$ReturnValueTracer@H@@AEAVXDCOBJ@@PEAVSURFACE@@AEAVESTROBJ@@AEAVECLIPOBJ@@PEAU_RECTL@@4PEAU_BRUSHOBJ@@5PEAU_POINTL@@AEAVRFONTOBJ@@PEAUHDEV__@@K4@Z
 *     ?bSupportsClearTypeAlways@PDEVOBJ@@SA_NP6AHPEAU_SURFOBJ@@PEAU_STROBJ@@PEAU_FONTOBJ@@PEAU_CLIPOBJ@@PEAU_RECTL@@4PEAU_BRUSHOBJ@@5PEAU_POINTL@@K@Z@Z
 *     ?bTextToPathWorkhorse@ESTROBJ@@QEAAHAEAVEPATHOBJ@@@Z
 *     ?bTightenRao@DC@@QEAAHXZ
 *     ?DestSurfaceAccessCheck@@YAHPEAVSURFACE@@@Z
 *     ?EPATHOBJ_bSimpleStroke@@YAHPEAVEPATHOBJ@@KPEAUHDEV__@@PEAVSURFACE@@PEAU_CLIPOBJ@@PEAVEXFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@PEAU_LINEATTRS@@K@Z
 *     ?EPATHOBJ_bTextOutSimpleFill@@YA?AV?$ReturnValueTracer@H@@PEAVEPATHOBJ@@AEAVXDCOBJ@@AEAVRFONTOBJ@@PEAUHDEV__@@PEAVSURFACE@@PEAU_CLIPOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@KK@Z
 *     ?fxFastX@EXFORMOBJ@@QEBAJJ@Z
 *     ?fxFastY@EXFORMOBJ@@QEBAJJ@Z
 *     ?IsRectEmptyInl@@YAHPEBUtagRECT@@@Z
 *     ?pdcoAA@SURFACE@@QEAAPEAVXDCOBJ@@XZ
 *     ?pdcoAA@SURFACE@@QEAAXPEAVXDCOBJ@@@Z
 *     ?pfnTextOut@SURFACE@@QEAAP6AHPEAU_SURFOBJ@@PEAU_STROBJ@@PEAU_FONTOBJ@@PEAU_CLIPOBJ@@PEAU_RECTL@@4PEAU_BRUSHOBJ@@5PEAU_POINTL@@K@ZXZ
 *     ?prgnAPI@DC@@QEAAPEAVREGION@@PEAV2@@Z
 *     ?prgnEffRao@XDCOBJ@@QEAAPEAVREGION@@XZ
 *     ?TextOutBitBlt@@YAXPEAVSURFACE@@AEAVRFONTOBJ@@PEAU_SURFOBJ@@2PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@6PEAU_BRUSHOBJ@@6K@Z
 *     ?UMPDAcquireRFONTSem@@YAXAEAVRFONTOBJ@@PEAVUMPDOBJ@@KKPEBH@Z
 *     ?UMPDReleaseRFONTSem@@YAHAEAVRFONTOBJ@@PEAVUMPDOBJ@@PEAK2PEAPEAH@Z
 *     ?vAccumulate@XDCOBJ@@QEAAXPEAVECLIPOBJ@@AEAVERECTL@@@Z
 *     ?vAccumulateTight@XDCOBJ@@QEAAXPEAVECLIPOBJ@@AEAVERECTL@@@Z
 *     ?vEudcOpaqueArea@ESTROBJ@@QEAAXPEAU_POINTFIX@@H@Z
 *     ?vInit@ESTROBJ@@QEAAXPEBGJAEAVUDCOBJ@@AEAVRFONTOBJ@@AEAVEXFORMOBJ@@PEAJHJJJJJJK4PEAXK@Z
 *     ?vInit@RFONTOBJ@@QEAAXAEAVUDCOBJ@@HKAEBUTag@1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Feature_Servicing_DellWinPEDeadlock__private_IsEnabledDeviceUsageNoInline
 */

_DWORD *__fastcall GrepExtTextOutWLocked(
        _DWORD *a1,
        struct XDCOBJ *a2,
        int a3,
        unsigned int a4,
        int a5,
        LONG *a6,
        unsigned __int16 *a7,
        unsigned int a8,
        int *a9,
        int a10,
        void *a11,
        unsigned int a12,
        struct RFONTOBJ::Tag *a13)
{
  int v13; // r12d
  LONG *v15; // rbx
  _DWORD *v16; // rdi
  int v17; // r15d
  unsigned int v18; // eax
  __int64 v19; // rcx
  int v20; // eax
  int v21; // edx
  unsigned int v22; // r13d
  __int64 v23; // r9
  int v24; // eax
  int v25; // edi
  unsigned __int64 v26; // rax
  unsigned __int64 v27; // rcx
  struct XDCOBJ *v28; // r14
  int v29; // eax
  int v30; // ecx
  int left; // r10d
  int right; // r11d
  int top; // edi
  int bottom; // ebx
  int v35; // ecx
  int v36; // eax
  int v37; // edx
  int v38; // eax
  int v39; // edx
  int v40; // eax
  int v41; // edx
  int v42; // eax
  LONG v43; // eax
  unsigned __int64 v44; // rcx
  int v45; // r10d
  int v46; // r11d
  unsigned __int64 v47; // rcx
  int v48; // edi
  int v49; // ebx
  const struct EXFORMOBJR *v50; // rdx
  __int64 v51; // rcx
  char v52; // di
  int v53; // r13d
  int v54; // ebx
  unsigned int v55; // eax
  LONG v56; // eax
  LONG v57; // eax
  int v58; // ecx
  int v59; // r8d
  unsigned __int64 v60; // rdx
  int v61; // r9d
  struct _XLATEOBJ *p_rclBkGround; // rbx
  struct REGION *v63; // rdi
  int v64; // r8d
  __int64 v65; // rdx
  int v66; // ecx
  struct REGION *v67; // rax
  int v68; // r11d
  const struct EXFORMOBJR *v69; // rdx
  __int64 v70; // rcx
  int v71; // eax
  int v72; // r9d
  int v73; // r8d
  __int64 v74; // rdx
  int v75; // r9d
  int v76; // r8d
  int v77; // ecx
  __int64 v78; // r8
  int *v79; // rdx
  int v80; // ecx
  int v81; // r8d
  int v82; // eax
  int v83; // eax
  __int64 v84; // rdx
  int v85; // eax
  BOOL v86; // eax
  bool v87; // cc
  int *v88; // r10
  int v89; // r11d
  int v90; // eax
  int v91; // eax
  __int64 v92; // rax
  int v93; // eax
  _DWORD *i; // rbx
  int v95; // edx
  int v96; // r8d
  int v97; // eax
  int v98; // eax
  struct REGION *v99; // rax
  unsigned int v100; // r10d
  RECTL rclBounds; // xmm0
  struct ECLIPOBJ *v102; // rdx
  __int64 v103; // r13
  __int64 v104; // rax
  unsigned __int64 v105; // r9
  HDEV v106; // rbx
  __int64 v107; // rdi
  unsigned int v108; // ecx
  __int64 v109; // r10
  __int64 v110; // rsi
  struct _BRUSHOBJ *v111; // r11
  struct XDCOBJ *v112; // rdx
  __int64 v113; // rcx
  __int64 v114; // rax
  int v115; // r8d
  __int64 v116; // rax
  __int64 v117; // rdx
  __int64 v118; // rax
  __int64 *v119; // rdi
  struct _POINTL *v120; // rax
  unsigned __int64 v121; // r8
  LONG v122; // ecx
  LONG v123; // edx
  struct REGION *v124; // rax
  RECTL *v125; // rsi
  int v126; // eax
  const struct EXFORMOBJR *v127; // rdx
  __int64 v128; // rdx
  int v129; // eax
  LONG v130; // ecx
  LONG v131; // eax
  unsigned __int64 v132; // r8
  struct _POINTL *v133; // rax
  struct _POINTL *v134; // rsi
  int v135; // eax
  __int64 v136; // rax
  __int64 v137; // rax
  int v138; // eax
  __int64 v139; // rcx
  BOOL (__stdcall *v140)(SURFOBJ *, STROBJ *, FONTOBJ *, CLIPOBJ *, RECTL *, RECTL *, BRUSHOBJ *, BRUSHOBJ *, POINTL *, MIX); // r10
  __int64 v141; // rdx
  _QWORD *CurrentThreadWin32Thread; // rax
  __int64 v143; // rdx
  __int64 v144; // rax
  int v145; // eax
  bool v146; // zf
  BRUSHOBJ *v147; // rbx
  int *v148; // rdi
  __m128i v149; // xmm6
  int v150; // r11d
  unsigned __int64 v151; // r8
  int v152; // r10d
  unsigned __int64 v153; // r9
  LONG v154; // ecx
  LONG v155; // edx
  LONG v156; // eax
  LONG v157; // ecx
  __int64 v158; // rax
  XFORMOBJ *pxo; // [rsp+28h] [rbp-E8h]
  BRUSHOBJ *v161; // [rsp+30h] [rbp-E0h]
  struct _POINTL *v162; // [rsp+38h] [rbp-D8h]
  struct _POINTL *v163; // [rsp+40h] [rbp-D0h]
  int v164; // [rsp+90h] [rbp-80h] BYREF
  _DWORD *v165; // [rsp+98h] [rbp-78h] BYREF
  unsigned int v166; // [rsp+A0h] [rbp-70h]
  int v167; // [rsp+A4h] [rbp-6Ch]
  struct _POINTL *v168; // [rsp+A8h] [rbp-68h]
  unsigned int v169; // [rsp+B0h] [rbp-60h]
  unsigned int v170; // [rsp+B4h] [rbp-5Ch]
  struct REGION *v171; // [rsp+B8h] [rbp-58h]
  unsigned int v172; // [rsp+C4h] [rbp-4Ch]
  struct _XLATEOBJ *v173; // [rsp+C8h] [rbp-48h] BYREF
  struct RFONTOBJ::Tag *v174; // [rsp+D0h] [rbp-40h] BYREF
  _DWORD *v175; // [rsp+D8h] [rbp-38h] BYREF
  BRUSHOBJ *v176; // [rsp+E0h] [rbp-30h]
  struct REGION *v177; // [rsp+E8h] [rbp-28h]
  unsigned int v178; // [rsp+F0h] [rbp-20h] BYREF
  struct REGION *v179; // [rsp+F8h] [rbp-18h] BYREF
  int v180; // [rsp+100h] [rbp-10h]
  __int64 v181; // [rsp+108h] [rbp-8h]
  int v182; // [rsp+110h] [rbp+0h]
  unsigned __int64 v183; // [rsp+114h] [rbp+4h]
  struct XDCOBJ *v184; // [rsp+120h] [rbp+10h]
  struct _LINEATTRS v185; // [rsp+128h] [rbp+18h] BYREF
  void *v186; // [rsp+150h] [rbp+40h]
  int *v187; // [rsp+158h] [rbp+48h]
  _BYTE v188[4]; // [rsp+160h] [rbp+50h] BYREF
  unsigned int v189; // [rsp+164h] [rbp+54h]
  __int64 v190; // [rsp+168h] [rbp+58h]
  char v191[32]; // [rsp+1B0h] [rbp+A0h] BYREF
  int v192; // [rsp+1D0h] [rbp+C0h]
  _DWORD *v193; // [rsp+1E0h] [rbp+D0h]
  struct _SURFOBJ *v194[2]; // [rsp+1F0h] [rbp+E0h] BYREF
  struct tagRECT v195; // [rsp+200h] [rbp+F0h] BYREF
  struct _BRUSHOBJ *v196[2]; // [rsp+210h] [rbp+100h] BYREF
  __int64 v197; // [rsp+220h] [rbp+110h]
  __int16 v198; // [rsp+228h] [rbp+118h]
  CLIPOBJ pco; // [rsp+230h] [rbp+120h] BYREF
  __int64 v200; // [rsp+268h] [rbp+158h]
  __int64 v201; // [rsp+280h] [rbp+170h]
  int v202; // [rsp+288h] [rbp+178h]
  int v203; // [rsp+2B0h] [rbp+1A0h]
  __int64 v204; // [rsp+2C0h] [rbp+1B0h]
  STROBJ pstro; // [rsp+2D0h] [rbp+1C0h] BYREF
  __int64 v206; // [rsp+310h] [rbp+200h]
  int v207; // [rsp+320h] [rbp+210h]
  int v208; // [rsp+324h] [rbp+214h]
  int v209; // [rsp+350h] [rbp+240h]
  char v210; // [rsp+354h] [rbp+244h] BYREF
  char v211; // [rsp+358h] [rbp+248h] BYREF
  int v212; // [rsp+3B8h] [rbp+2A8h]
  void *v213; // [rsp+3D8h] [rbp+2C8h]
  unsigned __int16 *v214[2]; // [rsp+410h] [rbp+300h] BYREF
  __int64 v215; // [rsp+420h] [rbp+310h]
  int v216; // [rsp+428h] [rbp+318h]
  int v217; // [rsp+42Ch] [rbp+31Ch]
  struct _POINTL v218; // [rsp+430h] [rbp+320h] BYREF
  LONG v219; // [rsp+438h] [rbp+328h]
  LONG v220; // [rsp+43Ch] [rbp+32Ch]
  LONG v221; // [rsp+440h] [rbp+330h]
  LONG v222; // [rsp+444h] [rbp+334h]
  int v223; // [rsp+448h] [rbp+338h]
  int v224; // [rsp+44Ch] [rbp+33Ch]
  struct _POINTFIX v225; // [rsp+450h] [rbp+340h] BYREF
  _BYTE v226[24]; // [rsp+458h] [rbp+348h] BYREF
  _BYTE v227[40]; // [rsp+470h] [rbp+360h] BYREF

  v13 = 0;
  v15 = a6;
  v16 = a1;
  LODWORD(v171) = a8;
  v17 = 128;
  v214[0] = a7;
  v186 = a11;
  v174 = a13;
  v18 = 4;
  v193 = a1;
  if ( (a5 & 0x10) == 0 )
  {
    v18 = 2;
  }
  v184 = a2;
  v19 = *(_QWORD *)a2;
  v172 = v18;
  v170 = a4;
  v20 = *(_DWORD *)(v19 + 248);
  v180 = a3;
  v179 = (struct REGION *)a6;
  v187 = a9;
  v167 = 0;
  if ( (v20 & 1) != 0 && (a5 & 4) != 0 )
  {
    goto LABEL_9;
  }
  if ( (*(_DWORD *)(v19 + 36) & 0x10000) == 0 )
  {
    v164 = a5 & 0x2000;
    if ( (a5 & 0x2000) != 0 && !a9 )
    {
LABEL_9:
      EngSetLastError(0x57u);
      v21 = 0;
      goto LABEL_380;
    }
    v22 = a5 & 0xFFFFC36F;
    if ( a6 )
    {
      if ( *a6 == a6[2] || a6[1] == a6[3] )
      {
        a6[2] = a3;
        *a6 = a3;
        a6[3] = a4;
        a6[1] = a4;
        if ( (a5 & 6) == 2 )
        {
          v15 = 0LL;
          v22 = a5 & 0xFFFFC36D;
          v179 = 0LL;
        }
      }
    }
    else
    {
      v22 = a5 & 0xFFFFC369;
    }
    v23 = *(_QWORD *)a2;
    if ( !*(_QWORD *)a2
      || v22 && (!v15 || (v22 & 0xFFFFFFF9) != 0)
      || (v24 = *(_DWORD *)(v23 + 248) & 1) != 0 && (v22 & 4) != 0 )
    {
      v17 = 0;
LABEL_379:
      LOBYTE(v13) = v17 != 0;
      v21 = v13;
      goto LABEL_380;
    }
    *(_OWORD *)v194 = 0LL;
    if ( v24 )
    {
      v25 = 0;
      v169 = 0;
      LODWORD(v26) = 0;
      v182 = 0;
      LODWORD(v27) = 0;
      v183 = 0LL;
      LODWORD(v176) = 0;
      LODWORD(v168) = 0;
      v178 = 0;
      LODWORD(v173) = 0;
      v166 = 0;
    }
    else
    {
      v26 = *(_QWORD *)(v23 + 8LL * (*(_DWORD *)(v23 + 40) & 1) + 1016);
      v25 = v26;
      v27 = HIDWORD(v26);
      LODWORD(v176) = HIDWORD(v26);
      LODWORD(v173) = HIDWORD(v26);
      v166 = HIDWORD(v26);
      v182 = v26;
      v183 = v26;
      v169 = HIDWORD(v26);
      LODWORD(v168) = v26;
      v178 = v26;
    }
    v177 = (struct REGION *)(unsigned int)(16 * v27);
    v181 = (unsigned int)(16 * v26);
    DC::QuickInitXform(v23, (__int64)&v175, 516LL);
    v28 = 0LL;
    if ( !v15 )
    {
      goto LABEL_72;
    }
    LODWORD(v196[0]) = v22 & 2;
    v29 = 136;
    if ( (v22 & 2) == 0 )
    {
      v29 = 128;
    }
    v17 = v29;
    v30 = v175[8];
    if ( (v30 & 2) != 0 )
    {
      left = *v15 + v182 + ((v175[6] + 8) >> 4);
      v195.left = left;
      right = v183 + v15[2] + ((v175[6] + 8) >> 4);
      v195.right = right;
      top = HIDWORD(v183) + v15[1] + ((v175[7] + 8) >> 4);
      v195.top = top;
      bottom = (_DWORD)v176 + *((_DWORD *)v179 + 3) + ((v175[7] + 8) >> 4);
      v195.bottom = bottom;
    }
    else
    {
      v146 = (v30 & 1) == 0;
      v35 = *v15;
      if ( v146 )
      {
        v43 = v15[3];
        v218.x = *v15;
        v219 = v35;
        v220 = v15[1];
        v222 = v220;
        v218.y = v43;
        v221 = v15[2];
        EXFORMOBJ::bXform((__int64)&v175, (__int64)&v218, (__int64)&v218, 3LL);
        v223 = v218.x + v221 - v219;
        v166 = v223;
        v224 = v218.y + v222 - v220;
        LODWORD(v173) = v224;
        v44 = (v219 <= v221) ^ (unsigned __int64)(v219 > v218.x);
        v45 = *(&v218.x + 2 * v44);
        v46 = *(&v221 + 2 * v44);
        if ( v45 > v46 )
        {
          v45 += 15;
        }
        else
        {
          v46 += 15;
        }
        left = v25 + (v45 >> 4);
        right = v25 + (v46 >> 4);
        v195.left = left;
        v195.right = right;
        v47 = (v220 <= v222) ^ (unsigned __int64)(v220 > v218.y);
        v48 = *(&v218.y + 2 * v47);
        v49 = *(&v222 + 2 * v47);
        if ( v48 > v49 )
        {
          v48 += 15;
        }
        else
        {
          v49 += 15;
        }
        top = v169 + (v48 >> 4);
        bottom = v169 + (v49 >> 4);
        v195.bottom = bottom;
        v195.top = top;
        if ( (v22 & 4) != 0 )
        {
          PATHMEMOBJ::PATHMEMOBJ((__int64)v188);
          if ( v190 )
          {
            if ( EPATHOBJ::bAddPolygon((EPATHOBJ *)v188, v50, &v218) )
            {
              v51 = *(_QWORD *)a2;
              *(_OWORD *)v196 = 0LL;
              HIDWORD(v196[0]) = 16 * (*(_DWORD *)(v51 + 1004) - v169);
              HIDWORD(v196[1]) = 16 * (*(_DWORD *)(v51 + 1012) - v169);
              v179 = 0LL;
              RGNMEMOBJ::vCreate((__int64)&v179, (__int64)v188, 1LL, (__int64)v196);
              if ( v179 )
              {
                DC::prgnAPI(*(DC **)a2, v179);
                v28 = a2;
                if ( DC::bTightenRao(*(DC **)a2) )
                {
                  LOBYTE(v22) = v22 & 0xFB;
                }
              }
            }
          }
          v52 = v22;
          v53 = v22 & 4;
          v54 = v53;
          if ( v53 )
          {
            v17 = 0;
          }
          PATHMEMOBJ::~PATHMEMOBJ((__int64)v188);
          right = v195.right;
          left = v195.left;
          v55 = 0;
          if ( !v53 )
          {
            v55 = (unsigned int)v171;
          }
          LOBYTE(v22) = 0;
          v146 = v54 == 0;
          a8 = v55;
          bottom = v195.bottom;
          if ( v146 )
          {
            LOBYTE(v22) = v52;
          }
          top = v195.top;
        }
        else if ( LODWORD(v196[0]) )
        {
          v17 = 130;
          v218.x += v181;
          v219 += v181;
          v221 += v181;
          v220 += (int)v177;
          v218.y += (int)v177;
          v222 += (int)v177;
          v224 = (_DWORD)v177 + (_DWORD)v173;
          v223 = v181 + v166;
        }
      }
      else
      {
        v36 = EXFORMOBJ::fxFastX((EXFORMOBJ *)&v175, v35);
        v37 = v15[2];
        v195.left = (_DWORD)v168 + ((v36 + 8) >> 4);
        v38 = EXFORMOBJ::fxFastX((EXFORMOBJ *)&v175, v37);
        v39 = v15[1];
        v195.right = v178 + ((v38 + 8) >> 4);
        v40 = EXFORMOBJ::fxFastY((EXFORMOBJ *)&v175, v39);
        v41 = v15[3];
        v195.top = (_DWORD)v173 + ((v40 + 8) >> 4);
        v42 = EXFORMOBJ::fxFastY((EXFORMOBJ *)&v175, v41);
        right = v195.right;
        top = v195.top;
        left = v195.left;
        bottom = v166 + ((v42 + 8) >> 4);
        v195.bottom = bottom;
      }
    }
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 976LL) + 108LL) & 1) != 0 )
    {
      ++left;
      ++right;
      v195.left = left;
      v195.right = right;
    }
    if ( left > right )
    {
      v56 = left;
      v195.left = right;
      left = right;
      v195.right = v56;
      right = v56;
    }
    if ( top > bottom )
    {
      v57 = top;
      v195.top = bottom;
      top = bottom;
      v195.bottom = v57;
      bottom = v57;
    }
    if ( (v17 & 0xA) != 0 )
    {
      v58 = (int)v194[0];
      v59 = (int)v194[1];
      if ( LODWORD(v194[0]) == LODWORD(v194[1])
        || (v60 = HIDWORD(v194[0]), v61 = HIDWORD(v194[1]), HIDWORD(v194[0]) == HIDWORD(v194[1])) )
      {
        *(struct tagRECT *)v194 = v195;
        v61 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v195, 12));
        v60 = (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128((__m128i)v195, 4));
        v59 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v195, 8));
        v58 = _mm_cvtsi128_si32((__m128i)v195);
      }
      else
      {
        if ( left < SLODWORD(v194[0]) )
        {
          v58 = left;
        }
        LODWORD(v194[0]) = v58;
        if ( top < SHIDWORD(v194[0]) )
        {
          v60 = (unsigned int)top;
        }
        HIDWORD(v194[0]) = v60;
        if ( right > SLODWORD(v194[1]) )
        {
          v59 = right;
        }
        LODWORD(v194[1]) = v59;
        if ( bottom > SHIDWORD(v194[1]) )
        {
          v61 = bottom;
          HIDWORD(v194[1]) = bottom;
        }
      }
    }
    else
    {
LABEL_72:
      v61 = HIDWORD(v194[1]);
      v59 = (int)v194[1];
      v60 = HIDWORD(v194[0]);
      v58 = (int)v194[0];
    }
    p_rclBkGround = 0LL;
    v63 = 0LL;
    v173 = 0LL;
    v171 = 0LL;
    v165 = 0LL;
    v212 = 0;
    v169 = 1;
    if ( !a8 )
    {
      goto LABEL_81;
    }
    if ( (unsigned int)Feature_Servicing_DellWinPEDeadlock__private_IsEnabledDeviceUsageNoInline() )
    {
      v65 = *(_QWORD *)a2;
      v66 = *(_DWORD *)(*(_QWORD *)a2 + 248LL) & 1;
      v146 = (*(_DWORD *)(*(_QWORD *)a2 + 36LL) & 0x4000) == 0;
      LODWORD(v196[0]) = v66;
      if ( !v146 )
      {
        v67 = *(struct REGION **)(v65 + 496);
        v179 = v67;
        if ( v67 )
        {
          SURFACE::bUnMap((__int64)v67);
          RFONTOBJ::vInit((RFONTOBJ *)&v165, a2, (int)v196[0], v172, v174);
          if ( (unsigned int)SURFACE::Map((__int64)v179) == 2 )
          {
            goto LABEL_79;
          }
          goto LABEL_92;
        }
      }
      v64 = v66;
    }
    else
    {
      v64 = *(_DWORD *)(*(_QWORD *)a2 + 248LL) & 1;
    }
    RFONTOBJ::vInit((RFONTOBJ *)&v165, a2, v64, v172, v174);
LABEL_92:
    if ( v165 )
    {
      v167 = v165[22] & 2;
      if ( !v167 || (v146 = (v165[181] & 0x8000) == 0, v169 = 0, !v146) )
      {
        v169 = 1;
      }
      v70 = *(_QWORD *)(*(_QWORD *)a2 + 976LL);
      v172 = *(_DWORD *)(*(_QWORD *)a2 + 1752LL) | *(_DWORD *)(v70 + 272) & 0x11F;
      if ( (v172 & 1) != 0 )
      {
        v71 = *(_DWORD *)(v70 + 152);
        if ( (v71 & 0x200) == 0 )
        {
          v72 = v181;
          v73 = (int)v177;
          *(_DWORD *)(v70 + 152) = v71 | 0x100;
          v74 = *(_QWORD *)a2;
          v75 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 976LL) + 8LL) + v72;
          LODWORD(v196[0]) = v75;
          v76 = *(_DWORD *)(*(_QWORD *)(v74 + 976) + 12LL) + v73;
          goto LABEL_112;
        }
        *(_DWORD *)(v70 + 152) = v71 & 0xFFFFFDFF;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 976LL) + 152LL) |= 0x100u;
        v77 = v175[8];
        if ( (v77 & 2) != 0 )
        {
          v78 = *(_QWORD *)a2;
          LODWORD(v196[0]) = v175[6] + 16 * *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 976LL) + 216LL);
          HIDWORD(v196[0]) = v175[7] + 16 * *(_DWORD *)(*(_QWORD *)(v78 + 976) + 220LL);
        }
        else
        {
          v79 = (int *)(*(_QWORD *)(*(_QWORD *)a2 + 976LL) + 216LL);
          if ( (v77 & 1) != 0 )
          {
            LODWORD(v196[0]) = EXFORMOBJ::fxFastX((EXFORMOBJ *)&v175, *v79);
            HIDWORD(v196[0]) = EXFORMOBJ::fxFastY(
                                 (EXFORMOBJ *)&v175,
                                 *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 976LL) + 220LL));
          }
          else
          {
            EXFORMOBJ::bXform((__int64)&v175, (__int64)v79, (__int64)v196, 1LL);
          }
        }
        *(struct _BRUSHOBJ **)(*(_QWORD *)(*(_QWORD *)a2 + 976LL) + 8LL) = v196[0];
        goto LABEL_110;
      }
      v80 = v175[8];
      if ( (v80 & 2) != 0 )
      {
        v75 = v181 + v175[6] + 16 * v180;
        LODWORD(v196[0]) = v75;
        v81 = v175[7] + 16 * v170;
      }
      else
      {
        if ( (v80 & 1) == 0 )
        {
          v196[0] = (struct _BRUSHOBJ *)__PAIR64__(v170, v180);
          EXFORMOBJ::bXform((__int64)&v175, (__int64)v196, (__int64)v196, 1LL);
LABEL_110:
          v75 = v181 + LODWORD(v196[0]);
          v81 = HIDWORD(v196[0]);
          LODWORD(v196[0]) += v181;
          goto LABEL_111;
        }
        v82 = EXFORMOBJ::fxFastX((EXFORMOBJ *)&v175, v180);
        LODWORD(v196[0]) = v181 + v82;
        v83 = EXFORMOBJ::fxFastY((EXFORMOBJ *)&v175, v170);
        v75 = (int)v196[0];
        v81 = v83;
      }
LABEL_111:
      v76 = (_DWORD)v177 + v81;
LABEL_112:
      v84 = *(_QWORD *)a2;
      HIDWORD(v196[0]) = v76;
      ESTROBJ::vInit(
        (ESTROBJ *)&pstro,
        (__m128i *)v214[0],
        a8,
        a2,
        (struct RFONTOBJ *)&v165,
        (struct EXFORMOBJ *)&v175,
        (__m128i *)v187,
        v164,
        *(_DWORD *)(v84 + 1756),
        *(_DWORD *)(*(_QWORD *)(v84 + 976) + 280LL),
        *(_DWORD *)(*(_QWORD *)(v84 + 976) + 284LL),
        *(_DWORD *)(*(_QWORD *)(v84 + 976) + 288LL),
        v75,
        v76,
        v172,
        0LL,
        v186,
        a12);
      if ( (v212 & 4) == 0 )
      {
        v61 = HIDWORD(v194[1]);
        v17 = 0;
        v59 = (int)v194[1];
        v60 = HIDWORD(v194[0]);
        v58 = (int)v194[0];
        goto LABEL_171;
      }
      v85 = ESTROBJ::bOpaqueArea((ESTROBJ *)&pstro, &v225, &pstro.rclBkGround);
      v164 = v85;
      if ( (v165[3] & 0x10000000) != 0 )
      {
        --pstro.rclBkGround.left;
        ++pstro.rclBkGround.right;
      }
      if ( (v212 & 0x1400) != 0 )
      {
        ESTROBJ::vEudcOpaqueArea((ESTROBJ *)&pstro, &v225, v85);
      }
      ERECTL::operator+=((__int64)v194, (__int64)&pstro.rclBkGround);
      if ( a10 == 2 )
      {
        if ( v164 )
        {
          v17 |= 0x10u;
        }
        else
        {
          p_rclBkGround = (struct _XLATEOBJ *)&pstro.rclBkGround;
        }
      }
      v86 = IsRectEmptyInl((const struct tagRECT *)&pstro.rclBkGround);
      if ( (v17 & 8) == 0
        || v195.left > pstro.rclBkGround.left
        || v195.right < pstro.rclBkGround.right
        || v195.top > pstro.rclBkGround.top
        || v195.bottom < pstro.rclBkGround.bottom
        || v86 )
      {
        if ( !p_rclBkGround )
        {
          if ( v86 )
          {
LABEL_133:
            v61 = HIDWORD(v194[1]);
            v59 = (int)v194[1];
            v60 = HIDWORD(v194[0]);
            v58 = (int)v194[0];
            if ( (v172 & 0xA0) == 0 )
            {
LABEL_136:
              if ( (v22 & 4) == 0 )
              {
                goto LABEL_171;
              }
              v87 = v195.left <= v58;
              if ( v195.left <= v58 )
              {
                if ( v195.right >= v59 && v195.top <= SHIDWORD(v194[0]) && v195.bottom >= SHIDWORD(v194[1]) )
                {
                  LOBYTE(v22) = -5;
                  goto LABEL_171;
                }
                v87 = v195.left <= v58;
              }
              if ( !v87 )
              {
                v58 = v195.left;
              }
              LODWORD(v194[0]) = v58;
              if ( v195.top > (int)v60 )
              {
                v60 = (unsigned int)v195.top;
              }
              HIDWORD(v194[0]) = v60;
              if ( v195.right < v59 )
              {
                v59 = v195.right;
              }
              LODWORD(v194[1]) = v59;
              if ( v195.bottom < v61 )
              {
                v61 = v195.bottom;
              }
              HIDWORD(v194[1]) = v61;
              if ( v59 >= v58 )
              {
                if ( v61 < (int)v60 )
                {
                  v60 = (unsigned int)v61;
                  HIDWORD(v194[0]) = v61;
                }
              }
              else
              {
                v58 = v59;
                LODWORD(v194[0]) = v59;
              }
LABEL_171:
              v171 = v63;
              v173 = p_rclBkGround;
              if ( (v172 & 1) != 0 )
              {
                v92 = *(_QWORD *)a2;
                v173 = p_rclBkGround;
                v171 = v63;
                *(_DWORD *)(*(_QWORD *)(v92 + 976) + 8LL) += v207;
                *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 976LL) + 12LL) += v208;
                goto LABEL_80;
              }
LABEL_81:
              v68 = v17;
              if ( (*(_DWORD *)(*(_QWORD *)a2 + 248LL) & 1) != 0 )
              {
                v17 = 0;
                if ( (v22 & 4) == 0 )
                {
                  v17 = v68;
                }
                XEPATHOBJ::XEPATHOBJ((XEPATHOBJ *)v188, a2);
                if ( !v190 )
                {
                  goto LABEL_200;
                }
                if ( (v17 & 8) == 0 )
                {
                  goto LABEL_383;
                }
                LODWORD(v214[0]) = 16 * v195.left;
                v216 = 16 * v195.left;
                HIDWORD(v214[0]) = 16 * v195.top;
                HIDWORD(v214[1]) = 16 * v195.top;
                LODWORD(v214[1]) = 16 * v195.right;
                LODWORD(v215) = 16 * v195.right;
                HIDWORD(v215) = 16 * v195.bottom;
                v217 = 16 * v195.bottom;
                v198 = 0;
                v196[0] = (struct _BRUSHOBJ *)v214;
                v196[1] = (struct _BRUSHOBJ *)1;
                v197 = 0LL;
                if ( !(unsigned __int8)EPATHOBJ::bMoveTo((__int64)v188, 0LL, (__int64)v196) )
                {
                  goto LABEL_89;
                }
                *(_QWORD *)&v185.iEndCap = 3LL;
                LOWORD(v185.pstyle) = 0;
                *(_QWORD *)&v185.fl = &v214[1];
                *(_QWORD *)&v185.eMiterLimit = 0LL;
                if ( (unsigned __int8)EPATHOBJ::bPolyLineTo((__int64)v188, 0LL, (__int64)&v185, 3LL)
                  && (unsigned __int8)EPATHOBJ::bCloseFigure((__int64)v188) )
                {
LABEL_383:
                  if ( (v17 & 2) != 0 && !EPATHOBJ::bAddPolygon((EPATHOBJ *)v188, v69, &v218) )
                  {
                    v17 = 0;
                  }
                }
                else
                {
LABEL_89:
                  v17 = 0;
                }
                if ( (v17 & 0x10) != 0 )
                {
                  *(_QWORD *)&v185.iEndCap = 1LL;
                  LOWORD(v185.pstyle) = 0;
                  *(_QWORD *)&v185.fl = &v225;
                  *(_QWORD *)&v185.eMiterLimit = 0LL;
                  if ( !(unsigned __int8)EPATHOBJ::bMoveTo((__int64)v188, 0LL, (__int64)&v185) )
                  {
                    goto LABEL_199;
                  }
                  v214[1] = (unsigned __int16 *)3;
                  LOWORD(v216) = 0;
                  v214[0] = (unsigned __int16 *)v226;
                  v215 = 0LL;
                  if ( !(unsigned __int8)EPATHOBJ::bPolyLineTo((__int64)v188, 0LL, (__int64)v214, 3LL)
                    || !(unsigned __int8)EPATHOBJ::bCloseFigure((__int64)v188) )
                  {
                    goto LABEL_199;
                  }
                }
                if ( (v17 & 1) != 0
                  && (!p_rclBkGround || bAddRectToPath((struct EPATHOBJ *)v188, (struct _RECTL *)p_rclBkGround)) )
                {
                  if ( (v212 & 0x1400) != 0 )
                  {
                    v93 = ESTROBJ::bLinkedTextToPath((ESTROBJ *)&pstro, (struct EPATHOBJ *)v188);
                  }
                  else
                  {
                    v93 = ESTROBJ::bTextToPathWorkhorse(&pstro, (struct EPATHOBJ *)v188);
                  }
                  if ( !v93 )
                  {
                    goto LABEL_199;
                  }
                  if ( v63 )
                  {
                    for ( i = (_DWORD *)((char *)v63 + 4); ; i += 4 )
                    {
                      v95 = *(i - 1);
                      v96 = i[1];
                      if ( v95 == v96 || (v97 = 0, *i == i[2]) )
                      {
                        v97 = 1;
                      }
                      if ( v97 )
                      {
                        break;
                      }
                      HIDWORD(v214[0]) = 16 * *i;
                      HIDWORD(v214[1]) = HIDWORD(v214[0]);
                      HIDWORD(v215) = 16 * i[2];
                      v217 = HIDWORD(v215);
                      LODWORD(v214[0]) = 16 * v95;
                      v216 = 16 * v95;
                      LODWORD(v214[1]) = 16 * v96;
                      LODWORD(v215) = 16 * v96;
                      LOWORD(v185.pstyle) = 0;
                      *(_QWORD *)&v185.fl = v214;
                      *(_QWORD *)&v185.iEndCap = 1LL;
                      *(_QWORD *)&v185.eMiterLimit = 0LL;
                      if ( !(unsigned __int8)EPATHOBJ::bMoveTo((__int64)v188, 0LL, (__int64)&v185) )
                      {
                        goto LABEL_199;
                      }
                      v196[1] = (struct _BRUSHOBJ *)3;
                      v198 = 0;
                      v196[0] = (struct _BRUSHOBJ *)&v214[1];
                      v197 = 0LL;
                      if ( !(unsigned __int8)EPATHOBJ::bPolyLineTo((__int64)v188, 0LL, (__int64)v196, 3LL)
                        || !(unsigned __int8)EPATHOBJ::bCloseFigure((__int64)v188) )
                      {
                        goto LABEL_199;
                      }
                    }
                  }
                }
                if ( (v17 & 4) == 0
                  || (unsigned int)ESTROBJ::bExtraRectsToPath((ESTROBJ *)&pstro, (struct EPATHOBJ *)v188) )
                {
LABEL_200:
                  EPATHOBJ::vUnlock((__int64)v188);
                  if ( v192 )
                  {
                    PopThreadGuardedObject((__int64)v191);
                  }
LABEL_371:
                  if ( (v212 & 0x801) != 0 )
                  {
                    if ( (v212 & 1) != 0 )
                    {
                      FreeTmpBuffer(v206);
                    }
                    if ( (v212 & 0x800) != 0 )
                    {
                      Win32FreePool(v213);
                    }
                  }
                  RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v165);
                  if ( v28 )
                  {
                    v214[0] = *(unsigned __int16 **)(*(_QWORD *)v28 + 1128LL);
                    RGNOBJ::vDeleteRGNOBJ((__int64)v214);
                    v158 = *(_QWORD *)v28;
                    *(_DWORD *)(v158 + 36) |= 0x10u;
                    *(_QWORD *)(v158 + 1128) = 0LL;
                  }
                  v16 = v193;
                  goto LABEL_379;
                }
LABEL_199:
                v17 = 0;
                goto LABEL_200;
              }
              if ( v58 == v59 || (v98 = 0, (_DWORD)v60 == v61) )
              {
                v98 = 1;
              }
              if ( v98 )
              {
                goto LABEL_371;
              }
              if ( (*(_DWORD *)(*(_QWORD *)a2 + 36LL) & 0xE0) != 0 )
              {
                XDCOBJ::vAccumulate(a2, (struct ECLIPOBJ *)v60, (__m128i *)v194);
              }
              v99 = XDCOBJ::prgnEffRao((DC **)a2);
              v200 = 0LL;
              v201 = 0LL;
              v202 = 0;
              v203 = 1;
              v204 = 0LL;
              XCLIPOBJ::vSetup((__int64)&pco, (__int64)v99, (__int64)v194, v100);
              rclBounds = pco.rclBounds;
              *(RECTL *)v194 = pco.rclBounds;
              if ( ERECTL::bEmpty((ERECTL *)&pco.rclBounds) )
              {
                goto LABEL_371;
              }
              if ( (*(_DWORD *)(*(_QWORD *)a2 + 36LL) & 0xE0) != 0 )
              {
                *(RECTL *)v214 = rclBounds;
                XDCOBJ::vAccumulateTight(a2, v102, (__m128i *)v214);
              }
              v103 = *(_QWORD *)(*(_QWORD *)a2 + 496LL);
              if ( !v103
                || !(unsigned int)DestSurfaceAccessCheck(*(struct SURFACE **)(*(_QWORD *)a2 + 496LL), (__int64)v102) )
              {
                goto LABEL_371;
              }
              v104 = *(_QWORD *)a2;
              v105 = 0LL;
              v106 = *(HDEV *)(v103 + 48);
              v107 = *(_QWORD *)(v103 + 128);
              v186 = v106;
              v108 = *(_DWORD *)(v104 + 72);
              v109 = v104 + 1472;
              v110 = *(_QWORD *)(v104 + 88);
              v111 = (struct _BRUSHOBJ *)(v104 + 1608);
              v176 = (BRUSHOBJ *)(v104 + 1472);
              v196[0] = (struct _BRUSHOBJ *)(v104 + 1608);
              v166 = v108;
              if ( (v108 & 0x10000000) != 0 )
              {
                v105 = v169;
                *(_DWORD *)(*(_QWORD *)(v104 + 976) + 152LL) |= 4u;
                --*(_DWORD *)(v104 + 1596);
              }
              v112 = v184;
              v113 = *(_QWORD *)v184;
              v114 = *(_QWORD *)(*(_QWORD *)v184 + 976LL);
              v115 = *(_DWORD *)(*(_QWORD *)v184 + 316LL) | *(_DWORD *)(v114 + 152);
              if ( ((*(_BYTE *)(*(_QWORD *)v184 + 316LL) | *(_BYTE *)(v114 + 152)) & 0xC) != 0 )
              {
                v116 = *((_QWORD *)v184 + 2);
                v187 = (int *)v116;
                if ( (v115 & 4) != 0 )
                {
                  LODWORD(v161) = v105;
                  EBRUSHOBJ::vInitBrush(v109, v113, *(_QWORD *)(v116 + 64), v110, v107, v103, (__int64)v161);
                  v112 = v184;
                  v111 = v196[0];
                }
                v117 = *(_QWORD *)v112;
                v118 = *(_QWORD *)(v117 + 976);
                v105 = (unsigned int)(*(_DWORD *)(v117 + 316) | *(_DWORD *)(v118 + 152));
                if ( ((*(_BYTE *)(v117 + 316) | *(_BYTE *)(v118 + 152)) & 8) != 0 )
                {
                  LODWORD(v161) = (v166 >> 15) & 1;
                  EBRUSHOBJ::vInitBrush((__int64)v111, v117, *((_QWORD *)v187 + 10), v110, v107, v103, (__int64)v161);
                }
                v119 = (__int64 *)v184;
                v111 = v196[0];
                *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v184 + 976LL) + 152LL) &= 0xFFFFFFF3;
                *(_DWORD *)(*v119 + 316) &= 0xFFFFFFF3;
              }
              else
              {
                v119 = (__int64 *)v184;
              }
              v120 = (struct _POINTL *)(*v119 + 1192);
              v168 = v120;
              if ( (v17 & 0x1A) == 0 )
              {
                v125 = (RECTL *)v173;
                goto LABEL_255;
              }
              if ( (v17 & 8) == 0
                || (v105 = (unsigned int)v195.left, v121 = (unsigned int)v195.right, v195.left == v195.right)
                || (v122 = v195.top, v123 = v195.bottom, v195.top == v195.bottom) )
              {
                v124 = v171;
              }
              else
              {
                if ( SLODWORD(v194[0]) > v195.left )
                {
                  v105 = LODWORD(v194[0]);
                }
                pco.rclBounds.left = v105;
                if ( SLODWORD(v194[1]) < v195.right )
                {
                  v121 = LODWORD(v194[1]);
                }
                pco.rclBounds.right = v121;
                if ( SHIDWORD(v194[0]) > v195.top )
                {
                  v122 = HIDWORD(v194[0]);
                }
                pco.rclBounds.top = v122;
                if ( SHIDWORD(v194[1]) < v195.bottom )
                {
                  v123 = HIDWORD(v194[1]);
                }
                pco.rclBounds.bottom = v123;
                if ( (int)v105 < (int)v121 && v122 < v123 )
                {
                  ++*(_DWORD *)(v103 + 92);
                  TextOutBitBlt(
                    (struct SURFACE *)v103,
                    (struct RFONTOBJ *)&v165,
                    (struct _SURFOBJ *)v121,
                    (struct _SURFOBJ *)v105,
                    &pco,
                    (struct _XLATEOBJ *)pxo,
                    &pco.rclBounds,
                    v162,
                    v163,
                    v111,
                    v120);
                }
                v124 = v171;
                pco.rclBounds = *(RECTL *)v194;
              }
              v125 = (RECTL *)v173;
              v177 = v124;
              v126 = v167;
              v170 = v167;
              v164 = v17;
              if ( (v17 & 0x12) == 0 )
              {
LABEL_256:
                if ( (v17 & 1) == 0 )
                {
LABEL_365:
                  if ( (v17 & 4) != 0 )
                  {
                    PATHMEMOBJ::PATHMEMOBJ((__int64)v188);
                    if ( !v190
                      || !(unsigned int)ESTROBJ::bExtraRectsToPath((ESTROBJ *)&pstro, (struct EPATHOBJ *)v188)
                      || !*EPATHOBJ_bTextOutSimpleFill(
                             &v164,
                             (__int64)v188,
                             v119,
                             (struct RFONTOBJ *)&v165,
                             (__int64)v106,
                             (SURFACE *)v103,
                             &pco,
                             v176,
                             v168) )
                    {
                      v17 = 0;
                    }
                    PATHMEMOBJ::~PATHMEMOBJ((__int64)v188);
                  }
                  goto LABEL_371;
                }
                v179 = 0LL;
                if ( v126 )
                {
                  v128 = 4294967039LL;
                  v129 = 64;
                  if ( (v165[181] & 0x8000) == 0 )
                  {
                    v129 = 32;
                  }
                  v17 |= v129;
                }
                else
                {
                  v128 = v166;
                }
                if ( v125 && (v128 & 0x100) == 0 )
                {
                  v130 = v125->left;
                  v131 = v125->right;
                  if ( SLODWORD(v194[0]) > v125->left )
                  {
                    v130 = (LONG)v194[0];
                  }
                  v128 = (unsigned int)v125->top;
                  if ( SLODWORD(v194[1]) < v131 )
                  {
                    v131 = (LONG)v194[1];
                  }
                  v132 = (unsigned int)v125->bottom;
                  if ( SHIDWORD(v194[0]) > (int)v128 )
                  {
                    v128 = HIDWORD(v194[0]);
                  }
                  pco.rclBounds.left = v130;
                  if ( SHIDWORD(v194[1]) < (int)v132 )
                  {
                    v132 = HIDWORD(v194[1]);
                  }
                  pco.rclBounds.bottom = v132;
                  pco.rclBounds.right = v131;
                  pco.rclBounds.top = v128;
                  if ( v130 < v131 && (int)v128 < (int)v132 )
                  {
                    v133 = v168;
                    ++*(_DWORD *)(v103 + 92);
                    TextOutBitBlt(
                      (struct SURFACE *)v103,
                      (struct RFONTOBJ *)&v165,
                      (struct _SURFOBJ *)v132,
                      (struct _SURFOBJ *)v105,
                      &pco,
                      (struct _XLATEOBJ *)pxo,
                      &pco.rclBounds,
                      v162,
                      v163,
                      v196[0],
                      v133);
                  }
                  v125 = 0LL;
                  pco.rclBounds = *(RECTL *)v194;
                }
                if ( v171 && *((_DWORD *)v106 + 531) != 4 )
                {
                  v179 = v171;
                  v171 = 0LL;
                }
                if ( (v17 & 0x20) != 0 )
                {
                  if ( (v212 & 0x1400) != 0 )
                  {
                    v134 = v168;
                    if ( !*(_DWORD *)bProxyDrvTextOut(
                                       &v164,
                                       (struct XDCOBJ *)v119,
                                       (SURFACE *)v103,
                                       (int *)&pstro,
                                       &pco,
                                       0LL,
                                       0LL,
                                       v176,
                                       v196[0],
                                       v168,
                                       (struct RFONTOBJ *)&v165,
                                       v106,
                                       *(_DWORD *)(*v119 + 72),
                                       (LONG *)v194) )
                    {
                      v17 = 0;
                    }
                    goto LABEL_348;
                  }
                  PATHMEMOBJ::PATHMEMOBJ((__int64)v188);
                  if ( v190
                    && ((v212 & 0x1400) == 0
                      ? (v135 = ESTROBJ::bTextToPathWorkhorse(&pstro, (struct EPATHOBJ *)v188))
                      : (v135 = ESTROBJ::bLinkedTextToPath((ESTROBJ *)&pstro, (struct EPATHOBJ *)v188)),
                        v135) )
                  {
                    v166 = 0;
                    v174 = (struct RFONTOBJ::Tag *)v227;
                    v136 = *v119;
                    v178 = 0;
                    LODWORD(v173) = 0;
                    if ( (*(_DWORD *)(*(_QWORD *)(v136 + 48) + 40LL) & 0x8080) == 0x8080 && v165 )
                    {
                      v166 = UMPDReleaseRFONTSem(
                               (struct RFONTOBJ *)&v165,
                               0LL,
                               &v178,
                               (unsigned int *)&v173,
                               (void **)&v174);
                    }
                    v137 = *v119;
                    v134 = v168;
                    *(_OWORD *)&v185.fl = glaSimpleStroke;
                    memset(&v185.eMiterLimit, 0, 24);
                    v138 = EPATHOBJ_bSimpleStroke(
                             (struct EPATHOBJ *)v188,
                             *(_DWORD *)(v137 + 72),
                             v106,
                             (struct SURFACE *)v103,
                             &pco,
                             0LL,
                             v176,
                             v168,
                             &v185,
                             0xD0Du);
                    v170 = v138;
                    if ( v166 )
                    {
                      UMPDAcquireRFONTSem((struct RFONTOBJ *)&v165, 0LL, v178, (unsigned int)v173, (const int *)v174);
                      if ( v174 && v174 != (struct RFONTOBJ::Tag *)v227 )
                      {
                        Win32FreePool(v174);
                      }
                      v138 = v170;
                    }
                    if ( v138 )
                    {
                      goto LABEL_300;
                    }
                  }
                  else
                  {
                    v134 = v168;
                  }
                  v17 = 0;
LABEL_300:
                  PATHMEMOBJ::~PATHMEMOBJ((__int64)v188);
                  goto LABEL_348;
                }
                if ( SURFACE::pdcoAA((SURFACE *)v103, v128) )
                {
                  SURFACE::pdcoAA((SURFACE *)v103, 0LL);
                }
                v174 = (struct RFONTOBJ::Tag *)SURFACE::pfnTextOut((SURFACE *)v103);
                if ( PDEVOBJ::bSupportsClearTypeAlways((__int64 (__fastcall *)(struct _SURFOBJ *, STROBJ *, FONTOBJ *, CLIPOBJ *, RECTL *, RECTL *, BRUSHOBJ *, BRUSHOBJ *, POINTL *, MIX))v174) )
                {
                  if ( (v165[3] & 0x10010000) != 0 )
                  {
                    SURFACE::pdcoAA((SURFACE *)v103, (struct XDCOBJ *)v119);
                    v140 = (BOOL (__stdcall *)(SURFOBJ *, STROBJ *, FONTOBJ *, CLIPOBJ *, RECTL *, RECTL *, BRUSHOBJ *, BRUSHOBJ *, POINTL *, MIX))v174;
                  }
                }
                else
                {
                  v141 = (unsigned int)v165[3];
                  if ( (v141 & 0x10000) != 0 && ((*(_DWORD *)(*v119 + 72) & 0x1000000) == 0 || (v141 & 0x10000000) != 0) )
                  {
                    if ( v140 != EngTextOut )
                    {
                      *(_QWORD *)(v103 + 104) = v119;
                      CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread(v139, v141);
                      if ( CurrentThreadWin32Thread )
                      {
                        v143 = 0LL;
                        v146 = *CurrentThreadWin32Thread == 0LL;
                        v144 = *CurrentThreadWin32Thread + 8LL;
                        if ( !v146 )
                        {
                          v143 = v144;
                        }
                        if ( v143 )
                        {
                          *(_QWORD *)(v143 + 288) = v119;
                        }
                      }
                    }
                    v140 = (BOOL (__stdcall *)(SURFOBJ *, STROBJ *, FONTOBJ *, CLIPOBJ *, RECTL *, RECTL *, BRUSHOBJ *, BRUSHOBJ *, POINTL *, MIX))SpTextOut;
                    v174 = (struct RFONTOBJ::Tag *)SpTextOut;
                  }
                }
                if ( (v17 & 0x40) != 0 )
                {
                  if ( (v212 & 0x1400) != 0 )
                  {
                    v134 = v168;
                    if ( !*(_DWORD *)bProxyDrvTextOut(
                                       &v164,
                                       (struct XDCOBJ *)v119,
                                       (SURFACE *)v103,
                                       (int *)&pstro,
                                       &pco,
                                       0LL,
                                       0LL,
                                       v176,
                                       v196[0],
                                       v168,
                                       (struct RFONTOBJ *)&v165,
                                       v106,
                                       *(_DWORD *)(*v119 + 72),
                                       (LONG *)v194) )
                    {
                      v17 = 0;
                    }
                    goto LABEL_347;
                  }
                  PATHMEMOBJ::PATHMEMOBJ((__int64)v188);
                  if ( !v190
                    || ((v212 & 0x1400) == 0
                      ? (v145 = ESTROBJ::bTextToPathWorkhorse(&pstro, (struct EPATHOBJ *)v188))
                      : (v145 = ESTROBJ::bLinkedTextToPath((ESTROBJ *)&pstro, (struct EPATHOBJ *)v188)),
                        !v145
                     || v189 > 1
                     && !*EPATHOBJ_bTextOutSimpleFill(
                            &v164,
                            (__int64)v188,
                            v119,
                            (struct RFONTOBJ *)&v165,
                            (__int64)v106,
                            (SURFACE *)v103,
                            &pco,
                            v176,
                            v168)) )
                  {
                    v17 = 0;
                  }
                  PATHMEMOBJ::~PATHMEMOBJ((__int64)v188);
                  goto LABEL_346;
                }
                ++*(_DWORD *)(v103 + 92);
                if ( (v17 & 4) == 0 )
                {
                  if ( (v212 & 0x1400) != 0 )
                  {
                    if ( !*(_DWORD *)bProxyDrvTextOut(
                                       &v164,
                                       (struct XDCOBJ *)v119,
                                       (SURFACE *)v103,
                                       (int *)&pstro,
                                       &pco,
                                       (__int64)v171,
                                       v125,
                                       v176,
                                       v196[0],
                                       v168,
                                       (struct RFONTOBJ *)&v165,
                                       v106,
                                       0,
                                       (LONG *)v194) )
                    {
                      v17 = 0;
                    }
                  }
                  else
                  {
                    v163 = v168;
                    v162 = (struct _POINTL *)v196[0];
                    pxo = (XFORMOBJ *)v125;
                    if ( !((unsigned int (__fastcall *)(__int64, STROBJ *, _DWORD *, CLIPOBJ *, struct REGION *))v140)(
                            v103 + 24,
                            &pstro,
                            v165,
                            &pco,
                            v171) )
                    {
                      v17 = 0;
                    }
                  }
LABEL_346:
                  v134 = v168;
                  goto LABEL_347;
                }
                PATHMEMOBJ::PATHMEMOBJ((__int64)v188);
                if ( v190
                  && (unsigned int)ESTROBJ::bExtraRectsToPath((ESTROBJ *)&pstro, (struct EPATHOBJ *)v188)
                  && ((v212 & 0x1400) == 0
                    ? (v163 = v168,
                       v162 = (struct _POINTL *)v196[0],
                       pxo = (XFORMOBJ *)v125,
                       v146 = ((unsigned int (__fastcall *)(__int64, STROBJ *, _DWORD *, CLIPOBJ *, struct REGION *))v174)(
                                v103 + 24,
                                &pstro,
                                v165,
                                &pco,
                                v171) == 0)
                    : (v146 = *(_DWORD *)bProxyDrvTextOut(
                                           &v164,
                                           (struct XDCOBJ *)v119,
                                           (SURFACE *)v103,
                                           (int *)&pstro,
                                           &pco,
                                           (__int64)v171,
                                           v125,
                                           v176,
                                           v196[0],
                                           v168,
                                           (struct RFONTOBJ *)&v165,
                                           0LL,
                                           0,
                                           (LONG *)v194) == 0),
                      !v146) )
                {
                  v134 = v168;
                  if ( *EPATHOBJ_bTextOutSimpleFill(
                          &v164,
                          (__int64)v188,
                          v119,
                          (struct RFONTOBJ *)&v165,
                          (__int64)v106,
                          (SURFACE *)v103,
                          &pco,
                          v176,
                          v168) )
                  {
LABEL_340:
                    v17 &= ~4u;
                    PATHMEMOBJ::~PATHMEMOBJ((__int64)v188);
LABEL_347:
                    SURFACE::pdcoAA((SURFACE *)v103, 0LL);
LABEL_348:
                    if ( v179 )
                    {
                      v147 = v176;
                      v148 = (int *)((char *)v179 + 4);
                      v149 = (__m128i)pco.rclBounds;
                      ++*(_DWORD *)(v103 + 92);
                      v150 = _mm_cvtsi128_si32(v149);
                      v151 = (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v149, 12));
                      v152 = _mm_cvtsi128_si32(_mm_srli_si128(v149, 4));
                      v153 = (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v149, 8));
                      v164 = v151;
                      LODWORD(v171) = v152;
                      LODWORD(v196[0]) = v153;
                      v166 = v150;
                      while ( 1 )
                      {
                        v154 = *(v148 - 1);
                        v155 = v148[1];
                        if ( v154 == v155 )
                        {
                          break;
                        }
                        v156 = v148[2];
                        if ( *v148 == v156 )
                        {
                          break;
                        }
                        if ( v150 > v154 )
                        {
                          v154 = v150;
                        }
                        pco.rclBounds.left = v154;
                        if ( (int)v153 < v155 )
                        {
                          v155 = v153;
                        }
                        pco.rclBounds.right = v155;
                        if ( v154 < v155 )
                        {
                          v157 = *v148;
                          if ( v152 > *v148 )
                          {
                            v157 = v152;
                          }
                          pco.rclBounds.top = v157;
                          if ( (int)v151 < v156 )
                          {
                            v156 = v151;
                          }
                          pco.rclBounds.bottom = v156;
                          if ( v157 < v156 )
                          {
                            TextOutBitBlt(
                              (struct SURFACE *)v103,
                              (struct RFONTOBJ *)&v165,
                              (struct _SURFOBJ *)v151,
                              (struct _SURFOBJ *)v153,
                              &pco,
                              (struct _XLATEOBJ *)pxo,
                              &pco.rclBounds,
                              v162,
                              v163,
                              v147,
                              v134);
                            v151 = (unsigned int)v164;
                            v153 = LODWORD(v196[0]);
                            v152 = (int)v171;
                            v150 = v166;
                          }
                        }
                        v148 += 4;
                      }
                      v106 = (HDEV)v186;
                      v119 = (__int64 *)v184;
                      pco.rclBounds = (RECTL)v149;
                    }
                    goto LABEL_365;
                  }
                }
                else
                {
                  v134 = v168;
                }
                v17 = 0;
                goto LABEL_340;
              }
              PATHMEMOBJ::PATHMEMOBJ((__int64)v188);
              if ( v190 )
              {
                if ( (v17 & 2) != 0 && !EPATHOBJ::bAddPolygon((EPATHOBJ *)v188, v127, &v218) )
                {
                  v17 = 0;
                }
                v171 = v177;
                v167 = v170;
                if ( (v17 & 0x10) == 0 )
                {
                  goto LABEL_249;
                }
                *(_QWORD *)&v185.iEndCap = 1LL;
                LOWORD(v185.pstyle) = 0;
                *(_QWORD *)&v185.fl = &v225;
                *(_QWORD *)&v185.eMiterLimit = 0LL;
                if ( (unsigned __int8)EPATHOBJ::bMoveTo((__int64)v188, 0LL, (__int64)&v185) )
                {
                  v214[1] = (unsigned __int16 *)3;
                  LOWORD(v216) = 0;
                  v214[0] = (unsigned __int16 *)v226;
                  v215 = 0LL;
                  if ( (unsigned __int8)EPATHOBJ::bPolyLineTo((__int64)v188, 0LL, (__int64)v214, 3LL) )
                  {
                    if ( (unsigned __int8)EPATHOBJ::bCloseFigure((__int64)v188) )
                    {
                      v167 = v170;
                      v171 = v177;
LABEL_249:
                      if ( (v17 & 0x12) != 0
                        && !*EPATHOBJ_bTextOutSimpleFill(
                               &v164,
                               (__int64)v188,
                               v119,
                               (struct RFONTOBJ *)&v165,
                               (__int64)v106,
                               (SURFACE *)v103,
                               &pco,
                               v196[0],
                               v168) )
                      {
                        v17 = 0;
                      }
                      goto LABEL_252;
                    }
                  }
                }
                v17 = 0;
                v167 = v170;
                v171 = v177;
              }
LABEL_252:
              PATHMEMOBJ::~PATHMEMOBJ((__int64)v188);
LABEL_255:
              v126 = v167;
              goto LABEL_256;
            }
            if ( !v209 )
            {
              v17 |= 4u;
              goto LABEL_136;
            }
            v63 = (struct REGION *)&v210;
            v88 = (int *)&v211;
            while ( 1 )
            {
              v89 = *(v88 - 1);
              v164 = v88[1];
              if ( v89 == v164 || *v88 == v88[2] )
              {
                goto LABEL_136;
              }
              if ( v58 == v59 || (_DWORD)v60 == v61 )
              {
                break;
              }
              v90 = *v88;
              if ( v89 < v58 )
              {
                v58 = v89;
              }
              LODWORD(v194[0]) = v58;
              if ( v90 < (int)v60 )
              {
                v60 = (unsigned int)v90;
              }
              v91 = v88[2];
              if ( v164 > v59 )
              {
                v59 = v164;
              }
              LODWORD(v194[1]) = v59;
              HIDWORD(v194[0]) = v60;
              if ( v91 <= v61 )
              {
LABEL_156:
                v88 += 4;
              }
              else
              {
                v61 = v91;
                HIDWORD(v194[1]) = v91;
                v88 += 4;
              }
            }
            v59 = v88[1];
            *(_OWORD *)v194 = *(_OWORD *)(v88 - 1);
            v61 = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)v194, 12));
            v60 = (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)v194, 4));
            v58 = _mm_cvtsi128_si32(*(__m128i *)v194);
            goto LABEL_156;
          }
LABEL_132:
          v17 |= 1u;
          goto LABEL_133;
        }
      }
      else
      {
        p_rclBkGround = (struct _XLATEOBJ *)&v195;
        v17 &= ~8u;
      }
      if ( IsRectEmptyInl((const struct tagRECT *)p_rclBkGround) )
      {
        goto LABEL_133;
      }
      goto LABEL_132;
    }
LABEL_79:
    v17 = 0;
    v169 = 1;
LABEL_80:
    v58 = (int)v194[0];
    v60 = HIDWORD(v194[0]);
    v59 = (int)v194[1];
    v61 = HIDWORD(v194[1]);
    goto LABEL_81;
  }
  EngSetLastError(6u);
  v21 = 0;
LABEL_380:
  ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(v16, v21);
  return v16;
}
