/*
 * XREFs of EngTextOut
 * Callers:
 *     ?BmpDevTextOut@@YAHPEAU_SURFOBJ@@PEAU_STROBJ@@PEAU_FONTOBJ@@PEAU_CLIPOBJ@@PEAU_RECTL@@4PEAU_BRUSHOBJ@@5PEAU_POINTL@@K@Z
 *     ?MulTextOut@@YAHPEAU_SURFOBJ@@PEAU_STROBJ@@PEAU_FONTOBJ@@PEAU_CLIPOBJ@@PEAU_RECTL@@4PEAU_BRUSHOBJ@@5PEAU_POINTL@@K@Z
 *     ?PanTextOut@@YAHPEAU_SURFOBJ@@PEAU_STROBJ@@PEAU_FONTOBJ@@PEAU_CLIPOBJ@@PEAU_RECTL@@4PEAU_BRUSHOBJ@@5PEAU_POINTL@@K@Z
 *     ?RedirTextOut@@YAHPEAU_SURFOBJ@@PEAU_STROBJ@@PEAU_FONTOBJ@@PEAU_CLIPOBJ@@PEAU_RECTL@@4PEAU_BRUSHOBJ@@5PEAU_POINTL@@K@Z
 *     ?SpTextOut@@YAHPEAU_SURFOBJ@@PEAU_STROBJ@@PEAU_FONTOBJ@@PEAU_CLIPOBJ@@PEAU_RECTL@@4PEAU_BRUSHOBJ@@5PEAU_POINTL@@K@Z
 *     NtGdiEngTextOut
 *     OffTextOut
 * Callees:
 *     ??0?$ReturnValueTracer@K@@QEAA@K@Z
 *     ??0UMPDReleaseAcquireRFONTSem@@QEAA@PEAVSURFACE@@PEAU_FONTOBJ@@H@Z
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ??1UMPDReleaseAcquireRFONTSem@@QEAA@XZ
 *     ?bEnum@XCLIPOBJ@@QEAAHKPEAXPEAK@Z
 *     ?bExpandAndCopyText@@YAHPEAVSURFACE@@PEAU_FONTOBJ@@PEAU_GLYPHPOS@@KPEAEKK00PEAU_RECTL@@4HHK44KPEAU_BRUSHOBJ@@PEAU_POINTL@@PEAH@Z
 *     ?bUMPDSecurityGateEx@@YAHXZ
 *     ?cEnumStart@XCLIPOBJ@@QEAAKHKKK@Z
 *     ?cGetGlyphData@RFONTOBJ@@QEAAKKPEAU_GLYPHPOS@@@Z
 *     ?GetTempTextBufferMetrics@@YAXPEAU_STROBJ@@PEAVERECTL@@@Z
 *     ?STROBJ_bEnumLinked@@YAHPEAVESTROBJ@@PEAKPEAPEAU_GLYPHPOS@@@Z
 *     ?TextOutBitBlt@@YAXPEAVSURFACE@@AEAVRFONTOBJ@@PEAU_SURFOBJ@@2PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@6PEAU_BRUSHOBJ@@6K@Z
 *     ?UMPDAcquireRFONTSem@@YAXAEAVRFONTOBJ@@PEAVUMPDOBJ@@KKPEBH@Z
 *     ?UMPDReleaseRFONTSem@@YAHAEAVRFONTOBJ@@PEAVUMPDOBJ@@PEAK2PEAPEAH@Z
 *     ?vDIBSolidBlt@@YAXPEAVSURFACE@@PEAU_RECTL@@PEAU_CLIPOBJ@@KH@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     EngBitBlt
 *     Feature_2022069562__private_IsEnabledDeviceUsageNoInline
 *     memset_0
 *     vGetPosInfo
 */

