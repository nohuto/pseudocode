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
  __int64 v138; // r9
  ULONG v139; // edx
  bool v140; // cf
  int v141; // ebx
  int v142; // r10d
  int v143; // eax
  int v144; // edi
  __int64 v145; // rdx
  ULONG ulCharInc; // ecx
  __int64 v147; // rdi
  int v148; // eax
  int v149; // ecx
  int v150; // edi
  int v151; // r8d
  unsigned int v152; // r8d
  LONG x; // ecx
  struct _GLYPHPOS *v154; // r9
  LONG y; // edi
  ULONG v156; // eax
  __int64 v157; // rdx
  int v158; // ecx
  GLYPHDEF *pgdf; // rax
  GLYPHBITS *pgb; // rdx
  int v161; // ecx
  int v162; // edi
  ULONG v163; // edx
  int v164; // edi
  ULONG v165; // ecx
  int v166; // ecx
  __int64 v167; // rax
  int v168; // ebx
  CLIPOBJ *v169; // rdi
  int v170; // edi
  struct _FONTOBJ *v171; // rdx
  CLIPOBJ *v172; // rdi
  unsigned int v173; // r14d
  int v174; // edi
  struct _FONTOBJ *v175; // rdx
  struct SURFACE *v176; // rbx
  __int64 v177; // rdi
  int v178; // eax
  __int64 v179; // rcx
  BOOL (__stdcall *v180)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *); // rdi
  char *v181; // rcx
  char *v182; // rdx
  __int64 v183; // rdx
  __int64 v184; // rcx
  int v185; // eax
  int v186; // edi
  unsigned int v187; // r8d
  struct SURFACE *v188; // rax
  __int64 v189; // rcx
  char *v190; // rsi
  BOOL (__stdcall *v191)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *, POINTL *, BRUSHOBJ *, POINTL *, ROP4); // rdi
  _DWORD *v192; // rbx
  XLATEOBJ *pxlo; // [rsp+20h] [rbp-100h]
  RECTL *prclTrg; // [rsp+28h] [rbp-F8h]
  POINTL *pptlMask; // [rsp+38h] [rbp-E8h]
  struct _POINTL *pbo; // [rsp+40h] [rbp-E0h]
  POINTL *pptlBrush; // [rsp+48h] [rbp-D8h]
  struct _RECTL *rop4; // [rsp+50h] [rbp-D0h]
  unsigned int v199; // [rsp+80h] [rbp-A0h]
  char v200; // [rsp+A0h] [rbp-80h]
  unsigned int v201; // [rsp+A4h] [rbp-7Ch]
  unsigned int v202; // [rsp+A8h] [rbp-78h] BYREF
  int v203; // [rsp+ACh] [rbp-74h]
  int v204; // [rsp+B0h] [rbp-70h]
  int v205[2]; // [rsp+B8h] [rbp-68h] BYREF
  struct _GLYPHPOS *v206; // [rsp+C0h] [rbp-60h]
  PVOID pv; // [rsp+C8h] [rbp-58h]
  ULONG v208; // [rsp+D0h] [rbp-50h]
  unsigned int v209; // [rsp+D4h] [rbp-4Ch]
  struct _FONTOBJ *v210; // [rsp+D8h] [rbp-48h]
  struct _GLYPHPOS *v211; // [rsp+E0h] [rbp-40h] BYREF
  struct SURFACE *v212; // [rsp+E8h] [rbp-38h]
  unsigned __int8 *v213; // [rsp+F0h] [rbp-30h] BYREF
  int v214; // [rsp+F8h] [rbp-28h]
  int v215; // [rsp+FCh] [rbp-24h]
  int iSolidColor; // [rsp+100h] [rbp-20h]
  CLIPOBJ *pcoa; // [rsp+108h] [rbp-18h]
  int iDComplexity; // [rsp+110h] [rbp-10h]
  int v219; // [rsp+114h] [rbp-Ch] BYREF
  unsigned __int64 v220; // [rsp+118h] [rbp-8h]
  int v221; // [rsp+120h] [rbp+0h]
  int v222; // [rsp+124h] [rbp+4h]
  POINTL *v223; // [rsp+128h] [rbp+8h]
  struct SURFACE *v224; // [rsp+130h] [rbp+10h]
  int v225; // [rsp+138h] [rbp+18h]
  struct _BRUSHOBJ *v226; // [rsp+140h] [rbp+20h]
  struct SURFACE *v227; // [rsp+148h] [rbp+28h] BYREF
  char v228; // [rsp+150h] [rbp+30h]
  int v229; // [rsp+154h] [rbp+34h]
  struct _RECTL *v230; // [rsp+158h] [rbp+38h]
  __int128 v231; // [rsp+160h] [rbp+40h] BYREF
  __int128 v232; // [rsp+170h] [rbp+50h]
  int v233; // [rsp+180h] [rbp+60h] BYREF
  struct _RECTL v234[20]; // [rsp+184h] [rbp+64h] BYREF
  struct SURFACE *v235; // [rsp+2D0h] [rbp+1B0h]
  __int64 v236; // [rsp+2D8h] [rbp+1B8h]
  struct _CLIPOBJ *v237; // [rsp+2E0h] [rbp+1C0h]
  BRUSHOBJ *v238; // [rsp+2E8h] [rbp+1C8h]
  int v239; // [rsp+2F0h] [rbp+1D0h]
  _DWORD v240[17]; // [rsp+2F4h] [rbp+1D4h] BYREF
  struct _FONTOBJ *v241; // [rsp+338h] [rbp+218h]
  __int128 v242; // [rsp+340h] [rbp+220h] BYREF
  RECTL v243; // [rsp+350h] [rbp+230h] BYREF
  unsigned int v244[2]; // [rsp+360h] [rbp+240h] BYREF
  unsigned int v245; // [rsp+368h] [rbp+248h] BYREF
  _BYTE v246[44]; // [rsp+36Ch] [rbp+24Ch] BYREF
  int *v247; // [rsp+398h] [rbp+278h] BYREF
  _QWORD v248[2]; // [rsp+3A0h] [rbp+280h] BYREF
  unsigned int v249[2]; // [rsp+3B0h] [rbp+290h] BYREF
  unsigned int v250; // [rsp+3B8h] [rbp+298h] BYREF
  _BYTE v251[44]; // [rsp+3BCh] [rbp+29Ch] BYREF
  int *v252; // [rsp+3E8h] [rbp+2C8h] BYREF
  _QWORD v253[2]; // [rsp+3F0h] [rbp+2D0h] BYREF
  unsigned int v254[2]; // [rsp+400h] [rbp+2E0h] BYREF
  unsigned int v255; // [rsp+408h] [rbp+2E8h] BYREF
  _BYTE v256[44]; // [rsp+40Ch] [rbp+2ECh] BYREF
  int *v257; // [rsp+438h] [rbp+318h] BYREF
  _QWORD v258[2]; // [rsp+440h] [rbp+320h] BYREF
  unsigned int v259[2]; // [rsp+450h] [rbp+330h] BYREF
  unsigned int v260; // [rsp+458h] [rbp+338h] BYREF
  _BYTE v261[44]; // [rsp+45Ch] [rbp+33Ch] BYREF
  int *v262; // [rsp+488h] [rbp+368h] BYREF
  _QWORD v263[2]; // [rsp+490h] [rbp+370h] BYREF
  unsigned int v264[2]; // [rsp+4A0h] [rbp+380h] BYREF
  unsigned int v265; // [rsp+4A8h] [rbp+388h] BYREF
  _BYTE v266[44]; // [rsp+4ACh] [rbp+38Ch] BYREF
  int *v267; // [rsp+4D8h] [rbp+3B8h] BYREF
  _QWORD v268[2]; // [rsp+4E0h] [rbp+3C0h] BYREF
  unsigned int v269[2]; // [rsp+4F0h] [rbp+3D0h] BYREF
  unsigned int v270; // [rsp+4F8h] [rbp+3D8h] BYREF
  _BYTE v271[44]; // [rsp+4FCh] [rbp+3DCh] BYREF
  int *v272; // [rsp+528h] [rbp+408h] BYREF
  _QWORD v273[2]; // [rsp+530h] [rbp+410h] BYREF
  unsigned int v274[2]; // [rsp+540h] [rbp+420h] BYREF
  unsigned int v275; // [rsp+548h] [rbp+428h] BYREF
  _BYTE v276[44]; // [rsp+54Ch] [rbp+42Ch] BYREF
  int *v277; // [rsp+578h] [rbp+458h] BYREF
  _QWORD v278[2]; // [rsp+580h] [rbp+460h] BYREF
  _BYTE v279[80]; // [rsp+590h] [rbp+470h] BYREF
  struct _RECTL si128; // [rsp+5E0h] [rbp+4C0h] BYREF
  int v281; // [rsp+5FCh] [rbp+4DCh]

  v230 = prclExtra;
  v226 = pboFore;
  v210 = pfo;
  v223 = pptlOrg;
  pcoa = pco;
  memset_0(&v233, 0, 0x144uLL);
  v202 = 0;
  v206 = 0LL;
  v211 = 0LL;
  v201 = 0;
  v224 = 0LL;
  v242 = 0LL;
  v12 = 0;
  v243 = 0LL;
  GetTempTextBufferMetrics(pstro, (struct ERECTL *)&v213);
  p_pvScan0 = (signed __int16 *)&pso[-1].pvScan0;
  if ( !pso )
  {
    p_pvScan0 = 0LL;
  }
  v15 = (v210->flFontType & 0x10000) == 0;
  v16 = (struct SURFACE *)p_pvScan0;
  v212 = (struct SURFACE *)p_pvScan0;
  if ( v15 )
  {
    v21 = 0;
  }
  else
  {
    CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread(v210, v13);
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
      v224 = *(struct SURFACE **)(*(_QWORD *)(*(_QWORD *)v20 + 48LL) + 2544LL);
    }
    else
    {
      v224 = (struct SURFACE *)p_pvScan0;
    }
    v21 = p_pvScan0[50] != 0 ? 0x10 : 0;
    v201 = v21;
    if ( _bittest16(p_pvScan0 + 51, 8u) )
    {
      v21 |= 0x80u;
      v201 = v21;
    }
  }
  flFontType = v210->flFontType;
  if ( (flFontType & 2) != 0 )
  {
    return *ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(v205, 0);
  }
  if ( pcoa )
  {
    iDComplexity = pcoa->iDComplexity;
  }
  else
  {
    iDComplexity = 0;
  }
  v204 = -1;
  iSolidColor = v226->iSolidColor;
  if ( (flFontType & 0x10000) != 0 )
  {
    if ( *((_DWORD *)p_pvScan0 + 24) == 3 )
    {
      if ( (unsigned int)bUMPDSecurityGateEx(4LL, 1LL) && !pboOpaque || pboOpaque->iSolidColor == -1 )
      {
        return *ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(v205, 0);
      }
      v21 = v201;
    }
    v23 = v21 | 8;
    v201 = v23;
    v24 = v210->flFontType;
    if ( (v24 & 0x10000000) != 0 )
    {
      right = pstro->rclBkGround.right;
      v201 = v23 | 0x20;
      v12 = 8;
      if ( right > 2147483643 )
      {
        return *ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(v205, 0);
      }
      left = pstro->rclBkGround.left;
      if ( (unsigned int)(right - left + 4) >= 0x7FFFFFFF )
      {
        return *ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(v205, 0);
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
  v28 = pstro->rclBkGround.left - (_DWORD)v213;
  v221 = (int)v213;
  v222 = v214;
  v29 = v12 * (v214 - pstro->rclBkGround.right);
  v30 = v12 * v28;
  v31 = HIDWORD(v213);
  v225 = HIDWORD(v213);
  v32 = ((unsigned int)(v30 + 31) >> 3) & 0x1FFFFFFC;
  v33 = v32 + (((unsigned int)(v29 + 31) >> 3) & 0x1FFFFFFC) + v27;
  v219 = v215;
  v34 = v33 * (unsigned __int64)(unsigned int)(v215 - HIDWORD(v213));
  v209 = v33;
  v220 = v34;
  if ( v34 > 0xFFFFFFFF )
  {
    return *ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(v205, 0);
  }
  if ( (unsigned int)v34 >= 0x10000 )
  {
    v200 = 0;
    v35 = (char *)EngAllocUserMem((unsigned int)v34, 0x6F746547u);
  }
  else
  {
    v200 = 1;
    v35 = (char *)AllocThreadBufferWithTag(v34, 1869899079LL, 32LL);
  }
  pv = v35;
  v36 = (__int64)v35;
  if ( !v35 )
  {
    return *ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(v205, 0);
  }
  v213 = (unsigned __int8 *)&v35[v209 * (pstro->rclBkGround.top - v31) + v32];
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
    v201 |= v36;
  }
  v15 = *((_WORD *)v16 + 50) == 0;
  v40 = v16;
  v235 = v16;
  if ( v15 )
  {
    v236 = *((_QWORD *)v16 + 9);
  }
  else
  {
    v236 = 0LL;
  }
  v41 = pcoa;
  v237 = pcoa;
  v241 = v210;
  v238 = pboOpaque;
  v239 = 0;
  if ( !prclOpaque )
  {
    goto LABEL_108;
  }
  if ( (unsigned int)bUMPDSecurityGateEx(v36, flAccel) && !pboOpaque )
  {
    if ( v200 )
    {
      FreeThreadBufferWithTag((__int64)pv);
    }
    else
    {
      EngFreeUserMem(pv);
    }
    v46 = *ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(v205, 0);
    if ( v236 == v44 )
    {
      v50 = bUMPDSecurityGateEx(v45, v44);
      *(_QWORD *)v244 = 0LL;
      v245 = 0;
      v247 = (int *)v246;
      v51 = 0;
      v52 = v235;
      v248[0] = v241;
      v53 = *((_QWORD *)v235 + 6);
      if ( v53 && (*(_DWORD *)(v53 + 40) & 0x8000) != 0 && v50 )
      {
        v51 = UMPDReleaseRFONTSem((struct RFONTOBJ *)v248, 0LL, &v244[1], &v245, (void **)&v247);
        v244[0] = v51;
        v52 = v235;
      }
      v213 = 0LL;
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
      v56 = v240;
      if ( v240 < &v240[4 * v239] )
      {
        do
        {
          ((void (__fastcall *)(char *, _QWORD, _QWORD, struct _CLIPOBJ *, _QWORD, _DWORD *, _QWORD, _QWORD, BRUSHOBJ *, unsigned __int8 **, int))v55)(
            v54,
            0LL,
            0LL,
            v237,
            0LL,
            v56,
            0LL,
            0LL,
            v238,
            &v213,
            61680);
          v56 += 4;
        }
        while ( v56 < &v240[4 * v239] );
        v51 = v244[0];
      }
      if ( v51 )
      {
        UMPDAcquireRFONTSem((struct RFONTOBJ *)v248, 0LL, v244[1], v245, v247);
        if ( v247 )
        {
          if ( v247 != (int *)v246 )
          {
            Win32FreePool(v247);
          }
        }
      }
      v248[0] = 0LL;
      RFONTOBJ::~RFONTOBJ((RFONTOBJ *)v248);
    }
    else
    {
      v47 = v239 - 1 < 0;
      v48 = --v239;
      if ( !v47 )
      {
        do
        {
          vDIBSolidBlt(v235, (struct _RECTL *)&v240[4 * v48], v237, v238->iSolidColor, 0);
          v47 = v239 - 1 < 0;
          v48 = --v239;
        }
        while ( !v47 );
        return v46;
      }
    }
    return v46;
  }
  v57 = pboOpaque->iSolidColor;
  v204 = v57;
  if ( v57 == -1 || iSolidColor == -1 )
  {
    if ( (v201 & 0x10) != 0 )
    {
      *(_QWORD *)v205 = v210;
      v67 = bUMPDSecurityGateEx(v43, v42);
      *(_QWORD *)v249 = 0LL;
      v250 = 0;
      v252 = (int *)v251;
      v253[0] = v210;
      v70 = *((_QWORD *)v16 + 6);
      if ( v70 && (*(_DWORD *)(v70 + 40) & 0x8000) != 0 && v67 )
      {
        v249[0] = UMPDReleaseRFONTSem((struct RFONTOBJ *)v253, 0LL, &v249[1], &v250, (void **)&v252);
      }
      TextOutBitBlt(
        v16,
        (struct RFONTOBJ *)v205,
        v68,
        v69,
        v41,
        (struct _XLATEOBJ *)prclTrg,
        prclOpaque,
        pptlMask,
        pbo,
        pboOpaque,
        v223);
      if ( v249[0] )
      {
        UMPDAcquireRFONTSem((struct RFONTOBJ *)v253, 0LL, v249[1], v250, v252);
        if ( v252 )
        {
          if ( v252 != (int *)v251 )
          {
            Win32FreePool(v252);
          }
        }
      }
      v253[0] = 0LL;
      RFONTOBJ::~RFONTOBJ((RFONTOBJ *)v253);
      v71 = v205;
      *(_QWORD *)v205 = 0LL;
    }
    else
    {
      v257 = (int *)v256;
      v258[0] = v210;
      v72 = *((_QWORD *)v16 + 6);
      *(_QWORD *)v254 = 0LL;
      v255 = 0;
      if ( v72 && (*(_DWORD *)(v72 + 40) & 0x8000) != 0 )
      {
        v254[0] = UMPDReleaseRFONTSem((struct RFONTOBJ *)v258, 0LL, &v254[1], &v255, (void **)&v257);
      }
      v73 = (SURFOBJ *)((char *)v16 + 24);
      if ( !v16 )
      {
        v73 = 0LL;
      }
      EngBitBlt(v73, 0LL, 0LL, v41, 0LL, prclOpaque, 0LL, 0LL, pboOpaque, v223, 0xF0F0u);
      if ( v254[0] )
      {
        UMPDAcquireRFONTSem((struct RFONTOBJ *)v258, 0LL, v254[1], v255, v257);
        if ( v257 )
        {
          if ( v257 != (int *)v256 )
          {
            Win32FreePool(v257);
          }
        }
      }
      v71 = (int *)v258;
      v258[0] = 0LL;
    }
    RFONTOBJ::~RFONTOBJ((RFONTOBJ *)v71);
LABEL_108:
    v57 = v204;
    goto LABEL_109;
  }
  top = pstro->rclBkGround.top;
  v59 = prclOpaque->top;
  if ( top <= v59 )
  {
    v60 = v239;
  }
  else
  {
    v240[4 * v239] = prclOpaque->left;
    v240[4 * v239 + 1] = v59;
    v240[4 * v239 + 2] = prclOpaque->right;
    v240[4 * v239 + 3] = top;
    v60 = ++v239;
  }
  v61 = pstro->rclBkGround.left;
  v62 = prclOpaque->left;
  bottom = pstro->rclBkGround.bottom;
  if ( v61 > prclOpaque->left )
  {
    v240[4 * v60] = v62;
    v240[4 * v239 + 1] = top;
    v240[4 * v239 + 2] = v61;
    v240[4 * v239 + 3] = bottom;
    v60 = ++v239;
  }
  v64 = pstro->rclBkGround.right;
  v65 = prclOpaque->right;
  if ( v64 < v65 )
  {
    v240[4 * v60] = v64;
    v240[4 * v239 + 1] = top;
    v240[4 * v239 + 2] = v65;
    v240[4 * v239 + 3] = bottom;
    v60 = ++v239;
  }
  v66 = prclOpaque->bottom;
  if ( bottom < v66 )
  {
    v240[4 * v60] = v62;
    v240[4 * v239 + 1] = bottom;
    v240[4 * v239 + 2] = v65;
    v240[4 * v239++ + 3] = v66;
  }
LABEL_109:
  v227 = 0LL;
  v228 = 0;
  v229 = 0;
  v231 = 0LL;
  v232 = 0LL;
  if ( (v201 & 0x10) == 0 )
  {
    goto LABEL_187;
  }
  v74 = pstro->rclBkGround.top;
  LODWORD(v231) = *((_DWORD *)v16 + 24);
  v75 = v16;
  LODWORD(rop4) = 0;
  LODWORD(pptlBrush) = 0;
  LODWORD(pbo) = 1;
  LODWORD(pptlMask) = 0;
  v76 = pstro->rclBkGround.left & ((v201 >> 3) & 4 | 0xFFFFFFF8);
  DWORD1(v231) = pstro->rclBkGround.right - v76;
  v77 = pstro->rclBkGround.bottom - v74;
  *(_QWORD *)&v232 = 0LL;
  v15 = (*((_DWORD *)v16 + 28) & 0x40000) == 0;
  DWORD2(v231) = v77;
  v78 = 1;
  if ( !v15 )
  {
    v78 = 262145;
  }
  LODWORD(pxlo) = 0;
  DWORD2(v232) = v78;
  if ( (unsigned int)SURFMEM::bCreateDIB(
                       (__int64)&v227,
                       (__int64)&v231,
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
    v16 = v227;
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
    LODWORD(v242) = v92;
    if ( v91 > v93 )
    {
      v93 = v91;
    }
    v243 = rclBkGround;
    v96 = pso->sizlBitmap.cx + v90;
    DWORD1(v242) = v93;
    if ( v96 < v94 )
    {
      v94 = v96;
    }
    v97 = (unsigned int)(v91 + pso->sizlBitmap.cy);
    DWORD2(v242) = v94;
    v98 = pstro->rclBkGround.bottom;
    if ( (int)v97 < v98 )
    {
      v98 = v97;
    }
    HIDWORD(v242) = v98;
    if ( iDComplexity )
    {
      if ( !(unsigned int)bIntersect((__int64)&v242, (__int64)&pcoa->rclBounds) )
      {
        if ( v200 )
        {
          FreeThreadBufferWithTag((__int64)pv);
        }
        else
        {
          EngFreeUserMem(pv);
        }
        v46 = *ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(&v219, 0);
        v205[0] = v46;
        SURFMEM::~SURFMEM((__int64)&v227);
        if ( v236 )
        {
          v47 = v239 - 1 < 0;
          v101 = --v239;
          if ( v47 )
          {
            return v46;
          }
          do
          {
            vDIBSolidBlt(v235, (struct _RECTL *)&v240[4 * v101], v237, v238->iSolidColor, 0);
            v47 = v239 - 1 < 0;
            v101 = --v239;
          }
          while ( !v47 );
          return v205[0];
        }
        else
        {
          v102 = bUMPDSecurityGateEx(v100, v99);
          *(_QWORD *)v264 = 0LL;
          v265 = 0;
          v267 = (int *)v266;
          v103 = 0;
          v104 = v235;
          v268[0] = v241;
          v105 = *((_QWORD *)v235 + 6);
          if ( v105 && (*(_DWORD *)(v105 + 40) & 0x8000) != 0 && v102 )
          {
            v103 = UMPDReleaseRFONTSem((struct RFONTOBJ *)v268, 0LL, &v264[1], &v265, (void **)&v267);
            v264[0] = v103;
            v104 = v235;
          }
          v213 = 0LL;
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
          v108 = v240;
          if ( v240 < &v240[4 * v239] )
          {
            do
            {
              ((void (__fastcall *)(char *, _QWORD, _QWORD, struct _CLIPOBJ *, _QWORD, _DWORD *, _QWORD, _QWORD, BRUSHOBJ *, unsigned __int8 **, int))v107)(
                v106,
                0LL,
                0LL,
                v237,
                0LL,
                v108,
                0LL,
                0LL,
                v238,
                &v213,
                61680);
              v108 += 4;
            }
            while ( v108 < &v240[4 * v239] );
            v103 = v264[0];
          }
          if ( v103 )
          {
            UMPDAcquireRFONTSem((struct RFONTOBJ *)v268, 0LL, v264[1], v265, v267);
            if ( v267 )
            {
              if ( v267 != (int *)v266 )
              {
                Win32FreePool(v267);
              }
            }
          }
          v268[0] = 0LL;
          RFONTOBJ::~RFONTOBJ((RFONTOBJ *)v268);
          return v46;
        }
      }
      v98 = HIDWORD(v242);
      v94 = DWORD2(v242);
      v93 = DWORD1(v242);
      v92 = (unsigned int)v242;
    }
    v57 = v204;
    v243.top = DWORD1(v242) - v74;
    v243.right = DWORD2(v242) - v76;
    v243.bottom = HIDWORD(v242) - v74;
    v243.left = v92 - v76;
    if ( v204 == -1 && (int)v92 < v94 && v93 < v98 )
    {
      v109 = bUMPDSecurityGateEx(v97, v92);
      v40 = v75;
      UMPDReleaseAcquireRFONTSem::UMPDReleaseAcquireRFONTSem((UMPDReleaseAcquireRFONTSem *)v279, v75, v210, v109);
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
      v116 = (char *)v227 + 24;
      if ( !v227 )
      {
        v116 = 0LL;
      }
      ((void (__fastcall *)(char *, _DWORD *, _QWORD, char *, RECTL *, __int128 *))v112)(
        v116,
        v114,
        0LL,
        v115,
        &v243,
        &v242);
      UMPDReleaseAcquireRFONTSem::~UMPDReleaseAcquireRFONTSem((UMPDReleaseAcquireRFONTSem *)v279);
      v57 = v204;
      p_rclBkGround = &pstro->rclBkGround;
      v118 = pv;
      LODWORD(v119) = v220;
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
          v203 = 0;
          v127 = pgp;
          v206 = pgp;
          v211 = pgp;
          v202 = cGlyphs;
          goto LABEL_267;
        }
        pwszOrg = (int)pstro[4].pwszOrg;
        if ( (pwszOrg & 2) == 0 )
        {
          while ( 1 )
          {
            v119 = pstro[1].cGlyphs;
            v130 = (int)pstro[4].pwszOrg;
            v208 = pstro[1].cGlyphs;
            if ( (v130 & 0x1400) != 0 )
            {
              v131 = STROBJ_bEnumLinked((struct ESTROBJ *)pstro, &v202, &v211);
              v132 = (__int64)v211;
              v133 = v131;
              GlyphData = v202;
              v203 = v131;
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
                  v139 = pstro[1].cGlyphs;
                  if ( v139 && pstro->ulCharInc )
                  {
                    vGetPosInfo((__int64)pstro, v139, &v136->ptl, v138);
                  }
                  pstro[1].cGlyphs += GlyphData;
                  v132 = (__int64)v136;
                  v140 = pstro[1].cGlyphs < pstro->cGlyphs;
                  v202 = GlyphData;
                  v133 = v140;
                  v211 = v136;
                  v203 = v140;
LABEL_222:
                  v119 = v208;
LABEL_223:
                  v206 = (struct _GLYPHPOS *)v132;
                  goto LABEL_224;
                }
              }
              v132 = (__int64)v206;
              GlyphData = 0;
              v119 = v208;
              v133 = 0;
              v202 = 0;
              v203 = 0;
            }
            else
            {
              v132 = (__int64)v206;
              GlyphData = 0;
              v202 = 0;
              v133 = 0;
              v203 = 0;
            }
LABEL_224:
            v205[0] = 0;
            if ( GlyphData )
            {
              v141 = (int)pstro[4].pwszOrg;
              v142 = v119;
              while ( 1 )
              {
                v143 = *(_DWORD *)(v132 + 24LL * v113 + 16);
                v144 = *(_DWORD *)(v132 + 24LL * v113 + 20);
                v145 = v132 + 24LL * v113;
                if ( (v141 & 0x1400) == 0 )
                {
                  if ( v142 )
                  {
                    ulCharInc = pstro->ulCharInc;
                    if ( ulCharInc )
                    {
                      v147 = *(_QWORD *)&pstro[1].rclBkGround.top;
                      v148 = v142 * ulCharInc;
                      v149 = *(_DWORD *)(v147 + 16);
                      if ( (v141 & 0x100) != 0 )
                      {
                        v148 *= 16;
                      }
                      v144 = *(_DWORD *)(v147 + 20);
                      v143 = v149 + v148;
                    }
                  }
                }
                v119 = *(_QWORD *)(v145 + 8);
                v132 = *(_QWORD *)v119;
                v150 = *(_DWORD *)(*(_QWORD *)v119 + 4LL) + v144;
                v151 = v143 + **(_DWORD **)v119;
                if ( v151 >= v221 )
                {
                  v119 = (unsigned int)(v151 + *(_DWORD *)(v132 + 8));
                  if ( (int)v119 <= v222 && v150 >= v225 )
                  {
                    v119 = (unsigned int)(v150 + *(_DWORD *)(v132 + 12));
                    if ( (int)v119 <= v219 )
                    {
                      break;
                    }
                  }
                }
                ++v113;
                ++v142;
                v205[0] = v113;
                if ( v113 >= GlyphData )
                {
                  goto LABEL_239;
                }
                v132 = (__int64)v206;
              }
              if ( v113 < GlyphData )
              {
                cGlyphs = 1;
                if ( v113 + 1 < GlyphData )
                {
                  v152 = v113 + v208 + 1;
                  do
                  {
                    x = v206[v152 - v208].ptl.x;
                    v154 = &v206[v152 - v208];
                    y = v154->ptl.y;
                    if ( ((__int64)pstro[4].pwszOrg & 0x1400) == 0 )
                    {
                      if ( v152 )
                      {
                        v156 = pstro->ulCharInc;
                        if ( v156 )
                        {
                          v157 = *(_QWORD *)&pstro[1].rclBkGround.top;
                          v158 = v156 * v152;
                          if ( ((__int64)pstro[4].pwszOrg & 0x100) != 0 )
                          {
                            v158 *= 16;
                          }
                          y = *(_DWORD *)(v157 + 20);
                          x = *(_DWORD *)(v157 + 16) + v158;
                        }
                      }
                    }
                    pgdf = v154->pgdf;
                    pgb = pgdf->pgb;
                    v161 = pgdf->pgb->ptlOrigin.x + x;
                    v162 = pgdf->pgb->ptlOrigin.y + y;
                    if ( v161 < v221 )
                    {
                      break;
                    }
                    if ( pgb->sizlBitmap.cx + v161 > v222 )
                    {
                      break;
                    }
                    if ( v162 < v225 )
                    {
                      break;
                    }
                    if ( v162 + pgb->sizlBitmap.cy > v219 )
                    {
                      break;
                    }
                    ++v152;
                    ++cGlyphs;
                  }
                  while ( v152 - v208 < GlyphData );
                  v113 = v205[0];
                }
                v163 = v208;
                v164 = (int)pstro[4].pwszOrg;
                v140 = cGlyphs + v113 < GlyphData;
                v126 = v203;
                if ( v140 )
                {
                  v126 = 1;
                }
                v202 = cGlyphs;
                v203 = v126;
                pstro[1].cGlyphs = v113 + cGlyphs + v208;
                v206 += v113;
                v211 = v206;
                if ( (v164 & 0x1400) == 0 && (v163 || v113) && (v165 = pstro->ulCharInc) != 0 )
                {
                  v166 = (v163 + v113) * v165;
                  if ( (v164 & 0x100) != 0 )
                  {
                    v166 *= 16;
                  }
                  v127 = v206;
                  v206->ptl.x = *(_DWORD *)(*(_QWORD *)&pstro[1].rclBkGround.top + 16LL) + v166;
                  v127->ptl.y = *(_DWORD *)(*(_QWORD *)&pstro[1].rclBkGround.top + 20LL);
                }
                else
                {
                  v127 = v206;
                }
                v40 = v212;
LABEL_266:
                v57 = v204;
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
          v211 = (struct _GLYPHPOS *)v132;
          v202 = GlyphData;
          v203 = 0;
          goto LABEL_223;
        }
        if ( (pwszOrg & 0x1400) != 0 )
        {
          v129 = STROBJ_bEnumLinked((struct ESTROBJ *)pstro, &v202, &v211);
          v127 = v211;
          v126 = v129;
          cGlyphs = v202;
          v206 = v211;
          v203 = v129;
          goto LABEL_266;
        }
        v127 = *(struct _GLYPHPOS **)&pstro[1].rclBkGround.top;
        cGlyphs = pstro->cGlyphs;
        v126 = 0;
        v206 = v127;
        v211 = v127;
        v203 = 0;
        v202 = cGlyphs;
LABEL_267:
        if ( cGlyphs )
        {
          si128 = (struct _RECTL)_mm_load_si128((const __m128i *)&_xmm);
          v281 = 0;
          switch ( iDComplexity )
          {
            case 0:
              goto LABEL_284;
            case 1:
              si128 = pcoa->rclBounds;
LABEL_284:
              bExpandAndCopyText(
                v40,
                v210,
                v127,
                cGlyphs,
                v213,
                v209,
                pstro->ulCharInc,
                v16,
                v224,
                p_rclBkGround,
                rop4,
                iSolidColor,
                v57,
                v201,
                &si128,
                v230,
                v199,
                v226,
                v223,
                0LL);
              break;
            case 3:
              if ( (unsigned int)Feature_2022069562__private_IsEnabledDeviceUsageNoInline()
                && (v167 = *((_QWORD *)v40 + 6)) != 0
                && (*(_DWORD *)(v167 + 40) & 0x8000) != 0 )
              {
                v168 = 0;
LABEL_275:
                v169 = pcoa;
                v205[0] = v168 == 0;
                XCLIPOBJ::cEnumStart((XCLIPOBJ *)pcoa, 0, 0, 4u, 0);
                while ( 1 )
                {
                  v170 = XCLIPOBJ::bEnum((XCLIPOBJ *)v169, 0x134u, (char *)&v233, 0LL);
                  v171 = v210;
                  v234[v233].bottom = 0;
                  if ( !(unsigned int)bExpandAndCopyText(
                                        v212,
                                        v171,
                                        v127,
                                        cGlyphs,
                                        v213,
                                        v209,
                                        pstro->ulCharInc,
                                        v16,
                                        v224,
                                        &pstro->rclBkGround,
                                        rop4,
                                        iSolidColor,
                                        v204,
                                        v201,
                                        v234,
                                        v230,
                                        v199,
                                        v226,
                                        v223,
                                        v205) )
                  {
                    break;
                  }
                  v15 = v170 == 0;
                  v169 = pcoa;
                  if ( v15 )
                  {
                    if ( ++v168 >= 2 )
                    {
                      goto LABEL_285;
                    }
                    goto LABEL_275;
                  }
                }
              }
              else
              {
                v172 = pcoa;
                XCLIPOBJ::cEnumStart((XCLIPOBJ *)pcoa, 0, 0, 4u, 0);
                v173 = v209;
                do
                {
                  v174 = XCLIPOBJ::bEnum((XCLIPOBJ *)v172, 0x134u, (char *)&v233, 0LL);
                  v175 = v210;
                  v234[v233].bottom = 0;
                  bExpandAndCopyText(
                    v40,
                    v175,
                    v127,
                    cGlyphs,
                    v213,
                    v173,
                    pstro->ulCharInc,
                    v16,
                    v224,
                    &pstro->rclBkGround,
                    rop4,
                    iSolidColor,
                    v204,
                    v201,
                    v234,
                    v230,
                    v199,
                    v226,
                    v223,
                    0LL);
                  v15 = v174 == 0;
                  v172 = pcoa;
                }
                while ( !v15 );
                v126 = v203;
              }
              break;
          }
        }
LABEL_285:
        v57 = v204;
        p_rclBkGround = &pstro->rclBkGround;
        v118 = pv;
        v132 = 0xFFFFFFFFLL;
        v119 = v220;
        if ( !v126 )
        {
LABEL_286:
          if ( (v201 & 0x10) != 0 )
          {
            v176 = v212;
            v177 = *((_QWORD *)v212 + 6);
            v178 = bUMPDSecurityGateEx(v119, v132);
            v272 = (int *)v271;
            v273[0] = v210;
            v179 = *((_QWORD *)v176 + 6);
            *(_QWORD *)v269 = 0LL;
            v270 = 0;
            if ( v179 && (*(_DWORD *)(v179 + 40) & 0x8000) != 0 && v178 )
            {
              v269[0] = UMPDReleaseRFONTSem((struct RFONTOBJ *)v273, 0LL, &v269[1], &v270, (void **)&v272);
            }
            if ( (*((_DWORD *)v176 + 28) & 0x400) != 0 )
            {
              v180 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))(v177 + 2832);
            }
            else
            {
              v180 = EngCopyBits;
            }
            v181 = (char *)v176 + 24;
            v182 = (char *)v227 + 24;
            if ( !v227 )
            {
              v182 = 0LL;
            }
            if ( !v176 )
            {
              v181 = 0LL;
            }
            ((void (__fastcall *)(char *, char *, CLIPOBJ *, _QWORD, __int128 *, RECTL *))v180)(
              v181,
              v182,
              pcoa,
              0LL,
              &v242,
              &v243);
            if ( v269[0] )
            {
              UMPDAcquireRFONTSem((struct RFONTOBJ *)v273, 0LL, v269[1], v270, v272);
              if ( v272 )
              {
                if ( v272 != (int *)v271 )
                {
                  Win32FreePool(v272);
                }
              }
            }
            v273[0] = 0LL;
            RFONTOBJ::~RFONTOBJ((RFONTOBJ *)v273);
          }
          if ( v200 )
          {
            FreeThreadBufferWithTag((__int64)pv);
          }
          else
          {
            EngFreeUserMem(pv);
          }
          SURFMEM::~SURFMEM((__int64)&v227);
          if ( v236 )
          {
            v47 = v239 - 1 < 0;
            v185 = --v239;
            if ( !v47 )
            {
              do
              {
                vDIBSolidBlt(v235, (struct _RECTL *)&v240[4 * v185], v237, v238->iSolidColor, 0);
                v47 = v239 - 1 < 0;
                v185 = --v239;
              }
              while ( !v47 );
              return 1;
            }
          }
          else
          {
            v186 = bUMPDSecurityGateEx(v184, v183);
            *(_QWORD *)v274 = 0LL;
            v277 = (int *)v276;
            v187 = 0;
            v188 = v235;
            v275 = 0;
            v278[0] = v241;
            v189 = *((_QWORD *)v235 + 6);
            if ( v189 && (*(_DWORD *)(v189 + 40) & 0x8000) != 0 && v186 )
            {
              v187 = UMPDReleaseRFONTSem((struct RFONTOBJ *)v278, 0LL, &v274[1], &v275, (void **)&v277);
              v274[0] = v187;
              v188 = v235;
            }
            v213 = 0LL;
            v190 = (char *)v188 + 24;
            if ( !v188 )
            {
              v190 = 0LL;
            }
            if ( (*((_DWORD *)v188 + 28) & 1) != 0 )
            {
              v191 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *, POINTL *, BRUSHOBJ *, POINTL *, ROP4))(*((_QWORD *)v188 + 6) + 2824LL);
            }
            else
            {
              v191 = EngBitBlt;
            }
            v192 = v240;
            if ( v240 < &v240[4 * v239] )
            {
              do
              {
                ((void (__fastcall *)(char *, _QWORD, _QWORD, struct _CLIPOBJ *, _QWORD, _DWORD *, _QWORD, _QWORD, BRUSHOBJ *, unsigned __int8 **, int))v191)(
                  v190,
                  0LL,
                  0LL,
                  v237,
                  0LL,
                  v192,
                  0LL,
                  0LL,
                  v238,
                  &v213,
                  61680);
                v192 += 4;
              }
              while ( v192 < &v240[4 * v239] );
              v187 = v274[0];
            }
            if ( v187 )
            {
              UMPDAcquireRFONTSem((struct RFONTOBJ *)v278, 0LL, v274[1], v275, v277);
              if ( v277 )
              {
                if ( v277 != (int *)v276 )
                {
                  Win32FreePool(v277);
                }
              }
            }
            v278[0] = 0LL;
            RFONTOBJ::~RFONTOBJ((RFONTOBJ *)v278);
          }
          return 1;
        }
        v40 = v212;
        v113 = 0;
      }
    }
    v40 = v75;
