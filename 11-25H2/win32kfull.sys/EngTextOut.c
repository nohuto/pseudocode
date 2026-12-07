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
  FLONG flAccel; // edx
  int v37; // ecx
  int v38; // eax
  struct SURFACE *v39; // rbx
  CLIPOBJ *v40; // rdi
  int v41; // r14d
  __int64 v42; // rdx
  bool v43; // sf
  int v44; // eax
  int v46; // edi
  unsigned int v47; // r8d
  struct SURFACE *v48; // rax
  __int64 v49; // rcx
  char *v50; // rsi
  BOOL (__stdcall *v51)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *, POINTL *, BRUSHOBJ *, POINTL *, ROP4); // rdi
  _DWORD *v52; // rbx
  unsigned int v53; // r11d
  LONG top; // edx
  LONG v55; // edi
  int v56; // eax
  LONG v57; // edi
  LONG v58; // r8d
  LONG bottom; // ecx
  LONG v60; // r9d
  LONG v61; // edi
  LONG v62; // edx
  int v63; // eax
  struct _SURFOBJ *v64; // r8
  struct _SURFOBJ *v65; // r9
  __int64 v66; // rcx
  int *v67; // rcx
  __int64 v68; // rax
  SURFOBJ *v69; // rcx
  LONG v70; // esi
  struct SURFACE *v71; // r14
  unsigned int v72; // ebx
  int v73; // eax
  int v74; // eax
  int v75; // eax
  int v76; // edi
  unsigned int v77; // r8d
  struct SURFACE *v78; // rax
  __int64 v79; // rcx
  char *v80; // rsi
  BOOL (__stdcall *v81)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *, POINTL *, BRUSHOBJ *, POINTL *, ROP4); // rdi
  _DWORD *v82; // rbx
  __int64 v83; // rdi
  LONG v84; // ecx
  LONG v85; // r10d
  LONG v86; // edx
  LONG v87; // r9d
  LONG v88; // r8d
  RECTL rclBkGround; // xmm0
  LONG v90; // ecx
  LONG v91; // ecx
  LONG v92; // r10d
  int v93; // eax
  int v94; // edi
  unsigned int v95; // r8d
  struct SURFACE *v96; // rax
  __int64 v97; // rcx
  char *v98; // rsi
  BOOL (__stdcall *v99)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *, POINTL *, BRUSHOBJ *, POINTL *, ROP4); // rdi
  _DWORD *v100; // rbx
  int v101; // eax
  Gre::Base *v102; // rcx
  struct Gre::Base::SESSION_GLOBALS *v103; // r9
  BOOL (__stdcall *v104)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *); // rax
  unsigned int v105; // r15d
  _DWORD *v106; // rdx
  char *v107; // r9
  char *v108; // rcx
  RECTL *p_rclBkGround; // r9
  _DWORD *v110; // rax
  unsigned int v111; // ecx
  void *v112; // r8
  unsigned __int64 v113; // rdx
  void *v114; // r8
  unsigned __int64 v115; // rdx
  struct _GLYPHPOS *pgp; // rax
  ULONG cGlyphs; // esi
  int v118; // r14d
  struct _GLYPHPOS *v119; // r15
  int pwszOrg; // eax
  int v121; // eax
  __int64 v122; // rcx
  int v123; // eax
  int v124; // eax
  struct _GLYPHPOS *v125; // rdx
  BOOL v126; // esi
  unsigned int GlyphData; // r14d
  unsigned int v128; // r14d
  struct _GLYPHPOS *v129; // rdi
  struct _FONTOBJ **v130; // rcx
  __int64 v131; // r9
  ULONG v132; // edx
  bool v133; // cf
  int v134; // ebx
  int v135; // r10d
  LONG x; // eax
  LONG y; // edi
  struct _GLYPHPOS *v138; // rdx
  ULONG ulCharInc; // ecx
  __int64 v140; // rdi
  int v141; // eax
  int v142; // ecx
  GLYPHDEF *pgdf; // rcx
  GLYPHBITS *pgb; // rdx
  int v145; // edi
  int v146; // r8d
  unsigned int v147; // r8d
  LONG v148; // ecx
  struct _GLYPHPOS *v149; // r9
  LONG v150; // edi
  ULONG v151; // eax
  __int64 v152; // rdx
  int v153; // ecx
  GLYPHDEF *v154; // rax
  GLYPHBITS *v155; // rdx
  int v156; // ecx
  int v157; // edi
  ULONG v158; // edx
  int v159; // edi
  ULONG v160; // ecx
  int v161; // ecx
  __int64 v162; // rax
  int v163; // ebx
  CLIPOBJ *v164; // rdi
  int v165; // edi
  struct _FONTOBJ *v166; // rdx
  CLIPOBJ *v167; // rdi
  unsigned int v168; // r14d
  int v169; // edi
  struct _FONTOBJ *v170; // rdx
  struct SURFACE *v171; // rbx
  __int64 v172; // rdi
  int v173; // eax
  __int64 v174; // rcx
  BOOL (__stdcall *v175)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *); // rdi
  char *v176; // rcx
  char *v177; // rdx
  int v178; // eax
  int v179; // edi
  unsigned int v180; // r8d
  struct SURFACE *v181; // rax
  __int64 v182; // rcx
  char *v183; // rsi
  BOOL (__stdcall *v184)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *, POINTL *, BRUSHOBJ *, POINTL *, ROP4); // rdi
  _DWORD *v185; // rbx
  XLATEOBJ *pxlo; // [rsp+20h] [rbp-100h]
  RECTL *prclTrg; // [rsp+28h] [rbp-F8h]
  POINTL *pptlMask; // [rsp+38h] [rbp-E8h]
  struct _POINTL *pbo; // [rsp+40h] [rbp-E0h]
  POINTL *pptlBrush; // [rsp+48h] [rbp-D8h]
  struct _RECTL *rop4; // [rsp+50h] [rbp-D0h]
  unsigned int v192; // [rsp+80h] [rbp-A0h]
  char v193; // [rsp+A0h] [rbp-80h]
  unsigned int v194; // [rsp+A4h] [rbp-7Ch]
  unsigned int v195; // [rsp+A8h] [rbp-78h] BYREF
  int v196; // [rsp+ACh] [rbp-74h]
  int v197; // [rsp+B0h] [rbp-70h]
  int v198[2]; // [rsp+B8h] [rbp-68h] BYREF
  struct _GLYPHPOS *v199; // [rsp+C0h] [rbp-60h]
  PVOID pv; // [rsp+C8h] [rbp-58h]
  ULONG v201; // [rsp+D0h] [rbp-50h]
  unsigned int v202; // [rsp+D4h] [rbp-4Ch]
  struct _FONTOBJ *v203; // [rsp+D8h] [rbp-48h]
  struct _GLYPHPOS *v204; // [rsp+E0h] [rbp-40h] BYREF
  struct SURFACE *v205; // [rsp+E8h] [rbp-38h]
  unsigned __int8 *v206; // [rsp+F0h] [rbp-30h] BYREF
  int v207; // [rsp+F8h] [rbp-28h]
  int v208; // [rsp+FCh] [rbp-24h]
  int iSolidColor; // [rsp+100h] [rbp-20h]
  CLIPOBJ *pcoa; // [rsp+108h] [rbp-18h]
  int iDComplexity; // [rsp+110h] [rbp-10h]
  int v212; // [rsp+114h] [rbp-Ch] BYREF
  unsigned __int64 v213; // [rsp+118h] [rbp-8h]
  int v214; // [rsp+120h] [rbp+0h]
  int v215; // [rsp+124h] [rbp+4h]
  POINTL *v216; // [rsp+128h] [rbp+8h]
  struct SURFACE *v217; // [rsp+130h] [rbp+10h]
  int v218; // [rsp+138h] [rbp+18h]
  struct _BRUSHOBJ *v219; // [rsp+140h] [rbp+20h]
  struct SURFACE *v220; // [rsp+148h] [rbp+28h] BYREF
  char v221; // [rsp+150h] [rbp+30h]
  int v222; // [rsp+154h] [rbp+34h]
  struct _RECTL *v223; // [rsp+158h] [rbp+38h]
  __int128 v224; // [rsp+160h] [rbp+40h] BYREF
  __int128 v225; // [rsp+170h] [rbp+50h]
  int v226; // [rsp+180h] [rbp+60h] BYREF
  struct _RECTL v227[20]; // [rsp+184h] [rbp+64h] BYREF
  struct SURFACE *v228; // [rsp+2D0h] [rbp+1B0h]
  __int64 v229; // [rsp+2D8h] [rbp+1B8h]
  struct _CLIPOBJ *v230; // [rsp+2E0h] [rbp+1C0h]
  BRUSHOBJ *v231; // [rsp+2E8h] [rbp+1C8h]
  int v232; // [rsp+2F0h] [rbp+1D0h]
  _DWORD v233[17]; // [rsp+2F4h] [rbp+1D4h] BYREF
  struct _FONTOBJ *v234; // [rsp+338h] [rbp+218h]
  __int128 v235; // [rsp+340h] [rbp+220h] BYREF
  RECTL v236; // [rsp+350h] [rbp+230h] BYREF
  unsigned int v237[2]; // [rsp+360h] [rbp+240h] BYREF
  unsigned int v238; // [rsp+368h] [rbp+248h] BYREF
  _BYTE v239[44]; // [rsp+36Ch] [rbp+24Ch] BYREF
  int *v240; // [rsp+398h] [rbp+278h] BYREF
  _QWORD v241[2]; // [rsp+3A0h] [rbp+280h] BYREF
  unsigned int v242[2]; // [rsp+3B0h] [rbp+290h] BYREF
  unsigned int v243; // [rsp+3B8h] [rbp+298h] BYREF
  _BYTE v244[44]; // [rsp+3BCh] [rbp+29Ch] BYREF
  int *v245; // [rsp+3E8h] [rbp+2C8h] BYREF
  _QWORD v246[2]; // [rsp+3F0h] [rbp+2D0h] BYREF
  unsigned int v247[2]; // [rsp+400h] [rbp+2E0h] BYREF
  unsigned int v248; // [rsp+408h] [rbp+2E8h] BYREF
  _BYTE v249[44]; // [rsp+40Ch] [rbp+2ECh] BYREF
  int *v250; // [rsp+438h] [rbp+318h] BYREF
  _QWORD v251[2]; // [rsp+440h] [rbp+320h] BYREF
  unsigned int v252[2]; // [rsp+450h] [rbp+330h] BYREF
  unsigned int v253; // [rsp+458h] [rbp+338h] BYREF
  _BYTE v254[44]; // [rsp+45Ch] [rbp+33Ch] BYREF
  int *v255; // [rsp+488h] [rbp+368h] BYREF
  _QWORD v256[2]; // [rsp+490h] [rbp+370h] BYREF
  unsigned int v257[2]; // [rsp+4A0h] [rbp+380h] BYREF
  unsigned int v258; // [rsp+4A8h] [rbp+388h] BYREF
  _BYTE v259[44]; // [rsp+4ACh] [rbp+38Ch] BYREF
  int *v260; // [rsp+4D8h] [rbp+3B8h] BYREF
  _QWORD v261[2]; // [rsp+4E0h] [rbp+3C0h] BYREF
  unsigned int v262[2]; // [rsp+4F0h] [rbp+3D0h] BYREF
  unsigned int v263; // [rsp+4F8h] [rbp+3D8h] BYREF
  _BYTE v264[44]; // [rsp+4FCh] [rbp+3DCh] BYREF
  int *v265; // [rsp+528h] [rbp+408h] BYREF
  _QWORD v266[2]; // [rsp+530h] [rbp+410h] BYREF
  unsigned int v267[2]; // [rsp+540h] [rbp+420h] BYREF
  unsigned int v268; // [rsp+548h] [rbp+428h] BYREF
  _BYTE v269[44]; // [rsp+54Ch] [rbp+42Ch] BYREF
  int *v270; // [rsp+578h] [rbp+458h] BYREF
  _QWORD v271[2]; // [rsp+580h] [rbp+460h] BYREF
  _BYTE v272[80]; // [rsp+590h] [rbp+470h] BYREF
  struct _RECTL si128; // [rsp+5E0h] [rbp+4C0h] BYREF
  int v274; // [rsp+5FCh] [rbp+4DCh]

  v223 = prclExtra;
  v219 = pboFore;
  v203 = pfo;
  v216 = pptlOrg;
  pcoa = pco;
  memset_0(&v226, 0, 0x144uLL);
  v195 = 0;
  v199 = 0LL;
  v204 = 0LL;
  v194 = 0;
  v217 = 0LL;
  v235 = 0LL;
  v12 = 0;
  v236 = 0LL;
  GetTempTextBufferMetrics(pstro, (struct ERECTL *)&v206);
  p_pvScan0 = (signed __int16 *)&pso[-1].pvScan0;
  if ( !pso )
  {
    p_pvScan0 = 0LL;
  }
  v15 = (v203->flFontType & 0x10000) == 0;
  v16 = (struct SURFACE *)p_pvScan0;
  v205 = (struct SURFACE *)p_pvScan0;
  if ( v15 )
  {
    v21 = 0;
  }
  else
  {
    CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread(v203, v13);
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
      v217 = *(struct SURFACE **)(*(_QWORD *)(*(_QWORD *)v20 + 48LL) + 2544LL);
    }
    else
    {
      v217 = (struct SURFACE *)p_pvScan0;
    }
    v21 = p_pvScan0[50] != 0 ? 0x10 : 0;
    v194 = v21;
    if ( _bittest16(p_pvScan0 + 51, 8u) )
    {
      v21 |= 0x80u;
      v194 = v21;
    }
  }
  flFontType = v203->flFontType;
  if ( (flFontType & 2) != 0 )
  {
    return *ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(v198, 0);
  }
  if ( pcoa )
  {
    iDComplexity = pcoa->iDComplexity;
  }
  else
  {
    iDComplexity = 0;
  }
  v197 = -1;
  iSolidColor = v219->iSolidColor;
  if ( (flFontType & 0x10000) != 0 )
  {
    if ( *((_DWORD *)p_pvScan0 + 24) == 3 )
    {
      if ( (unsigned int)bUMPDSecurityGateEx() && !pboOpaque || pboOpaque->iSolidColor == -1 )
      {
        return *ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(v198, 0);
      }
      v21 = v194;
    }
    v23 = v21 | 8;
    v194 = v23;
    v24 = v203->flFontType;
    if ( (v24 & 0x10000000) != 0 )
    {
      right = pstro->rclBkGround.right;
      v194 = v23 | 0x20;
      v12 = 8;
      if ( right > 2147483643 )
      {
        return *ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(v198, 0);
      }
      left = pstro->rclBkGround.left;
      if ( (unsigned int)(right - left + 4) >= 0x7FFFFFFF )
      {
        return *ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(v198, 0);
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
  v28 = pstro->rclBkGround.left - (_DWORD)v206;
  v214 = (int)v206;
  v215 = v207;
  v29 = v12 * (v207 - pstro->rclBkGround.right);
  v30 = v12 * v28;
  v31 = HIDWORD(v206);
  v218 = HIDWORD(v206);
  v32 = ((unsigned int)(v30 + 31) >> 3) & 0x1FFFFFFC;
  v33 = v32 + (((unsigned int)(v29 + 31) >> 3) & 0x1FFFFFFC) + v27;
  v212 = v208;
  v34 = v33 * (unsigned __int64)(unsigned int)(v208 - HIDWORD(v206));
  v202 = v33;
  v213 = v34;
  if ( v34 > 0xFFFFFFFF )
  {
    return *ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(v198, 0);
  }
  if ( (unsigned int)v34 >= 0x10000 )
  {
    v193 = 0;
    v35 = (char *)EngAllocUserMem((unsigned int)v34, 0x6F746547u);
  }
  else
  {
    v193 = 1;
    v35 = (char *)AllocThreadBufferWithTag(v34, 1869899079LL, 32LL);
  }
  pv = v35;
  if ( !v35 )
  {
    return *ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(v198, 0);
  }
  v206 = (unsigned __int8 *)&v35[v202 * (pstro->rclBkGround.top - v31) + v32];
  flAccel = pstro->flAccel;
  if ( (flAccel & 0xA) == 2 )
  {
    v37 = 0;
    if ( (flAccel & 0x51) == 0x51 )
    {
      v37 = 4;
    }
    v38 = 0;
    if ( (flAccel & 0x11) != 0x11 )
    {
      v38 = 2;
    }
    v194 |= (pstro->ulCharInc != 0) | v38 | v37;
  }
  v15 = *((_WORD *)v16 + 50) == 0;
  v39 = v16;
  v228 = v16;
  if ( v15 )
  {
    v229 = *((_QWORD *)v16 + 9);
  }
  else
  {
    v229 = 0LL;
  }
  v40 = pcoa;
  v230 = pcoa;
  v234 = v203;
  v231 = pboOpaque;
  v232 = 0;
  if ( !prclOpaque )
  {
    goto LABEL_108;
  }
  if ( (unsigned int)bUMPDSecurityGateEx() && !pboOpaque )
  {
    if ( v193 )
    {
      FreeThreadBufferWithTag((__int64)pv);
    }
    else
    {
      EngFreeUserMem(pv);
    }
    v41 = *ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(v198, 0);
    if ( v229 == v42 )
    {
      v46 = bUMPDSecurityGateEx();
      *(_QWORD *)v237 = 0LL;
      v238 = 0;
      v240 = (int *)v239;
      v47 = 0;
      v48 = v228;
      v241[0] = v234;
      v49 = *((_QWORD *)v228 + 6);
      if ( v49 && (*(_DWORD *)(v49 + 40) & 0x8000) != 0 && v46 )
      {
        v47 = UMPDReleaseRFONTSem((struct RFONTOBJ *)v241, 0LL, &v237[1], &v238, (void **)&v240);
        v237[0] = v47;
        v48 = v228;
      }
      v206 = 0LL;
      v50 = (char *)v48 + 24;
      if ( !v48 )
      {
        v50 = 0LL;
      }
      if ( (*((_DWORD *)v48 + 28) & 1) != 0 )
      {
        v51 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *, POINTL *, BRUSHOBJ *, POINTL *, ROP4))(*((_QWORD *)v48 + 6) + 2824LL);
      }
      else
      {
        v51 = EngBitBlt;
      }
      v52 = v233;
      if ( v233 < &v233[4 * v232] )
      {
        do
        {
          ((void (__fastcall *)(char *, _QWORD, _QWORD, struct _CLIPOBJ *, _QWORD, _DWORD *, _QWORD, _QWORD, BRUSHOBJ *, unsigned __int8 **, int))v51)(
            v50,
            0LL,
            0LL,
            v230,
            0LL,
            v52,
            0LL,
            0LL,
            v231,
            &v206,
            61680);
          v52 += 4;
        }
        while ( v52 < &v233[4 * v232] );
        v47 = v237[0];
      }
      if ( v47 )
      {
        UMPDAcquireRFONTSem((struct RFONTOBJ *)v241, 0LL, v237[1], v238, v240);
        if ( v240 )
        {
          if ( v240 != (int *)v239 )
          {
            Win32FreePool(v240);
          }
        }
      }
      v241[0] = 0LL;
      RFONTOBJ::~RFONTOBJ((RFONTOBJ *)v241);
    }
    else
    {
      v43 = v232 - 1 < 0;
      v44 = --v232;
      if ( !v43 )
      {
        do
        {
          vDIBSolidBlt(v228, (struct _RECTL *)&v233[4 * v44], v230, v231->iSolidColor, 0);
          v43 = v232 - 1 < 0;
          v44 = --v232;
        }
        while ( !v43 );
        return v41;
      }
    }
    return v41;
  }
  v53 = pboOpaque->iSolidColor;
  v197 = v53;
  if ( v53 == -1 || iSolidColor == -1 )
  {
    if ( (v194 & 0x10) != 0 )
    {
      *(_QWORD *)v198 = v203;
      v63 = bUMPDSecurityGateEx();
      *(_QWORD *)v242 = 0LL;
      v243 = 0;
      v245 = (int *)v244;
      v246[0] = v203;
      v66 = *((_QWORD *)v16 + 6);
      if ( v66 && (*(_DWORD *)(v66 + 40) & 0x8000) != 0 && v63 )
      {
        v242[0] = UMPDReleaseRFONTSem((struct RFONTOBJ *)v246, 0LL, &v242[1], &v243, (void **)&v245);
      }
      TextOutBitBlt(
        v16,
        (struct RFONTOBJ *)v198,
        v64,
        v65,
        v40,
        (struct _XLATEOBJ *)prclTrg,
        prclOpaque,
        pptlMask,
        pbo,
        pboOpaque,
        v216);
      if ( v242[0] )
      {
        UMPDAcquireRFONTSem((struct RFONTOBJ *)v246, 0LL, v242[1], v243, v245);
        if ( v245 )
        {
          if ( v245 != (int *)v244 )
          {
            Win32FreePool(v245);
          }
        }
      }
      v246[0] = 0LL;
      RFONTOBJ::~RFONTOBJ((RFONTOBJ *)v246);
      v67 = v198;
      *(_QWORD *)v198 = 0LL;
    }
    else
    {
      v250 = (int *)v249;
      v251[0] = v203;
      v68 = *((_QWORD *)v16 + 6);
      *(_QWORD *)v247 = 0LL;
      v248 = 0;
      if ( v68 && (*(_DWORD *)(v68 + 40) & 0x8000) != 0 )
      {
        v247[0] = UMPDReleaseRFONTSem((struct RFONTOBJ *)v251, 0LL, &v247[1], &v248, (void **)&v250);
      }
      v69 = (SURFOBJ *)((char *)v16 + 24);
      if ( !v16 )
      {
        v69 = 0LL;
      }
      EngBitBlt(v69, 0LL, 0LL, v40, 0LL, prclOpaque, 0LL, 0LL, pboOpaque, v216, 0xF0F0u);
      if ( v247[0] )
      {
        UMPDAcquireRFONTSem((struct RFONTOBJ *)v251, 0LL, v247[1], v248, v250);
        if ( v250 )
        {
          if ( v250 != (int *)v249 )
          {
            Win32FreePool(v250);
          }
        }
      }
      v67 = (int *)v251;
      v251[0] = 0LL;
    }
    RFONTOBJ::~RFONTOBJ((RFONTOBJ *)v67);
LABEL_108:
    v53 = v197;
    goto LABEL_109;
  }
  top = pstro->rclBkGround.top;
  v55 = prclOpaque->top;
  if ( top <= v55 )
  {
    v56 = v232;
  }
  else
  {
    v233[4 * v232] = prclOpaque->left;
    v233[4 * v232 + 1] = v55;
    v233[4 * v232 + 2] = prclOpaque->right;
    v233[4 * v232 + 3] = top;
    v56 = ++v232;
  }
  v57 = pstro->rclBkGround.left;
  v58 = prclOpaque->left;
  bottom = pstro->rclBkGround.bottom;
  if ( v57 > prclOpaque->left )
  {
    v233[4 * v56] = v58;
    v233[4 * v232 + 1] = top;
    v233[4 * v232 + 2] = v57;
    v233[4 * v232 + 3] = bottom;
    v56 = ++v232;
  }
  v60 = pstro->rclBkGround.right;
  v61 = prclOpaque->right;
  if ( v60 < v61 )
  {
    v233[4 * v56] = v60;
    v233[4 * v232 + 1] = top;
    v233[4 * v232 + 2] = v61;
    v233[4 * v232 + 3] = bottom;
    v56 = ++v232;
  }
  v62 = prclOpaque->bottom;
  if ( bottom < v62 )
  {
    v233[4 * v56] = v58;
    v233[4 * v232 + 1] = bottom;
    v233[4 * v232 + 2] = v61;
    v233[4 * v232++ + 3] = v62;
  }
LABEL_109:
  v220 = 0LL;
  v221 = 0;
  v222 = 0;
  v224 = 0LL;
  v225 = 0LL;
  if ( (v194 & 0x10) == 0 )
  {
    goto LABEL_187;
  }
  v70 = pstro->rclBkGround.top;
  LODWORD(v224) = *((_DWORD *)v16 + 24);
  v71 = v16;
  LODWORD(rop4) = 0;
  LODWORD(pptlBrush) = 0;
  LODWORD(pbo) = 1;
  LODWORD(pptlMask) = 0;
  v72 = pstro->rclBkGround.left & ((v194 >> 3) & 4 | 0xFFFFFFF8);
  DWORD1(v224) = pstro->rclBkGround.right - v72;
  v73 = pstro->rclBkGround.bottom - v70;
  *(_QWORD *)&v225 = 0LL;
  v15 = (*((_DWORD *)v16 + 28) & 0x40000) == 0;
  DWORD2(v224) = v73;
  v74 = 1;
  if ( !v15 )
  {
    v74 = 262145;
  }
  LODWORD(pxlo) = 0;
  DWORD2(v225) = v74;
  if ( (unsigned int)SURFMEM::bCreateDIB(
                       (__int64)&v220,
                       (__int64)&v224,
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
    v83 = *((_QWORD *)v16 + 6);
    v16 = v220;
    v84 = 0;
    v85 = 0;
    if ( v71 == *(struct SURFACE **)(v83 + 2544) && (*(_DWORD *)(v83 + 40) & 0x20000) != 0 )
    {
      v84 = *(_DWORD *)(v83 + 2576);
      v85 = *(_DWORD *)(v83 + 2580);
    }
    v86 = pstro->rclBkGround.left;
    v87 = pstro->rclBkGround.top;
    v88 = pstro->rclBkGround.right;
    if ( v84 > v86 )
    {
      v86 = v84;
    }
    rclBkGround = pstro->rclBkGround;
    LODWORD(v235) = v86;
    if ( v85 > v87 )
    {
      v87 = v85;
    }
    v236 = rclBkGround;
    v90 = pso->sizlBitmap.cx + v84;
    DWORD1(v235) = v87;
    if ( v90 < v88 )
    {
      v88 = v90;
    }
    v91 = v85 + pso->sizlBitmap.cy;
    DWORD2(v235) = v88;
    v92 = pstro->rclBkGround.bottom;
    if ( v91 < v92 )
    {
      v92 = v91;
    }
    HIDWORD(v235) = v92;
    if ( iDComplexity )
    {
      if ( !(unsigned int)bIntersect((__int64)&v235, (__int64)&pcoa->rclBounds) )
      {
        if ( v193 )
        {
          FreeThreadBufferWithTag((__int64)pv);
        }
        else
        {
          EngFreeUserMem(pv);
        }
        v41 = *ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(&v212, 0);
        v198[0] = v41;
        SURFMEM::~SURFMEM((__int64)&v220);
        if ( v229 )
        {
          v43 = v232 - 1 < 0;
          v93 = --v232;
          if ( v43 )
          {
            return v41;
          }
          do
          {
            vDIBSolidBlt(v228, (struct _RECTL *)&v233[4 * v93], v230, v231->iSolidColor, 0);
            v43 = v232 - 1 < 0;
            v93 = --v232;
          }
          while ( !v43 );
          return v198[0];
        }
        else
        {
          v94 = bUMPDSecurityGateEx();
          *(_QWORD *)v257 = 0LL;
          v258 = 0;
          v260 = (int *)v259;
          v95 = 0;
          v96 = v228;
          v261[0] = v234;
          v97 = *((_QWORD *)v228 + 6);
          if ( v97 && (*(_DWORD *)(v97 + 40) & 0x8000) != 0 && v94 )
          {
            v95 = UMPDReleaseRFONTSem((struct RFONTOBJ *)v261, 0LL, &v257[1], &v258, (void **)&v260);
            v257[0] = v95;
            v96 = v228;
          }
          v206 = 0LL;
          v98 = (char *)v96 + 24;
          if ( !v96 )
          {
            v98 = 0LL;
          }
          if ( (*((_DWORD *)v96 + 28) & 1) != 0 )
          {
            v99 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *, POINTL *, BRUSHOBJ *, POINTL *, ROP4))(*((_QWORD *)v96 + 6) + 2824LL);
          }
          else
          {
            v99 = EngBitBlt;
          }
          v100 = v233;
          if ( v233 < &v233[4 * v232] )
          {
            do
            {
              ((void (__fastcall *)(char *, _QWORD, _QWORD, struct _CLIPOBJ *, _QWORD, _DWORD *, _QWORD, _QWORD, BRUSHOBJ *, unsigned __int8 **, int))v99)(
                v98,
                0LL,
                0LL,
                v230,
                0LL,
                v100,
                0LL,
                0LL,
                v231,
                &v206,
                61680);
              v100 += 4;
            }
            while ( v100 < &v233[4 * v232] );
            v95 = v257[0];
          }
          if ( v95 )
          {
            UMPDAcquireRFONTSem((struct RFONTOBJ *)v261, 0LL, v257[1], v258, v260);
            if ( v260 )
            {
              if ( v260 != (int *)v259 )
              {
                Win32FreePool(v260);
              }
            }
          }
          v261[0] = 0LL;
          RFONTOBJ::~RFONTOBJ((RFONTOBJ *)v261);
          return v41;
        }
      }
      v92 = HIDWORD(v235);
      v88 = DWORD2(v235);
      v87 = DWORD1(v235);
      v86 = v235;
    }
    v53 = v197;
    v236.top = DWORD1(v235) - v70;
    v236.right = DWORD2(v235) - v72;
    v236.bottom = HIDWORD(v235) - v70;
    v236.left = v86 - v72;
    if ( v197 == -1 && v86 < v88 && v87 < v92 )
    {
      v101 = bUMPDSecurityGateEx();
      v39 = v71;
      UMPDReleaseAcquireRFONTSem::UMPDReleaseAcquireRFONTSem((UMPDReleaseAcquireRFONTSem *)v272, v71, v203, v101);
      v103 = Gre::Base::Globals(v102);
      if ( (*((_DWORD *)v71 + 28) & 0x400) != 0 )
      {
        v104 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))(v83 + 2832);
      }
      else
      {
        v104 = EngCopyBits;
      }
      v105 = 0;
      v106 = (_DWORD *)((char *)v71 + 24);
      if ( !v71 )
      {
        v106 = 0LL;
      }
      v107 = (char *)v103 + 4552;
      v108 = (char *)v220 + 24;
      if ( !v220 )
      {
        v108 = 0LL;
      }
      ((void (__fastcall *)(char *, _DWORD *, _QWORD, char *, RECTL *, __int128 *))v104)(
        v108,
        v106,
        0LL,
        v107,
        &v236,
        &v235);
      UMPDReleaseAcquireRFONTSem::~UMPDReleaseAcquireRFONTSem((UMPDReleaseAcquireRFONTSem *)v272);
      v53 = v197;
      p_rclBkGround = &pstro->rclBkGround;
      v110 = pv;
      v111 = v213;
      *(_QWORD *)&pstro[1].cGlyphs = 0LL;
      while ( 1 )
      {
LABEL_196:
        if ( v53 == -1 )
        {
          v114 = v110;
          v115 = (unsigned __int64)v111 >> 2;
          if ( v115 )
          {
            if ( ((unsigned __int8)v110 & 4) != 0 )
            {
              *v110 = 0;
              if ( !--v115 )
              {
                goto LABEL_203;
              }
              v114 = v110 + 1;
            }
            memset(v114, 0, 8 * (v115 >> 1));
            if ( (v115 & 1) != 0 )
            {
              *((_DWORD *)v114 + v115 - 1) = 0;
            }
          }
        }
LABEL_203:
        pgp = pstro->pgp;
        if ( pgp )
        {
          cGlyphs = pstro->cGlyphs;
          v118 = 0;
          v196 = 0;
          v119 = pgp;
          v199 = pgp;
          v204 = pgp;
          v195 = cGlyphs;
          goto LABEL_267;
        }
        pwszOrg = (int)pstro[4].pwszOrg;
        if ( (pwszOrg & 2) == 0 )
        {
          while ( 1 )
          {
            v122 = pstro[1].cGlyphs;
            v123 = (int)pstro[4].pwszOrg;
            v201 = pstro[1].cGlyphs;
            if ( (v123 & 0x1400) != 0 )
            {
              v124 = STROBJ_bEnumLinked((struct ESTROBJ *)pstro, &v195, &v204);
              v125 = v204;
              v126 = v124;
              GlyphData = v195;
              v196 = v124;
              goto LABEL_222;
            }
            GlyphData = pstro->cGlyphs;
            if ( (v123 & 2) != 0 )
            {
              break;
            }
            v128 = GlyphData - v122;
            if ( v128 )
            {
              v129 = (struct _GLYPHPOS *)(*(_QWORD *)&pstro[1].rclBkGround.top + 24 * v122);
              v130 = *(struct _FONTOBJ ***)&pstro[1].ulCharInc;
              if ( v130 )
              {
                GlyphData = RFONTOBJ::cGetGlyphData(v130, v128, v129);
                if ( GlyphData )
                {
                  v132 = pstro[1].cGlyphs;
                  if ( v132 && pstro->ulCharInc )
                  {
                    vGetPosInfo((__int64)pstro, v132, &v129->ptl, v131);
                  }
                  pstro[1].cGlyphs += GlyphData;
                  v125 = v129;
                  v133 = pstro[1].cGlyphs < pstro->cGlyphs;
                  v195 = GlyphData;
                  v126 = v133;
                  v204 = v129;
                  v196 = v133;
LABEL_222:
                  LODWORD(v122) = v201;
LABEL_223:
                  v199 = v125;
                  goto LABEL_224;
                }
              }
              v125 = v199;
              GlyphData = 0;
              LODWORD(v122) = v201;
              v126 = 0;
              v195 = 0;
              v196 = 0;
            }
            else
            {
              v125 = v199;
              GlyphData = 0;
              v195 = 0;
              v126 = 0;
              v196 = 0;
            }
LABEL_224:
            v198[0] = 0;
            if ( GlyphData )
            {
              v134 = (int)pstro[4].pwszOrg;
              v135 = v122;
              while ( 1 )
              {
                x = v125[v105].ptl.x;
                y = v125[v105].ptl.y;
                v138 = &v125[v105];
                if ( (v134 & 0x1400) == 0 )
                {
                  if ( v135 )
                  {
                    ulCharInc = pstro->ulCharInc;
                    if ( ulCharInc )
                    {
                      v140 = *(_QWORD *)&pstro[1].rclBkGround.top;
                      v141 = v135 * ulCharInc;
                      v142 = *(_DWORD *)(v140 + 16);
                      if ( (v134 & 0x100) != 0 )
                      {
                        v141 *= 16;
                      }
                      y = *(_DWORD *)(v140 + 20);
                      x = v142 + v141;
                    }
                  }
                }
                pgdf = v138->pgdf;
                pgb = pgdf->pgb;
                v145 = pgdf->pgb->ptlOrigin.y + y;
                v146 = x + pgdf->pgb->ptlOrigin.x;
                if ( v146 >= v214
                  && v146 + pgb->sizlBitmap.cx <= v215
                  && v145 >= v218
                  && v145 + pgb->sizlBitmap.cy <= v212 )
                {
                  break;
                }
                ++v105;
                ++v135;
                v198[0] = v105;
                if ( v105 >= GlyphData )
                {
                  goto LABEL_239;
                }
                v125 = v199;
              }
              if ( v105 < GlyphData )
              {
                cGlyphs = 1;
                if ( v105 + 1 < GlyphData )
                {
                  v147 = v105 + v201 + 1;
                  do
                  {
                    v148 = v199[v147 - v201].ptl.x;
                    v149 = &v199[v147 - v201];
                    v150 = v149->ptl.y;
                    if ( ((__int64)pstro[4].pwszOrg & 0x1400) == 0 )
                    {
                      if ( v147 )
                      {
                        v151 = pstro->ulCharInc;
                        if ( v151 )
                        {
                          v152 = *(_QWORD *)&pstro[1].rclBkGround.top;
                          v153 = v151 * v147;
                          if ( ((__int64)pstro[4].pwszOrg & 0x100) != 0 )
                          {
                            v153 *= 16;
                          }
                          v150 = *(_DWORD *)(v152 + 20);
                          v148 = *(_DWORD *)(v152 + 16) + v153;
                        }
                      }
                    }
                    v154 = v149->pgdf;
                    v155 = v154->pgb;
                    v156 = v154->pgb->ptlOrigin.x + v148;
                    v157 = v154->pgb->ptlOrigin.y + v150;
                    if ( v156 < v214 )
                    {
                      break;
                    }
                    if ( v155->sizlBitmap.cx + v156 > v215 )
                    {
                      break;
                    }
                    if ( v157 < v218 )
                    {
                      break;
                    }
                    if ( v157 + v155->sizlBitmap.cy > v212 )
                    {
                      break;
                    }
                    ++v147;
                    ++cGlyphs;
                  }
                  while ( v147 - v201 < GlyphData );
                  v105 = v198[0];
                }
                v158 = v201;
                v159 = (int)pstro[4].pwszOrg;
                v133 = cGlyphs + v105 < GlyphData;
                v118 = v196;
                if ( v133 )
                {
                  v118 = 1;
                }
                v195 = cGlyphs;
                v196 = v118;
                pstro[1].cGlyphs = v105 + cGlyphs + v201;
                v199 += v105;
                v204 = v199;
                if ( (v159 & 0x1400) == 0 && (v158 || v105) && (v160 = pstro->ulCharInc) != 0 )
                {
                  v161 = (v158 + v105) * v160;
                  if ( (v159 & 0x100) != 0 )
                  {
                    v161 *= 16;
                  }
                  v119 = v199;
                  v199->ptl.x = *(_DWORD *)(*(_QWORD *)&pstro[1].rclBkGround.top + 16LL) + v161;
                  v119->ptl.y = *(_DWORD *)(*(_QWORD *)&pstro[1].rclBkGround.top + 20LL);
                }
                else
                {
                  v119 = v199;
                }
                v39 = v205;
LABEL_266:
                v53 = v197;
                p_rclBkGround = &pstro->rclBkGround;
                goto LABEL_267;
              }
            }
LABEL_239:
            if ( !v126 )
            {
              goto LABEL_286;
            }
            v105 = 0;
          }
          v125 = *(struct _GLYPHPOS **)&pstro[1].rclBkGround.top;
          v126 = 0;
          v204 = v125;
          v195 = GlyphData;
          v196 = 0;
          goto LABEL_223;
        }
        if ( (pwszOrg & 0x1400) != 0 )
        {
          v121 = STROBJ_bEnumLinked((struct ESTROBJ *)pstro, &v195, &v204);
          v119 = v204;
          v118 = v121;
          cGlyphs = v195;
          v199 = v204;
          v196 = v121;
          goto LABEL_266;
        }
        v119 = *(struct _GLYPHPOS **)&pstro[1].rclBkGround.top;
        cGlyphs = pstro->cGlyphs;
        v118 = 0;
        v199 = v119;
        v204 = v119;
        v196 = 0;
        v195 = cGlyphs;
LABEL_267:
        if ( cGlyphs )
        {
          si128 = (struct _RECTL)_mm_load_si128((const __m128i *)&_xmm);
          v274 = 0;
          switch ( iDComplexity )
          {
            case 0:
              goto LABEL_284;
            case 1:
              si128 = pcoa->rclBounds;
LABEL_284:
              bExpandAndCopyText(
                v39,
                v203,
                v119,
                cGlyphs,
                v206,
                v202,
                pstro->ulCharInc,
                v16,
                v217,
                p_rclBkGround,
                rop4,
                iSolidColor,
                v53,
                v194,
                &si128,
                v223,
                v192,
                v219,
                v216,
                0LL);
              break;
            case 3:
              if ( (unsigned int)Feature_2022069562__private_IsEnabledDeviceUsageNoInline()
                && (v162 = *((_QWORD *)v39 + 6)) != 0
                && (*(_DWORD *)(v162 + 40) & 0x8000) != 0 )
              {
                v163 = 0;
LABEL_275:
                v164 = pcoa;
                v198[0] = v163 == 0;
                XCLIPOBJ::cEnumStart((XCLIPOBJ *)pcoa, 0, 0, 4u, 0);
                while ( 1 )
                {
                  v165 = XCLIPOBJ::bEnum((XCLIPOBJ *)v164, 0x134u, (char *)&v226, 0LL);
                  v166 = v203;
                  v227[v226].bottom = 0;
                  if ( !(unsigned int)bExpandAndCopyText(
                                        v205,
                                        v166,
                                        v119,
                                        cGlyphs,
                                        v206,
                                        v202,
                                        pstro->ulCharInc,
                                        v16,
                                        v217,
                                        &pstro->rclBkGround,
                                        rop4,
                                        iSolidColor,
                                        v197,
                                        v194,
                                        v227,
                                        v223,
                                        v192,
                                        v219,
                                        v216,
                                        v198) )
                  {
                    break;
                  }
                  v15 = v165 == 0;
                  v164 = pcoa;
                  if ( v15 )
                  {
                    if ( ++v163 >= 2 )
                    {
                      goto LABEL_285;
                    }
                    goto LABEL_275;
                  }
                }
              }
              else
              {
                v167 = pcoa;
                XCLIPOBJ::cEnumStart((XCLIPOBJ *)pcoa, 0, 0, 4u, 0);
                v168 = v202;
                do
                {
                  v169 = XCLIPOBJ::bEnum((XCLIPOBJ *)v167, 0x134u, (char *)&v226, 0LL);
                  v170 = v203;
                  v227[v226].bottom = 0;
                  bExpandAndCopyText(
                    v39,
                    v170,
                    v119,
                    cGlyphs,
                    v206,
                    v168,
                    pstro->ulCharInc,
                    v16,
                    v217,
                    &pstro->rclBkGround,
                    rop4,
                    iSolidColor,
                    v197,
                    v194,
                    v227,
                    v223,
                    v192,
                    v219,
                    v216,
                    0LL);
                  v15 = v169 == 0;
                  v167 = pcoa;
                }
                while ( !v15 );
                v118 = v196;
              }
              break;
          }
        }
LABEL_285:
        v53 = v197;
        p_rclBkGround = &pstro->rclBkGround;
        v110 = pv;
        v111 = v213;
        if ( !v118 )
        {
LABEL_286:
          if ( (v194 & 0x10) != 0 )
          {
            v171 = v205;
            v172 = *((_QWORD *)v205 + 6);
            v173 = bUMPDSecurityGateEx();
            v265 = (int *)v264;
            v266[0] = v203;
            v174 = *((_QWORD *)v171 + 6);
            *(_QWORD *)v262 = 0LL;
            v263 = 0;
            if ( v174 && (*(_DWORD *)(v174 + 40) & 0x8000) != 0 && v173 )
            {
              v262[0] = UMPDReleaseRFONTSem((struct RFONTOBJ *)v266, 0LL, &v262[1], &v263, (void **)&v265);
            }
            if ( (*((_DWORD *)v171 + 28) & 0x400) != 0 )
            {
              v175 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))(v172 + 2832);
            }
            else
            {
              v175 = EngCopyBits;
            }
            v176 = (char *)v171 + 24;
            v177 = (char *)v220 + 24;
            if ( !v220 )
            {
              v177 = 0LL;
            }
            if ( !v171 )
            {
              v176 = 0LL;
            }
            ((void (__fastcall *)(char *, char *, CLIPOBJ *, _QWORD, __int128 *, RECTL *))v175)(
              v176,
              v177,
              pcoa,
              0LL,
              &v235,
              &v236);
            if ( v262[0] )
            {
              UMPDAcquireRFONTSem((struct RFONTOBJ *)v266, 0LL, v262[1], v263, v265);
              if ( v265 )
              {
                if ( v265 != (int *)v264 )
                {
                  Win32FreePool(v265);
                }
              }
            }
            v266[0] = 0LL;
            RFONTOBJ::~RFONTOBJ((RFONTOBJ *)v266);
          }
          if ( v193 )
          {
            FreeThreadBufferWithTag((__int64)pv);
          }
          else
          {
            EngFreeUserMem(pv);
          }
          SURFMEM::~SURFMEM((__int64)&v220);
          if ( v229 )
          {
            v43 = v232 - 1 < 0;
            v178 = --v232;
            if ( !v43 )
            {
              do
              {
                vDIBSolidBlt(v228, (struct _RECTL *)&v233[4 * v178], v230, v231->iSolidColor, 0);
                v43 = v232 - 1 < 0;
                v178 = --v232;
              }
              while ( !v43 );
              return 1;
            }
          }
          else
          {
            v179 = bUMPDSecurityGateEx();
            *(_QWORD *)v267 = 0LL;
            v270 = (int *)v269;
            v180 = 0;
            v181 = v228;
            v268 = 0;
            v271[0] = v234;
            v182 = *((_QWORD *)v228 + 6);
            if ( v182 && (*(_DWORD *)(v182 + 40) & 0x8000) != 0 && v179 )
            {
              v180 = UMPDReleaseRFONTSem((struct RFONTOBJ *)v271, 0LL, &v267[1], &v268, (void **)&v270);
              v267[0] = v180;
              v181 = v228;
            }
            v206 = 0LL;
            v183 = (char *)v181 + 24;
            if ( !v181 )
            {
              v183 = 0LL;
            }
            if ( (*((_DWORD *)v181 + 28) & 1) != 0 )
            {
              v184 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *, POINTL *, BRUSHOBJ *, POINTL *, ROP4))(*((_QWORD *)v181 + 6) + 2824LL);
            }
            else
            {
              v184 = EngBitBlt;
            }
            v185 = v233;
            if ( v233 < &v233[4 * v232] )
            {
              do
              {
                ((void (__fastcall *)(char *, _QWORD, _QWORD, struct _CLIPOBJ *, _QWORD, _DWORD *, _QWORD, _QWORD, BRUSHOBJ *, unsigned __int8 **, int))v184)(
                  v183,
                  0LL,
                  0LL,
                  v230,
                  0LL,
                  v185,
                  0LL,
                  0LL,
                  v231,
                  &v206,
                  61680);
                v185 += 4;
              }
              while ( v185 < &v233[4 * v232] );
              v180 = v267[0];
            }
            if ( v180 )
            {
              UMPDAcquireRFONTSem((struct RFONTOBJ *)v271, 0LL, v267[1], v268, v270);
              if ( v270 )
              {
                if ( v270 != (int *)v269 )
                {
                  Win32FreePool(v270);
                }
              }
            }
            v271[0] = 0LL;
            RFONTOBJ::~RFONTOBJ((RFONTOBJ *)v271);
          }
          return 1;
        }
        v39 = v205;
        v105 = 0;
      }
    }
    v39 = v71;