BOOL __stdcall EngTextOut(
        SURFOBJ *pso,
        STROBJ *pstro,
        FONTOBJ *pfo,
        CLIPOBJ *pco,
        RECTL *prclExtra,
        RECTL *prclOpaque,
        BRUSHOBJ *pboFore,
        BRUSHOBJ *pboOpaque,
        POINTL *pptlOrg,
        MIX mix)
{
  int v12; // ebx
  __int64 v13; // rdx
  signed __int16 *p_pvScan0; // rdi
  bool v15; // zf
  struct SURFACE *v16; // r13
  _QWORD *CurrentThreadWin32Thread; // rax
  __int64 v18; // rdx
  __int64 v19; // rax
  __int64 v20; // rax
  int v21; // r8d
  FLONG flFontType; // eax
  int v23; // r8d
  FLONG v24; // eax
  LONG right; // edx
  LONG left; // ecx
  int v27; // edx
  int v28; // edi
  int v29; // eax
  int v30; // edi
  int v31; // ebx
  unsigned int v32; // edi
  unsigned int v33; // edx
  unsigned __int64 v34; // rcx
  char *v35; // rax
  __int64 v36; // rcx
  __int64 flAccel; // rdx
  int v38; // ecx
  int v39; // eax
  struct SURFACE *v40; // rbx
  CLIPOBJ *v41; // rdi
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // rdx
  __int64 v45; // rcx
  int v46; // r14d
  bool v47; // sf
  int v48; // eax
  int v50; // edi
  unsigned int v51; // r8d
  struct SURFACE *v52; // rax
  __int64 v53; // rcx
  char *v54; // rsi
  BOOL (__stdcall *v55)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *, POINTL *, BRUSHOBJ *, POINTL *, ROP4); // rdi
  _DWORD *v56; // rbx
  unsigned int v57; // r11d
  LONG top; // edx
  LONG v59; // edi
  int v60; // eax
  LONG v61; // edi
  LONG v62; // r8d
  LONG bottom; // ecx
  LONG v64; // r9d
  LONG v65; // edi
  LONG v66; // edx
  int v67; // eax
  struct _SURFOBJ *v68; // r8
  struct _SURFOBJ *v69; // r9
  __int64 v70; // rcx
  int *v71; // rcx
  __int64 v72; // rax
  SURFOBJ *v73; // rcx
  LONG v74; // esi
  struct SURFACE *v75; // r14
  unsigned int v76; // ebx
  int v77; // eax
  int v78; // eax
  __int64 v79; // rdx
  __int64 v80; // rcx
  int v81; // eax
  int v82; // edi
  unsigned int v83; // r8d
  struct SURFACE *v84; // rax
  __int64 v85; // rcx
  char *v86; // rsi
  BOOL (__stdcall *v87)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *, POINTL *, BRUSHOBJ *, POINTL *, ROP4); // rdi
  _DWORD *v88; // rbx
  __int64 v89; // rdi
  int v90; // ecx
  LONG v91; // r10d
  __int64 v92; // rdx
  LONG v93; // r9d
  LONG v94; // r8d
  RECTL rclBkGround; // xmm0
  int v96; // ecx
  __int64 v97; // rcx
  LONG v98; // r10d
  __int64 v99; // rdx
  __int64 v100; // rcx
  int v101; // eax
  int v102; // edi
  unsigned int v103; // r8d
  struct SURFACE *v104; // rax
  __int64 v105; // rcx
  char *v106; // rsi
  BOOL (__stdcall *v107)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *, POINTL *, BRUSHOBJ *, POINTL *, ROP4); // rdi
  _DWORD *v108; // rbx
  int v109; // eax
  Gre::Base *v110; // rcx
  struct Gre::Base::SESSION_GLOBALS *v111; // r9
  BOOL (__stdcall *v112)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *); // rax
  unsigned int v113; // r15d
  _DWORD *v114; // rdx
  char *v115; // r9
  char *v116; // rcx
  RECTL *p_rclBkGround; // r9
  _DWORD *v118; // rax
  __int64 v119; // rcx
  void *v120; // r8
  unsigned __int64 v121; // rdx
  void *v122; // r8
  unsigned __int64 v123; // rdx
  struct _GLYPHPOS *pgp; // rax
  ULONG cGlyphs; // esi
  int v126; // r14d
  struct _GLYPHPOS *v127; // r15
  int pwszOrg; // eax
  int v129; // eax
  int v130; // eax
  int v131; // eax
  __int64 v132; // rdx
  BOOL v133; // esi
  unsigned int GlyphData; // r14d
  unsigned int v135; // r14d
  struct _GLYPHPOS *v136; // rdi
  struct _FONTOBJ **v137; // rcx
  ULONG v138; // edx
  bool v139; // cf
  int v140; // ebx
  int v141; // r10d
  int v142; // eax
  int v143; // edi
  __int64 v144; // rdx
  ULONG ulCharInc; // ecx
  __int64 v146; // rdi
  int v147; // eax
  int v148; // ecx
  int v149; // edi
  int v150; // r8d
  unsigned int v151; // r8d
  LONG x; // ecx
  struct _GLYPHPOS *v153; // r9
  LONG y; // edi
  ULONG v155; // eax
  __int64 v156; // rdx
  int v157; // ecx
  GLYPHDEF *pgdf; // rax
  GLYPHBITS *pgb; // rdx
  int v160; // ecx
  int v161; // edi
  ULONG v162; // edx
  int v163; // edi
  ULONG v164; // ecx
  int v165; // ecx
  __int64 v166; // rax
  int v167; // ebx
  CLIPOBJ *v168; // rdi
  int v169; // edi
  struct _FONTOBJ *v170; // rdx
  CLIPOBJ *v171; // rdi
  unsigned int v172; // r14d
  int v173; // edi
  struct _FONTOBJ *v174; // rdx
  struct SURFACE *v175; // rbx
  __int64 v176; // rdi
  int v177; // eax
  __int64 v178; // rcx
  BOOL (__stdcall *v179)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *); // rdi
  char *v180; // rcx
  char *v181; // rdx
  __int64 v182; // rdx
  __int64 v183; // rcx
  int v184; // eax
  int v185; // edi
  unsigned int v186; // r8d
  struct SURFACE *v187; // rax
  __int64 v188; // rcx
  char *v189; // rsi
  BOOL (__stdcall *v190)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *, POINTL *, BRUSHOBJ *, POINTL *, ROP4); // rdi
  _DWORD *v191; // rbx
  XLATEOBJ *pxlo; // [rsp+20h] [rbp-100h]
  RECTL *prclTrg; // [rsp+28h] [rbp-F8h]
  POINTL *pptlMask; // [rsp+38h] [rbp-E8h]
  struct _POINTL *pbo; // [rsp+40h] [rbp-E0h]
  POINTL *pptlBrush; // [rsp+48h] [rbp-D8h]
  struct _RECTL *rop4; // [rsp+50h] [rbp-D0h]
  unsigned int v198; // [rsp+80h] [rbp-A0h]
  char v199; // [rsp+A0h] [rbp-80h]
  unsigned int v200; // [rsp+A4h] [rbp-7Ch]
  unsigned int v201; // [rsp+A8h] [rbp-78h] BYREF
  int v202; // [rsp+ACh] [rbp-74h]
  int v203; // [rsp+B0h] [rbp-70h]
  int v204[2]; // [rsp+B8h] [rbp-68h] BYREF
  struct _GLYPHPOS *v205; // [rsp+C0h] [rbp-60h]
  PVOID pv; // [rsp+C8h] [rbp-58h]
  ULONG v207; // [rsp+D0h] [rbp-50h]
  unsigned int v208; // [rsp+D4h] [rbp-4Ch]
  struct _FONTOBJ *v209; // [rsp+D8h] [rbp-48h]
  struct _GLYPHPOS *v210; // [rsp+E0h] [rbp-40h] BYREF
  struct SURFACE *v211; // [rsp+E8h] [rbp-38h]
  unsigned __int8 *v212; // [rsp+F0h] [rbp-30h] BYREF
  int v213; // [rsp+F8h] [rbp-28h]
  int v214; // [rsp+FCh] [rbp-24h]
  int iSolidColor; // [rsp+100h] [rbp-20h]
  CLIPOBJ *pcoa; // [rsp+108h] [rbp-18h]
  int iDComplexity; // [rsp+110h] [rbp-10h]
  int v218; // [rsp+114h] [rbp-Ch] BYREF
  unsigned __int64 v219; // [rsp+118h] [rbp-8h]
  int v220; // [rsp+120h] [rbp+0h]
  int v221; // [rsp+124h] [rbp+4h]
  POINTL *v222; // [rsp+128h] [rbp+8h]
  struct SURFACE *v223; // [rsp+130h] [rbp+10h]
  int v224; // [rsp+138h] [rbp+18h]
  struct _BRUSHOBJ *v225; // [rsp+140h] [rbp+20h]
  struct SURFACE *v226; // [rsp+148h] [rbp+28h] BYREF
  char v227; // [rsp+150h] [rbp+30h]
  int v228; // [rsp+154h] [rbp+34h]
  struct _RECTL *v229; // [rsp+158h] [rbp+38h]
  __int128 v230; // [rsp+160h] [rbp+40h] BYREF
  __int128 v231; // [rsp+170h] [rbp+50h]
  int v232; // [rsp+180h] [rbp+60h] BYREF
  struct _RECTL v233[20]; // [rsp+184h] [rbp+64h] BYREF
  struct SURFACE *v234; // [rsp+2D0h] [rbp+1B0h]
  __int64 v235; // [rsp+2D8h] [rbp+1B8h]
  struct _CLIPOBJ *v236; // [rsp+2E0h] [rbp+1C0h]
  BRUSHOBJ *v237; // [rsp+2E8h] [rbp+1C8h]
  int v238; // [rsp+2F0h] [rbp+1D0h]
  _DWORD v239[17]; // [rsp+2F4h] [rbp+1D4h] BYREF
  struct _FONTOBJ *v240; // [rsp+338h] [rbp+218h]
  __int128 v241; // [rsp+340h] [rbp+220h] BYREF
  RECTL v242; // [rsp+350h] [rbp+230h] BYREF
  unsigned int v243[2]; // [rsp+360h] [rbp+240h] BYREF
  unsigned int v244; // [rsp+368h] [rbp+248h] BYREF
  _BYTE v245[44]; // [rsp+36Ch] [rbp+24Ch] BYREF
  int *v246; // [rsp+398h] [rbp+278h] BYREF
  _QWORD v247[2]; // [rsp+3A0h] [rbp+280h] BYREF
  unsigned int v248[2]; // [rsp+3B0h] [rbp+290h] BYREF
  unsigned int v249; // [rsp+3B8h] [rbp+298h] BYREF
  _BYTE v250[44]; // [rsp+3BCh] [rbp+29Ch] BYREF
  int *v251; // [rsp+3E8h] [rbp+2C8h] BYREF
  _QWORD v252[2]; // [rsp+3F0h] [rbp+2D0h] BYREF
  unsigned int v253[2]; // [rsp+400h] [rbp+2E0h] BYREF
  unsigned int v254; // [rsp+408h] [rbp+2E8h] BYREF
  _BYTE v255[44]; // [rsp+40Ch] [rbp+2ECh] BYREF
  int *v256; // [rsp+438h] [rbp+318h] BYREF
  _QWORD v257[2]; // [rsp+440h] [rbp+320h] BYREF
  unsigned int v258[2]; // [rsp+450h] [rbp+330h] BYREF
  unsigned int v259; // [rsp+458h] [rbp+338h] BYREF
  _BYTE v260[44]; // [rsp+45Ch] [rbp+33Ch] BYREF
  int *v261; // [rsp+488h] [rbp+368h] BYREF
  _QWORD v262[2]; // [rsp+490h] [rbp+370h] BYREF
  unsigned int v263[2]; // [rsp+4A0h] [rbp+380h] BYREF
  unsigned int v264; // [rsp+4A8h] [rbp+388h] BYREF
  _BYTE v265[44]; // [rsp+4ACh] [rbp+38Ch] BYREF
  int *v266; // [rsp+4D8h] [rbp+3B8h] BYREF
  _QWORD v267[2]; // [rsp+4E0h] [rbp+3C0h] BYREF
  unsigned int v268[2]; // [rsp+4F0h] [rbp+3D0h] BYREF
  unsigned int v269; // [rsp+4F8h] [rbp+3D8h] BYREF
  _BYTE v270[44]; // [rsp+4FCh] [rbp+3DCh] BYREF
  int *v271; // [rsp+528h] [rbp+408h] BYREF
  _QWORD v272[2]; // [rsp+530h] [rbp+410h] BYREF
  unsigned int v273[2]; // [rsp+540h] [rbp+420h] BYREF
  unsigned int v274; // [rsp+548h] [rbp+428h] BYREF
  _BYTE v275[44]; // [rsp+54Ch] [rbp+42Ch] BYREF
  int *v276; // [rsp+578h] [rbp+458h] BYREF
  _QWORD v277[2]; // [rsp+580h] [rbp+460h] BYREF
  _BYTE v278[80]; // [rsp+590h] [rbp+470h] BYREF
  struct _RECTL si128; // [rsp+5E0h] [rbp+4C0h] BYREF
  int v280; // [rsp+5FCh] [rbp+4DCh]

  v229 = prclExtra;
  v225 = pboFore;
  v209 = pfo;
  v222 = pptlOrg;
  pcoa = pco;
  memset_0(&v232, 0, 0x144uLL);
  v201 = 0;
  v205 = 0LL;
  v210 = 0LL;
  v200 = 0;
  v223 = 0LL;
  v241 = 0LL;
  v12 = 0;
  v242 = 0LL;
  GetTempTextBufferMetrics(pstro, (struct ERECTL *)&v212);
  p_pvScan0 = (signed __int16 *)&pso[-1].pvScan0;
  if ( !pso )
  {
    p_pvScan0 = 0LL;
  }
  v15 = (v209->flFontType & 0x10000) == 0;
  v16 = (struct SURFACE *)p_pvScan0;
  v211 = (struct SURFACE *)p_pvScan0;
  if ( v15 )
  {
    v21 = 0;
  }
  else
  {
    CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread(v209, v13);
    if ( !CurrentThreadWin32Thread )
    {
      goto LABEL_9;
    }
    v18 = 0LL;
    v15 = *CurrentThreadWin32Thread == 0LL;
    v19 = *CurrentThreadWin32Thread + 8LL;
    if ( !v15 )
    {
      v18 = v19;
    }
    if ( v18 )
    {
      v20 = *(_QWORD *)(v18 + 288);
    }
    else
    {
LABEL_9:
      v20 = *((_QWORD *)p_pvScan0 + 13);
    }
    if ( v20 )
    {
      v223 = *(struct SURFACE **)(*(_QWORD *)(*(_QWORD *)v20 + 48LL) + 2544LL);
    }
    else
    {
      v223 = (struct SURFACE *)p_pvScan0;
    }
    v21 = p_pvScan0[50] != 0 ? 0x10 : 0;
    v200 = v21;
    if ( _bittest16(p_pvScan0 + 51, 8u) )
    {
      v21 |= 0x80u;
      v200 = v21;
    }
  }
  flFontType = v209->flFontType;
  if ( (flFontType & 2) != 0 )
  {
    return *ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(v204, 0);
  }
  if ( pcoa )
  {
    iDComplexity = pcoa->iDComplexity;
  }
  else
  {
    iDComplexity = 0;
  }
  v203 = -1;
  iSolidColor = v225->iSolidColor;
  if ( (flFontType & 0x10000) != 0 )
  {
    if ( *((_DWORD *)p_pvScan0 + 24) == 3 )
    {
      if ( (unsigned int)bUMPDSecurityGateEx(4LL, 1LL) && !pboOpaque || pboOpaque->iSolidColor == -1 )
      {
        return *ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(v204, 0);
      }
      v21 = v200;
    }
    v23 = v21 | 8;
    v200 = v23;
    v24 = v209->flFontType;
    if ( (v24 & 0x10000000) != 0 )
    {
      right = pstro->rclBkGround.right;
      v200 = v23 | 0x20;
      v12 = 8;
      if ( right > 2147483643 )
      {
        return *ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(v204, 0);
      }
      left = pstro->rclBkGround.left;
      if ( (unsigned int)(right - left + 4) >= 0x7FFFFFFF )
      {
        return *ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(v204, 0);
      }
      v27 = ((right + 4) & 0xFFFFFFFC) - (left & 0xFFFFFFFC);
    }
    else if ( (v24 & 0x20000000) != 0 )
    {
      v27 = 0;
    }
    else
    {
      v12 = 4;
      v27 = (((pstro->rclBkGround.right + 8) >> 1) & 0xFFFFFFFC) - ((pstro->rclBkGround.left >> 1) & 0xFFFFFFFC);
    }
  }
  else
  {
    v12 = 1;
    v27 = (int)(((pstro->rclBkGround.right + 32) & 0xFFFFFFE0) - (pstro->rclBkGround.left & 0xFFFFFFE0)) >> 3;
  }
  v28 = pstro->rclBkGround.left - (_DWORD)v212;
  v220 = (int)v212;
  v221 = v213;
  v29 = v12 * (v213 - pstro->rclBkGround.right);
  v30 = v12 * v28;
  v31 = HIDWORD(v212);
  v224 = HIDWORD(v212);
  v32 = ((unsigned int)(v30 + 31) >> 3) & 0x1FFFFFFC;
  v33 = v32 + (((unsigned int)(v29 + 31) >> 3) & 0x1FFFFFFC) + v27;
  v218 = v214;
  v34 = v33 * (unsigned __int64)(unsigned int)(v214 - HIDWORD(v212));
  v208 = v33;
  v219 = v34;
  if ( v34 > 0xFFFFFFFF )
  {
    return *ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(v204, 0);
  }
  if ( (unsigned int)v34 >= 0x10000 )
  {
    v199 = 0;
    v35 = (char *)EngAllocUserMem((unsigned int)v34, 0x6F746547u);
  }
  else
  {
    v199 = 1;
    v35 = (char *)AllocThreadBufferWithTag(v34, 1869899079LL, 32LL);
  }
  pv = v35;
  v36 = (__int64)v35;
  if ( !v35 )
  {
    return *ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(v204, 0);
  }
  v212 = (unsigned __int8 *)&v35[v208 * (pstro->rclBkGround.top - v31) + v32];
  flAccel = pstro->flAccel;
  if ( (pstro->flAccel & 0xA) == 2 )
  {
    v38 = 0;
    if ( (flAccel & 0x51) == 0x51 )
    {
      v38 = 4;
    }
    flAccel &= 0x11u;
    v39 = 0;
    if ( (_BYTE)flAccel != 17 )
    {
      v39 = 2;
    }
    v36 = (pstro->ulCharInc != 0) | v39 | (unsigned int)v38;
    v200 |= v36;
  }
  v15 = *((_WORD *)v16 + 50) == 0;
  v40 = v16;
  v234 = v16;
  if ( v15 )
  {
    v235 = *((_QWORD *)v16 + 9);
  }
  else
  {
    v235 = 0LL;
  }
  v41 = pcoa;
  v236 = pcoa;
  v240 = v209;
  v237 = pboOpaque;
  v238 = 0;
  if ( !prclOpaque )
  {
    goto LABEL_108;
  }
  if ( (unsigned int)bUMPDSecurityGateEx(v36, flAccel) && !pboOpaque )
  {
    if ( v199 )
    {
      FreeThreadBufferWithTag((__int64)pv);
    }
    else
    {
      EngFreeUserMem(pv);
    }
    v46 = *ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(v204, 0);
    if ( v235 == v44 )
    {
      v50 = bUMPDSecurityGateEx(v45, v44);
      *(_QWORD *)v243 = 0LL;
      v244 = 0;
      v246 = (int *)v245;
      v51 = 0;
      v52 = v234;
      v247[0] = v240;
      v53 = *((_QWORD *)v234 + 6);
      if ( v53 && (*(_DWORD *)(v53 + 40) & 0x8000) != 0 && v50 )
      {
        v51 = UMPDReleaseRFONTSem((struct RFONTOBJ *)v247, 0LL, &v243[1], &v244, (void **)&v246);
        v243[0] = v51;
        v52 = v234;
      }
      v212 = 0LL;
      v54 = (char *)v52 + 24;
      if ( !v52 )
      {
        v54 = 0LL;
      }
      if ( (*((_DWORD *)v52 + 28) & 1) != 0 )
      {
        v55 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *, POINTL *, BRUSHOBJ *, POINTL *, ROP4))(*((_QWORD *)v52 + 6) + 2824LL);
      }
      else
      {
        v55 = EngBitBlt;
      }
      v56 = v239;
      if ( v239 < &v239[4 * v238] )
      {
        do
        {
          ((void (__fastcall *)(char *, _QWORD, _QWORD, struct _CLIPOBJ *, _QWORD, _DWORD *, _QWORD, _QWORD, BRUSHOBJ *, unsigned __int8 **, int))v55)(
            v54,
            0LL,
            0LL,
            v236,
            0LL,
            v56,
            0LL,
            0LL,
            v237,
            &v212,
            61680);
          v56 += 4;
        }
        while ( v56 < &v239[4 * v238] );
        v51 = v243[0];
      }
      if ( v51 )
      {
        UMPDAcquireRFONTSem((struct RFONTOBJ *)v247, 0LL, v243[1], v244, v246);
        if ( v246 )
        {
          if ( v246 != (int *)v245 )
          {
            Win32FreePool(v246);
          }
        }
      }
      v247[0] = 0LL;
      RFONTOBJ::~RFONTOBJ((RFONTOBJ *)v247);
    }
    else
    {
      v47 = v238 - 1 < 0;
      v48 = --v238;
      if ( !v47 )
      {
        do
        {
          vDIBSolidBlt(v234, (struct _RECTL *)&v239[4 * v48], v236, v237->iSolidColor, 0);
          v47 = v238 - 1 < 0;
          v48 = --v238;
        }
        while ( !v47 );
        return v46;
      }
    }
    return v46;
  }
  v57 = pboOpaque->iSolidColor;
  v203 = v57;
  if ( v57 == -1 || iSolidColor == -1 )
  {
    if ( (v200 & 0x10) != 0 )
    {
      *(_QWORD *)v204 = v209;
      v67 = bUMPDSecurityGateEx(v43, v42);
      *(_QWORD *)v248 = 0LL;
      v249 = 0;
      v251 = (int *)v250;
      v252[0] = v209;
      v70 = *((_QWORD *)v16 + 6);
      if ( v70 && (*(_DWORD *)(v70 + 40) & 0x8000) != 0 && v67 )
      {
        v248[0] = UMPDReleaseRFONTSem((struct RFONTOBJ *)v252, 0LL, &v248[1], &v249, (void **)&v251);
      }
      TextOutBitBlt(
        v16,
        (struct RFONTOBJ *)v204,
        v68,
        v69,
        v41,
        (struct _XLATEOBJ *)prclTrg,
        prclOpaque,
        pptlMask,
        pbo,
        pboOpaque,
        v222);
      if ( v248[0] )
      {
        UMPDAcquireRFONTSem((struct RFONTOBJ *)v252, 0LL, v248[1], v249, v251);
        if ( v251 )
        {
          if ( v251 != (int *)v250 )
          {
            Win32FreePool(v251);
          }
        }
      }
      v252[0] = 0LL;
      RFONTOBJ::~RFONTOBJ((RFONTOBJ *)v252);
      v71 = v204;
      *(_QWORD *)v204 = 0LL;
    }
    else
    {
      v256 = (int *)v255;
      v257[0] = v209;
      v72 = *((_QWORD *)v16 + 6);
      *(_QWORD *)v253 = 0LL;
      v254 = 0;
      if ( v72 && (*(_DWORD *)(v72 + 40) & 0x8000) != 0 )
      {
        v253[0] = UMPDReleaseRFONTSem((struct RFONTOBJ *)v257, 0LL, &v253[1], &v254, (void **)&v256);
      }
      v73 = (SURFOBJ *)((char *)v16 + 24);
      if ( !v16 )
      {
        v73 = 0LL;
      }
      EngBitBlt(v73, 0LL, 0LL, v41, 0LL, prclOpaque, 0LL, 0LL, pboOpaque, v222, 0xF0F0u);
      if ( v253[0] )
      {
        UMPDAcquireRFONTSem((struct RFONTOBJ *)v257, 0LL, v253[1], v254, v256);
        if ( v256 )
        {
          if ( v256 != (int *)v255 )
          {
            Win32FreePool(v256);
          }
        }
      }
      v71 = (int *)v257;
      v257[0] = 0LL;
    }
    RFONTOBJ::~RFONTOBJ((RFONTOBJ *)v71);
LABEL_108:
    v57 = v203;
    goto LABEL_109;
  }
  top = pstro->rclBkGround.top;
  v59 = prclOpaque->top;
  if ( top <= v59 )
  {
    v60 = v238;
  }
  else
  {
    v239[4 * v238] = prclOpaque->left;
    v239[4 * v238 + 1] = v59;
    v239[4 * v238 + 2] = prclOpaque->right;
    v239[4 * v238 + 3] = top;
    v60 = ++v238;
  }
  v61 = pstro->rclBkGround.left;
  v62 = prclOpaque->left;
  bottom = pstro->rclBkGround.bottom;
  if ( v61 > prclOpaque->left )
  {
    v239[4 * v60] = v62;
    v239[4 * v238 + 1] = top;
    v239[4 * v238 + 2] = v61;
    v239[4 * v238 + 3] = bottom;
    v60 = ++v238;
  }
  v64 = pstro->rclBkGround.right;
  v65 = prclOpaque->right;
  if ( v64 < v65 )
  {
    v239[4 * v60] = v64;
    v239[4 * v238 + 1] = top;
    v239[4 * v238 + 2] = v65;
    v239[4 * v238 + 3] = bottom;
    v60 = ++v238;
  }
  v66 = prclOpaque->bottom;
  if ( bottom < v66 )
  {
    v239[4 * v60] = v62;
    v239[4 * v238 + 1] = bottom;
    v239[4 * v238 + 2] = v65;
    v239[4 * v238++ + 3] = v66;
  }