LABEL_187:
    v118 = pv;
    v113 = 0;
    LODWORD(v119) = v220;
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
          LODWORD(v119) = v220;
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
  if ( v200 )
  {
    FreeThreadBufferWithTag((__int64)pv);
  }
  else
  {
    EngFreeUserMem(pv);
  }
  v46 = *ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(v205, 0);
  SURFMEM::~SURFMEM((__int64)&v227);
  if ( v236 )
  {
    v47 = v239 - 1 < 0;
    v81 = --v239;
    if ( v47 )
    {
      return v46;
    }
    do
    {
      vDIBSolidBlt(v235, (struct _RECTL *)&v240[4 * v81], v237, v238->iSolidColor, 0);
      v47 = v239 - 1 < 0;
      v81 = --v239;
    }
    while ( !v47 );
    return v46;
  }
  else
  {
    v82 = bUMPDSecurityGateEx(v80, v79);
    *(_QWORD *)v259 = 0LL;
    v262 = (int *)v261;
    v83 = 0;
    v84 = v235;
    v260 = 0;
    v263[0] = v241;
    v85 = *((_QWORD *)v235 + 6);
    if ( v85 && (*(_DWORD *)(v85 + 40) & 0x8000) != 0 && v82 )
    {
      v83 = UMPDReleaseRFONTSem((struct RFONTOBJ *)v263, 0LL, &v259[1], &v260, (void **)&v262);
      v259[0] = v83;
      v84 = v235;
    }
    v213 = 0LL;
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
    v88 = v240;
    if ( v240 < &v240[4 * v239] )
    {
      do
      {
        ((void (__fastcall *)(char *, _QWORD, _QWORD, struct _CLIPOBJ *, _QWORD, _DWORD *, _QWORD, _QWORD, BRUSHOBJ *, unsigned __int8 **, int))v87)(
          v86,
          0LL,
          0LL,
          v237,
          0LL,
          v88,
          0LL,
          0LL,
          v238,
          &v213,
          61680);
        v88 += 4;
      }
      while ( v88 < &v240[4 * v239] );
      v83 = v259[0];
    }
    if ( v83 )
    {
      UMPDAcquireRFONTSem((struct RFONTOBJ *)v263, 0LL, v259[1], v260, v262);
      if ( v262 )
      {
        if ( v262 != (int *)v261 )
        {
          Win32FreePool(v262);
        }
      }
    }
    v263[0] = 0LL;
    RFONTOBJ::~RFONTOBJ((RFONTOBJ *)v263);
    return v46;
  }
}