LABEL_187:
    v110 = pv;
    v105 = 0;
    v111 = v213;
    *(_QWORD *)&pstro[1].cGlyphs = 0LL;
    if ( v53 != -1 )
    {
      v112 = v110;
      v113 = (unsigned __int64)v111 >> 2;
      if ( v113 )
      {
        if ( ((unsigned __int8)v110 & 4) == 0 )
        {
          goto LABEL_192;
        }
        *v110 = 0;
        if ( --v113 )
        {
          v112 = v110 + 1;
LABEL_192:
          memset(v112, 0, 8 * (v113 >> 1));
          v111 = v213;
          v110 = pv;
          if ( (v113 & 1) != 0 )
          {
            *((_DWORD *)v112 + v113 - 1) = 0;
          }
        }
      }
    }
    p_rclBkGround = &pstro->rclBkGround;
    goto LABEL_196;
  }
  if ( v193 )
  {
    FreeThreadBufferWithTag((__int64)pv);
  }
  else
  {
    EngFreeUserMem(pv);
  }
  v41 = *ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(v198, 0);
  SURFMEM::~SURFMEM((__int64)&v220);
  if ( v229 )
  {
    v43 = v232 - 1 < 0;
    v75 = --v232;
    if ( v43 )
    {
      return v41;
    }
    do
    {
      vDIBSolidBlt(v228, (struct _RECTL *)&v233[4 * v75], v230, v231->iSolidColor, 0);
      v43 = v232 - 1 < 0;
      v75 = --v232;
    }
    while ( !v43 );
    return v41;
  }
  else
  {
    v76 = bUMPDSecurityGateEx();
    *(_QWORD *)v252 = 0LL;
    v255 = (int *)v254;
    v77 = 0;
    v78 = v228;
    v253 = 0;
    v256[0] = v234;
    v79 = *((_QWORD *)v228 + 6);
    if ( v79 && (*(_DWORD *)(v79 + 40) & 0x8000) != 0 && v76 )
    {
      v77 = UMPDReleaseRFONTSem((struct RFONTOBJ *)v256, 0LL, &v252[1], &v253, (void **)&v255);
      v252[0] = v77;
      v78 = v228;
    }
    v206 = 0LL;
    v80 = (char *)v78 + 24;
    if ( !v78 )
    {
      v80 = 0LL;
    }
    if ( (*((_DWORD *)v78 + 28) & 1) != 0 )
    {
      v81 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *, POINTL *, BRUSHOBJ *, POINTL *, ROP4))(*((_QWORD *)v78 + 6) + 2824LL);
    }
    else
    {
      v81 = EngBitBlt;
    }
    v82 = v233;
    if ( v233 < &v233[4 * v232] )
    {
      do
      {
        ((void (__fastcall *)(char *, _QWORD, _QWORD, struct _CLIPOBJ *, _QWORD, _DWORD *, _QWORD, _QWORD, BRUSHOBJ *, unsigned __int8 **, int))v81)(
          v80,
          0LL,
          0LL,
          v230,
          0LL,
          v82,
          0LL,
          0LL,
          v231,
          &v206,
          61680);
        v82 += 4;
      }
      while ( v82 < &v233[4 * v232] );
      v77 = v252[0];
    }
    if ( v77 )
    {
      UMPDAcquireRFONTSem((struct RFONTOBJ *)v256, 0LL, v252[1], v253, v255);
      if ( v255 )
      {
        if ( v255 != (int *)v254 )
        {
          Win32FreePool(v255);
        }
      }
    }
    v256[0] = 0LL;
    RFONTOBJ::~RFONTOBJ((RFONTOBJ *)v256);
    return v41;
  }
}