LABEL_109:
  v226 = 0LL;
  v227 = 0;
  v228 = 0;
  v230 = 0LL;
  v231 = 0LL;
  if ( (v200 & 0x10) == 0 )
  {
    goto LABEL_187;
  }
  v74 = pstro->rclBkGround.top;
  LODWORD(v230) = *((_DWORD *)v16 + 24);
  v75 = v16;
  LODWORD(rop4) = 0;
  LODWORD(pptlBrush) = 0;
  LODWORD(pbo) = 1;
  LODWORD(pptlMask) = 0;
  v76 = pstro->rclBkGround.left & ((v200 >> 3) & 4 | 0xFFFFFFF8);
  DWORD1(v230) = pstro->rclBkGround.right - v76;
  v77 = pstro->rclBkGround.bottom - v74;
  *(_QWORD *)&v231 = 0LL;
  v15 = (*((_DWORD *)v16 + 28) & 0x40000) == 0;
  DWORD2(v230) = v77;
  v78 = 1;
  if ( !v15 )
  {
    v78 = 262145;
  }
  LODWORD(pxlo) = 0;
  DWORD2(v231) = v78;
  if ( (unsigned int)SURFMEM::bCreateDIB(
                       (__int64)&v226,
                       (__int64)&v230,
                       0LL,
                       0LL,
                       (__int64)pxlo,
                       0LL,
                       0LL,
                       (__int64)pptlMask,
                       (__int64)pbo,
                       (__int64)pptlBrush,
                       (__int64)rop4) )
  {
    v89 = *((_QWORD *)v16 + 6);
    v16 = v226;
    v90 = 0;
    v91 = 0;
    if ( v75 == *(struct SURFACE **)(v89 + 2544) && (*(_DWORD *)(v89 + 40) & 0x20000) != 0 )
    {
      v90 = *(_DWORD *)(v89 + 2576);
      v91 = *(_DWORD *)(v89 + 2580);
    }
    v92 = (unsigned int)pstro->rclBkGround.left;
    v93 = pstro->rclBkGround.top;
    v94 = pstro->rclBkGround.right;
    if ( v90 > (int)v92 )
    {
      v92 = (unsigned int)v90;
    }
    rclBkGround = pstro->rclBkGround;
    LODWORD(v241) = v92;
    if ( v91 > v93 )
    {
      v93 = v91;
    }
    v242 = rclBkGround;
    v96 = pso->sizlBitmap.cx + v90;
    DWORD1(v241) = v93;
    if ( v96 < v94 )
    {
      v94 = v96;
    }
    v97 = (unsigned int)(v91 + pso->sizlBitmap.cy);
    DWORD2(v241) = v94;
    v98 = pstro->rclBkGround.bottom;
    if ( (int)v97 < v98 )
    {
      v98 = v97;
    }
    HIDWORD(v241) = v98;
    if ( iDComplexity )
    {
      if ( !(unsigned int)bIntersect((__int64)&v241, (__int64)&pcoa->rclBounds) )
      {
        if ( v199 )
        {
          FreeThreadBufferWithTag((__int64)pv);
        }
        else
        {
          EngFreeUserMem(pv);
        }
        v46 = *ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(&v218, 0);
        v204[0] = v46;
        SURFMEM::~SURFMEM((__int64)&v226);
        if ( v235 )
        {
          v47 = v238 - 1 < 0;
          v101 = --v238;
          if ( v47 )
          {
            return v46;
          }
          do
          {
            vDIBSolidBlt(v234, (struct _RECTL *)&v239[4 * v101], v236, v237->iSolidColor, 0);
            v47 = v238 - 1 < 0;
            v101 = --v238;
          }
          while ( !v47 );
          return v204[0];
        }
        else
        {
          v102 = bUMPDSecurityGateEx(v100, v99);
          *(_QWORD *)v263 = 0LL;
          v264 = 0;
          v266 = (int *)v265;
          v103 = 0;
          v104 = v234;
          v267[0] = v240;
          v105 = *((_QWORD *)v234 + 6);
          if ( v105 && (*(_DWORD *)(v105 + 40) & 0x8000) != 0 && v102 )
          {
            v103 = UMPDReleaseRFONTSem((struct RFONTOBJ *)v267, 0LL, &v263[1], &v264, (void **)&v266);
            v263[0] = v103;
            v104 = v234;
          }
          v212 = 0LL;
          v106 = (char *)v104 + 24;
          if ( !v104 )
          {
            v106 = 0LL;
          }
          if ( (*((_DWORD *)v104 + 28) & 1) != 0 )
          {
            v107 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *, POINTL *, BRUSHOBJ *, POINTL *, ROP4))(*((_QWORD *)v104 + 6) + 2824LL);
          }
          else
          {
            v107 = EngBitBlt;
          }
          v108 = v239;
          if ( v239 < &v239[4 * v238] )
          {
            do
            {
              ((void (__fastcall *)(char *, _QWORD, _QWORD, struct _CLIPOBJ *, _QWORD, _DWORD *, _QWORD, _QWORD, BRUSHOBJ *, unsigned __int8 **, int))v107)(
                v106,
                0LL,
                0LL,
                v236,
                0LL,
                v108,
                0LL,
                0LL,
                v237,
                &v212,
                61680);
              v108 += 4;
            }
            while ( v108 < &v239[4 * v238] );
            v103 = v263[0];
          }
          if ( v103 )
          {
            UMPDAcquireRFONTSem((struct RFONTOBJ *)v267, 0LL, v263[1], v264, v266);
            if ( v266 )
            {
              if ( v266 != (int *)v265 )
              {
                Win32FreePool(v266);
              }
            }
          }
          v267[0] = 0LL;
          RFONTOBJ::~RFONTOBJ((RFONTOBJ *)v267);
          return v46;
        }
      }
      v98 = HIDWORD(v241);
      v94 = DWORD2(v241);
      v93 = DWORD1(v241);
      v92 = (unsigned int)v241;
    }
    v57 = v203;
    v242.top = DWORD1(v241) - v74;
    v242.right = DWORD2(v241) - v76;
    v242.bottom = HIDWORD(v241) - v74;
    v242.left = v92 - v76;
    if ( v203 == -1 && (int)v92 < v94 && v93 < v98 )
    {
      v109 = bUMPDSecurityGateEx(v97, v92);
      v40 = v75;
      UMPDReleaseAcquireRFONTSem::UMPDReleaseAcquireRFONTSem((UMPDReleaseAcquireRFONTSem *)v278, v75, v209, v109);
      v111 = Gre::Base::Globals(v110);
      if ( (*((_DWORD *)v75 + 28) & 0x400) != 0 )
      {
        v112 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))(v89 + 2832);
      }
      else
      {
        v112 = EngCopyBits;
      }
      v113 = 0;
      v114 = (_DWORD *)((char *)v75 + 24);
      if ( !v75 )
      {
        v114 = 0LL;
      }
      v115 = (char *)v111 + 4552;
      v116 = (char *)v226 + 24;
      if ( !v226 )
      {
        v116 = 0LL;
      }
      ((void (__fastcall *)(char *, _DWORD *, _QWORD, char *, RECTL *, __int128 *))v112)(
        v116,
        v114,
        0LL,
        v115,
        &v242,
        &v241);
      UMPDReleaseAcquireRFONTSem::~UMPDReleaseAcquireRFONTSem((UMPDReleaseAcquireRFONTSem *)v278);
      v57 = v203;
      p_rclBkGround = &pstro->rclBkGround;
      v118 = pv;
      LODWORD(v119) = v219;
      *(_QWORD *)&pstro[1].cGlyphs = 0LL;
      while ( 1 )
      {
LABEL_196:
        if ( v57 == -1 )
        {
          v122 = v118;
          v123 = (unsigned __int64)(unsigned int)v119 >> 2;
          if ( v123 )
          {
            if ( ((unsigned __int8)v118 & 4) != 0 )
            {
              *v118 = 0;
              if ( !--v123 )
              {
                goto LABEL_203;
              }
              v122 = v118 + 1;
            }
            memset(v122, 0, 8 * (v123 >> 1));
            if ( (v123 & 1) != 0 )
            {
              *((_DWORD *)v122 + v123 - 1) = 0;
            }
          }
        }
LABEL_203:
        pgp = pstro->pgp;
        if ( pgp )
        {
          cGlyphs = pstro->cGlyphs;
          v126 = 0;
          v202 = 0;
          v127 = pgp;
          v205 = pgp;
          v210 = pgp;
          v201 = cGlyphs;
          goto LABEL_267;
        }
        pwszOrg = (int)pstro[4].pwszOrg;
        if ( (pwszOrg & 2) == 0 )
        {
          while ( 1 )
          {
            v119 = pstro[1].cGlyphs;
            v130 = (int)pstro[4].pwszOrg;
            v207 = pstro[1].cGlyphs;
            if ( (v130 & 0x1400) != 0 )
            {
              v131 = STROBJ_bEnumLinked((struct ESTROBJ *)pstro, &v201, &v210);
              v132 = (__int64)v210;
              v133 = v131;
              GlyphData = v201;
              v202 = v131;
              goto LABEL_222;
            }
            GlyphData = pstro->cGlyphs;
            if ( (v130 & 2) != 0 )
            {
              break;
            }
            v135 = GlyphData - v119;
            if ( v135 )
            {
              v136 = (struct _GLYPHPOS *)(*(_QWORD *)&pstro[1].rclBkGround.top + 24 * v119);
              v137 = *(struct _FONTOBJ ***)&pstro[1].ulCharInc;
              if ( v137 )
              {
                GlyphData = RFONTOBJ::cGetGlyphData(v137, v135, v136);
                if ( GlyphData )
                {
                  v138 = pstro[1].cGlyphs;
                  if ( v138 && pstro->ulCharInc )
                  {
                    vGetPosInfo((__int64)pstro, v138, &v136->ptl);
                  }
                  pstro[1].cGlyphs += GlyphData;
                  v132 = (__int64)v136;
                  v139 = pstro[1].cGlyphs < pstro->cGlyphs;
                  v201 = GlyphData;
                  v133 = v139;
                  v210 = v136;
                  v202 = v139;
LABEL_222:
                  v119 = v207;
LABEL_223:
                  v205 = (struct _GLYPHPOS *)v132;
                  goto LABEL_224;
                }
              }
              v132 = (__int64)v205;
              GlyphData = 0;
              v119 = v207;
              v133 = 0;
              v201 = 0;
              v202 = 0;
            }
            else
            {
              v132 = (__int64)v205;
              GlyphData = 0;
              v201 = 0;
              v133 = 0;
              v202 = 0;
            }
LABEL_224:
            v204[0] = 0;
            if ( GlyphData )
            {
              v140 = (int)pstro[4].pwszOrg;
              v141 = v119;
              while ( 1 )
              {
                v142 = *(_DWORD *)(v132 + 24LL * v113 + 16);
                v143 = *(_DWORD *)(v132 + 24LL * v113 + 20);
                v144 = v132 + 24LL * v113;
                if ( (v140 & 0x1400) == 0 )
                {
                  if ( v141 )
                  {
                    ulCharInc = pstro->ulCharInc;
                    if ( ulCharInc )
                    {
                      v146 = *(_QWORD *)&pstro[1].rclBkGround.top;
                      v147 = v141 * ulCharInc;
                      v148 = *(_DWORD *)(v146 + 16);
                      if ( (v140 & 0x100) != 0 )
                      {
                        v147 *= 16;
                      }
                      v143 = *(_DWORD *)(v146 + 20);
                      v142 = v148 + v147;
                    }
                  }
                }
                v119 = *(_QWORD *)(v144 + 8);
                v132 = *(_QWORD *)v119;
                v149 = *(_DWORD *)(*(_QWORD *)v119 + 4LL) + v143;
                v150 = v142 + **(_DWORD **)v119;
                if ( v150 >= v220 )
                {
                  v119 = (unsigned int)(v150 + *(_DWORD *)(v132 + 8));
                  if ( (int)v119 <= v221 && v149 >= v224 )
                  {
                    v119 = (unsigned int)(v149 + *(_DWORD *)(v132 + 12));
                    if ( (int)v119 <= v218 )
                    {
                      break;
                    }
                  }
                }
                ++v113;
                ++v141;
                v204[0] = v113;
                if ( v113 >= GlyphData )
                {
                  goto LABEL_239;
                }
                v132 = (__int64)v205;
              }
              if ( v113 < GlyphData )
              {
                cGlyphs = 1;
                if ( v113 + 1 < GlyphData )
                {
                  v151 = v113 + v207 + 1;
                  do
                  {
                    x = v205[v151 - v207].ptl.x;
                    v153 = &v205[v151 - v207];
                    y = v153->ptl.y;
                    if ( ((__int64)pstro[4].pwszOrg & 0x1400) == 0 )
                    {
                      if ( v151 )
                      {
                        v155 = pstro->ulCharInc;
                        if ( v155 )
                        {
                          v156 = *(_QWORD *)&pstro[1].rclBkGround.top;
                          v157 = v155 * v151;
                          if ( ((__int64)pstro[4].pwszOrg & 0x100) != 0 )
                          {
                            v157 *= 16;
                          }
                          y = *(_DWORD *)(v156 + 20);
                          x = *(_DWORD *)(v156 + 16) + v157;
                        }
                      }
                    }
                    pgdf = v153->pgdf;
                    pgb = pgdf->pgb;
                    v160 = pgdf->pgb->ptlOrigin.x + x;
                    v161 = pgdf->pgb->ptlOrigin.y + y;
                    if ( v160 < v220 )
                    {
                      break;
                    }
                    if ( pgb->sizlBitmap.cx + v160 > v221 )
                    {
                      break;
                    }
                    if ( v161 < v224 )
                    {
                      break;
                    }
                    if ( v161 + pgb->sizlBitmap.cy > v218 )
                    {
                      break;
                    }
                    ++v151;
                    ++cGlyphs;
                  }
                  while ( v151 - v207 < GlyphData );
                  v113 = v204[0];
                }
                v162 = v207;
                v163 = (int)pstro[4].pwszOrg;
                v139 = cGlyphs + v113 < GlyphData;
                v126 = v202;
                if ( v139 )
                {
                  v126 = 1;
                }
                v201 = cGlyphs;
                v202 = v126;
                pstro[1].cGlyphs = v113 + cGlyphs + v207;
                v205 += v113;
                v210 = v205;
                if ( (v163 & 0x1400) == 0 && (v162 || v113) && (v164 = pstro->ulCharInc) != 0 )
                {
                  v165 = (v162 + v113) * v164;
                  if ( (v163 & 0x100) != 0 )
                  {
                    v165 *= 16;
                  }
                  v127 = v205;
                  v205->ptl.x = *(_DWORD *)(*(_QWORD *)&pstro[1].rclBkGround.top + 16LL) + v165;
                  v127->ptl.y = *(_DWORD *)(*(_QWORD *)&pstro[1].rclBkGround.top + 20LL);
                }
                else
                {
                  v127 = v205;
                }
                v40 = v211;
LABEL_266:
                v57 = v203;
                p_rclBkGround = &pstro->rclBkGround;
                goto LABEL_267;
              }
            }
LABEL_239:
            if ( !v133 )
            {
              goto LABEL_286;
            }
            v113 = 0;
          }
          v132 = *(_QWORD *)&pstro[1].rclBkGround.top;
          v133 = 0;
          v210 = (struct _GLYPHPOS *)v132;
          v201 = GlyphData;
          v202 = 0;
          goto LABEL_223;
        }
        if ( (pwszOrg & 0x1400) != 0 )
        {
          v129 = STROBJ_bEnumLinked((struct ESTROBJ *)pstro, &v201, &v210);
          v127 = v210;
          v126 = v129;
          cGlyphs = v201;
          v205 = v210;
          v202 = v129;
          goto LABEL_266;
        }
        v127 = *(struct _GLYPHPOS **)&pstro[1].rclBkGround.top;
        cGlyphs = pstro->cGlyphs;
        v126 = 0;
        v205 = v127;
        v210 = v127;
        v202 = 0;
        v201 = cGlyphs;
LABEL_267:
        if ( cGlyphs )
        {
          si128 = (struct _RECTL)_mm_load_si128((const __m128i *)&_xmm);
          v280 = 0;
          switch ( iDComplexity )
          {
            case 0:
              goto LABEL_284;
            case 1:
              si128 = pcoa->rclBounds;
LABEL_284:
              bExpandAndCopyText(
                v40,
                v209,
                v127,
                cGlyphs,
                v212,
                v208,
                pstro->ulCharInc,
                v16,
                v223,
                p_rclBkGround,
                rop4,
                iSolidColor,
                v57,
                v200,
                &si128,
                v229,
                v198,
                v225,
                v222,
                0LL);
              break;
            case 3:
              if ( (unsigned int)Feature_2022069562__private_IsEnabledDeviceUsageNoInline()
                && (v166 = *((_QWORD *)v40 + 6)) != 0
                && (*(_DWORD *)(v166 + 40) & 0x8000) != 0 )
              {
                v167 = 0;
LABEL_275:
                v168 = pcoa;
                v204[0] = v167 == 0;
                XCLIPOBJ::cEnumStart((XCLIPOBJ *)pcoa, 0, 0, 4u, 0);
                while ( 1 )
                {
                  v169 = XCLIPOBJ::bEnum((XCLIPOBJ *)v168, 0x134u, (char *)&v232, 0LL);
                  v170 = v209;
                  v233[v232].bottom = 0;
                  if ( !(unsigned int)bExpandAndCopyText(
                                        v211,
                                        v170,
                                        v127,
                                        cGlyphs,
                                        v212,
                                        v208,
                                        pstro->ulCharInc,
                                        v16,
                                        v223,
                                        &pstro->rclBkGround,
                                        rop4,
                                        iSolidColor,
                                        v203,
                                        v200,
                                        v233,
                                        v229,
                                        v198,
                                        v225,
                                        v222,
                                        v204) )
                  {
                    break;
                  }
                  v15 = v169 == 0;
                  v168 = pcoa;
                  if ( v15 )
                  {
                    if ( ++v167 >= 2 )
                    {
                      goto LABEL_285;
                    }
                    goto LABEL_275;
                  }
                }
              }
              else
              {
                v171 = pcoa;
                XCLIPOBJ::cEnumStart((XCLIPOBJ *)pcoa, 0, 0, 4u, 0);
                v172 = v208;
                do
                {
                  v173 = XCLIPOBJ::bEnum((XCLIPOBJ *)v171, 0x134u, (char *)&v232, 0LL);
                  v174 = v209;
                  v233[v232].bottom = 0;
                  bExpandAndCopyText(
                    v40,
                    v174,
                    v127,
                    cGlyphs,
                    v212,
                    v172,
                    pstro->ulCharInc,
                    v16,
                    v223,
                    &pstro->rclBkGround,
                    rop4,
                    iSolidColor,
                    v203,
                    v200,
                    v233,
                    v229,
                    v198,
                    v225,
                    v222,
                    0LL);
                  v15 = v173 == 0;
                  v171 = pcoa;
                }
                while ( !v15 );
                v126 = v202;
              }
              break;
          }
        }
LABEL_285:
        v57 = v203;
        p_rclBkGround = &pstro->rclBkGround;
        v118 = pv;
        v132 = 0xFFFFFFFFLL;
        v119 = v219;
        if ( !v126 )
        {
LABEL_286:
          if ( (v200 & 0x10) != 0 )
          {
            v175 = v211;
            v176 = *((_QWORD *)v211 + 6);
            v177 = bUMPDSecurityGateEx(v119, v132);
            v271 = (int *)v270;
            v272[0] = v209;
            v178 = *((_QWORD *)v175 + 6);
            *(_QWORD *)v268 = 0LL;
            v269 = 0;
            if ( v178 && (*(_DWORD *)(v178 + 40) & 0x8000) != 0 && v177 )
            {
              v268[0] = UMPDReleaseRFONTSem((struct RFONTOBJ *)v272, 0LL, &v268[1], &v269, (void **)&v271);
            }
            if ( (*((_DWORD *)v175 + 28) & 0x400) != 0 )
            {
              v179 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))(v176 + 2832);
            }
            else
            {
              v179 = EngCopyBits;
            }
            v180 = (char *)v175 + 24;
            v181 = (char *)v226 + 24;
            if ( !v226 )
            {
              v181 = 0LL;
            }
            if ( !v175 )
            {
              v180 = 0LL;
            }
            ((void (__fastcall *)(char *, char *, CLIPOBJ *, _QWORD, __int128 *, RECTL *))v179)(
              v180,
              v181,
              pcoa,
              0LL,
              &v241,
              &v242);
            if ( v268[0] )
            {
              UMPDAcquireRFONTSem((struct RFONTOBJ *)v272, 0LL, v268[1], v269, v271);
              if ( v271 )
              {
                if ( v271 != (int *)v270 )
                {
                  Win32FreePool(v271);
                }
              }
            }
            v272[0] = 0LL;
            RFONTOBJ::~RFONTOBJ((RFONTOBJ *)v272);
          }
          if ( v199 )
          {
            FreeThreadBufferWithTag((__int64)pv);
          }
          else
          {
            EngFreeUserMem(pv);
          }
          SURFMEM::~SURFMEM((__int64)&v226);
          if ( v235 )
          {
            v47 = v238 - 1 < 0;
            v184 = --v238;
            if ( !v47 )
            {
              do
              {
                vDIBSolidBlt(v234, (struct _RECTL *)&v239[4 * v184], v236, v237->iSolidColor, 0);
                v47 = v238 - 1 < 0;
                v184 = --v238;
              }
              while ( !v47 );
              return 1;
            }
          }
          else
          {
            v185 = bUMPDSecurityGateEx(v183, v182);
            *(_QWORD *)v273 = 0LL;
            v276 = (int *)v275;
            v186 = 0;
            v187 = v234;
            v274 = 0;
            v277[0] = v240;
            v188 = *((_QWORD *)v234 + 6);
            if ( v188 && (*(_DWORD *)(v188 + 40) & 0x8000) != 0 && v185 )
            {
              v186 = UMPDReleaseRFONTSem((struct RFONTOBJ *)v277, 0LL, &v273[1], &v274, (void **)&v276);
              v273[0] = v186;
              v187 = v234;
            }
            v212 = 0LL;
            v189 = (char *)v187 + 24;
            if ( !v187 )
            {
              v189 = 0LL;
            }
            if ( (*((_DWORD *)v187 + 28) & 1) != 0 )
            {
              v190 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *, POINTL *, BRUSHOBJ *, POINTL *, ROP4))(*((_QWORD *)v187 + 6) + 2824LL);
            }
            else
            {
              v190 = EngBitBlt;
            }
            v191 = v239;
            if ( v239 < &v239[4 * v238] )
            {
              do
              {
                ((void (__fastcall *)(char *, _QWORD, _QWORD, struct _CLIPOBJ *, _QWORD, _DWORD *, _QWORD, _QWORD, BRUSHOBJ *, unsigned __int8 **, int))v190)(
                  v189,
                  0LL,
                  0LL,
                  v236,
                  0LL,
                  v191,
                  0LL,
                  0LL,
                  v237,
                  &v212,
                  61680);
                v191 += 4;
              }
              while ( v191 < &v239[4 * v238] );
              v186 = v273[0];
            }
            if ( v186 )
            {
              UMPDAcquireRFONTSem((struct RFONTOBJ *)v277, 0LL, v273[1], v274, v276);
              if ( v276 )
              {
                if ( v276 != (int *)v275 )
                {
                  Win32FreePool(v276);
                }
              }
            }
            v277[0] = 0LL;
            RFONTOBJ::~RFONTOBJ((RFONTOBJ *)v277);
          }
          return 1;
        }
        v40 = v211;
        v113 = 0;
      }
    }
    v40 = v75;
LABEL_187:
    v118 = pv;
    v113 = 0;
    LODWORD(v119) = v219;
    *(_QWORD *)&pstro[1].cGlyphs = 0LL;
    if ( v57 != -1 )
    {
      v120 = v118;
      v121 = (unsigned __int64)(unsigned int)v119 >> 2;
      if ( v121 )
      {
        if ( ((unsigned __int8)v118 & 4) == 0 )
        {
          goto LABEL_192;
        }
        *v118 = 0;
        if ( --v121 )
        {
          v120 = v118 + 1;
LABEL_192:
          memset(v120, 0, 8 * (v121 >> 1));
          LODWORD(v119) = v219;
          v118 = pv;
          if ( (v121 & 1) != 0 )
          {
            *((_DWORD *)v120 + v121 - 1) = 0;
          }
        }
      }
    }
    p_rclBkGround = &pstro->rclBkGround;
    goto LABEL_196;
  }
  if ( v199 )
  {
    FreeThreadBufferWithTag((__int64)pv);
  }
  else
  {
    EngFreeUserMem(pv);
  }
  v46 = *ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(v204, 0);
  SURFMEM::~SURFMEM((__int64)&v226);
  if ( v235 )
  {
    v47 = v238 - 1 < 0;
    v81 = --v238;
    if ( v47 )
    {
      return v46;
    }
    do
    {
      vDIBSolidBlt(v234, (struct _RECTL *)&v239[4 * v81], v236, v237->iSolidColor, 0);
      v47 = v238 - 1 < 0;
      v81 = --v238;
    }
    while ( !v47 );
    return v46;
  }
  else
  {
    v82 = bUMPDSecurityGateEx(v80, v79);
    *(_QWORD *)v258 = 0LL;
    v261 = (int *)v260;
    v83 = 0;
    v84 = v234;
    v259 = 0;
    v262[0] = v240;
    v85 = *((_QWORD *)v234 + 6);
    if ( v85 && (*(_DWORD *)(v85 + 40) & 0x8000) != 0 && v82 )
    {
      v83 = UMPDReleaseRFONTSem((struct RFONTOBJ *)v262, 0LL, &v258[1], &v259, (void **)&v261);
      v258[0] = v83;
      v84 = v234;
    }
    v212 = 0LL;
    v86 = (char *)v84 + 24;
    if ( !v84 )
    {
      v86 = 0LL;
    }
    if ( (*((_DWORD *)v84 + 28) & 1) != 0 )
    {
      v87 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *, POINTL *, BRUSHOBJ *, POINTL *, ROP4))(*((_QWORD *)v84 + 6) + 2824LL);
    }
    else
    {
      v87 = EngBitBlt;
    }
    v88 = v239;
    if ( v239 < &v239[4 * v238] )
    {
      do
      {
        ((void (__fastcall *)(char *, _QWORD, _QWORD, struct _CLIPOBJ *, _QWORD, _DWORD *, _QWORD, _QWORD, BRUSHOBJ *, unsigned __int8 **, int))v87)(
          v86,
          0LL,
          0LL,
          v236,
          0LL,
          v88,
          0LL,
          0LL,
          v237,
          &v212,
          61680);
        v88 += 4;
      }
      while ( v88 < &v239[4 * v238] );
      v83 = v258[0];
    }
    if ( v83 )
    {
      UMPDAcquireRFONTSem((struct RFONTOBJ *)v262, 0LL, v258[1], v259, v261);
      if ( v261 )
      {
        if ( v261 != (int *)v260 )
        {
          Win32FreePool(v261);
        }
      }
    }
    v262[0] = 0LL;
    RFONTOBJ::~RFONTOBJ((RFONTOBJ *)v262);
    return v46;
  }
}
