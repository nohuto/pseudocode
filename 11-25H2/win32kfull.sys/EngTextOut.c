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
  ULONG v131; // edx
  bool v132; // cf
  int v133; // ebx
  int v134; // r10d
  LONG x; // eax
  LONG y; // edi
  struct _GLYPHPOS *v137; // rdx
  ULONG ulCharInc; // ecx
  __int64 v139; // rdi
  int v140; // eax
  int v141; // ecx
  GLYPHDEF *pgdf; // rcx
  GLYPHBITS *pgb; // rdx
  int v144; // edi
  int v145; // r8d
  unsigned int v146; // r8d
  LONG v147; // ecx
  struct _GLYPHPOS *v148; // r9
  LONG v149; // edi
  ULONG v150; // eax
  __int64 v151; // rdx
  int v152; // ecx
  GLYPHDEF *v153; // rax
  GLYPHBITS *v154; // rdx
  int v155; // ecx
  int v156; // edi
  ULONG v157; // edx
  int v158; // edi
  ULONG v159; // ecx
  int v160; // ecx
  __int64 v161; // rax
  int v162; // ebx
  CLIPOBJ *v163; // rdi
  int v164; // edi
  struct _FONTOBJ *v165; // rdx
  CLIPOBJ *v166; // rdi
  unsigned int v167; // r14d
  int v168; // edi
  struct _FONTOBJ *v169; // rdx
  struct SURFACE *v170; // rbx
  __int64 v171; // rdi
  int v172; // eax
  __int64 v173; // rcx
  BOOL (__stdcall *v174)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *); // rdi
  char *v175; // rcx
  char *v176; // rdx
  int v177; // eax
  int v178; // edi
  unsigned int v179; // r8d
  struct SURFACE *v180; // rax
  __int64 v181; // rcx
  char *v182; // rsi
  BOOL (__stdcall *v183)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *, POINTL *, BRUSHOBJ *, POINTL *, ROP4); // rdi
  _DWORD *v184; // rbx
  XLATEOBJ *pxlo; // [rsp+20h] [rbp-100h]
  RECTL *prclTrg; // [rsp+28h] [rbp-F8h]
  POINTL *pptlMask; // [rsp+38h] [rbp-E8h]
  struct _POINTL *pbo; // [rsp+40h] [rbp-E0h]
  POINTL *pptlBrush; // [rsp+48h] [rbp-D8h]
  struct _RECTL *rop4; // [rsp+50h] [rbp-D0h]
  unsigned int v191; // [rsp+80h] [rbp-A0h]
  char v192; // [rsp+A0h] [rbp-80h]
  unsigned int v193; // [rsp+A4h] [rbp-7Ch]
  unsigned int v194; // [rsp+A8h] [rbp-78h] BYREF
  int v195; // [rsp+ACh] [rbp-74h]
  int v196; // [rsp+B0h] [rbp-70h]
  int v197[2]; // [rsp+B8h] [rbp-68h] BYREF
  struct _GLYPHPOS *v198; // [rsp+C0h] [rbp-60h]
  PVOID pv; // [rsp+C8h] [rbp-58h]
  ULONG v200; // [rsp+D0h] [rbp-50h]
  unsigned int v201; // [rsp+D4h] [rbp-4Ch]
  struct _FONTOBJ *v202; // [rsp+D8h] [rbp-48h]
  struct _GLYPHPOS *v203; // [rsp+E0h] [rbp-40h] BYREF
  struct SURFACE *v204; // [rsp+E8h] [rbp-38h]
  unsigned __int8 *v205; // [rsp+F0h] [rbp-30h] BYREF
  int v206; // [rsp+F8h] [rbp-28h]
  int v207; // [rsp+FCh] [rbp-24h]
  int iSolidColor; // [rsp+100h] [rbp-20h]
  CLIPOBJ *pcoa; // [rsp+108h] [rbp-18h]
  int iDComplexity; // [rsp+110h] [rbp-10h]
  int v211; // [rsp+114h] [rbp-Ch] BYREF
  unsigned __int64 v212; // [rsp+118h] [rbp-8h]
  int v213; // [rsp+120h] [rbp+0h]
  int v214; // [rsp+124h] [rbp+4h]
  POINTL *v215; // [rsp+128h] [rbp+8h]
  struct SURFACE *v216; // [rsp+130h] [rbp+10h]
  int v217; // [rsp+138h] [rbp+18h]
  struct _BRUSHOBJ *v218; // [rsp+140h] [rbp+20h]
  struct SURFACE *v219; // [rsp+148h] [rbp+28h] BYREF
  char v220; // [rsp+150h] [rbp+30h]
  int v221; // [rsp+154h] [rbp+34h]
  struct _RECTL *v222; // [rsp+158h] [rbp+38h]
  __int128 v223; // [rsp+160h] [rbp+40h] BYREF
  __int128 v224; // [rsp+170h] [rbp+50h]
  int v225; // [rsp+180h] [rbp+60h] BYREF
  struct _RECTL v226[20]; // [rsp+184h] [rbp+64h] BYREF
  struct SURFACE *v227; // [rsp+2D0h] [rbp+1B0h]
  __int64 v228; // [rsp+2D8h] [rbp+1B8h]
  struct _CLIPOBJ *v229; // [rsp+2E0h] [rbp+1C0h]
  BRUSHOBJ *v230; // [rsp+2E8h] [rbp+1C8h]
  int v231; // [rsp+2F0h] [rbp+1D0h]
  _DWORD v232[17]; // [rsp+2F4h] [rbp+1D4h] BYREF
  struct _FONTOBJ *v233; // [rsp+338h] [rbp+218h]
  __int128 v234; // [rsp+340h] [rbp+220h] BYREF
  RECTL v235; // [rsp+350h] [rbp+230h] BYREF
  unsigned int v236[2]; // [rsp+360h] [rbp+240h] BYREF
  unsigned int v237; // [rsp+368h] [rbp+248h] BYREF
  _BYTE v238[44]; // [rsp+36Ch] [rbp+24Ch] BYREF
  int *v239; // [rsp+398h] [rbp+278h] BYREF
  _QWORD v240[2]; // [rsp+3A0h] [rbp+280h] BYREF
  unsigned int v241[2]; // [rsp+3B0h] [rbp+290h] BYREF
  unsigned int v242; // [rsp+3B8h] [rbp+298h] BYREF
  _BYTE v243[44]; // [rsp+3BCh] [rbp+29Ch] BYREF
  int *v244; // [rsp+3E8h] [rbp+2C8h] BYREF
  _QWORD v245[2]; // [rsp+3F0h] [rbp+2D0h] BYREF
  unsigned int v246[2]; // [rsp+400h] [rbp+2E0h] BYREF
  unsigned int v247; // [rsp+408h] [rbp+2E8h] BYREF
  _BYTE v248[44]; // [rsp+40Ch] [rbp+2ECh] BYREF
  int *v249; // [rsp+438h] [rbp+318h] BYREF
  _QWORD v250[2]; // [rsp+440h] [rbp+320h] BYREF
  unsigned int v251[2]; // [rsp+450h] [rbp+330h] BYREF
  unsigned int v252; // [rsp+458h] [rbp+338h] BYREF
  _BYTE v253[44]; // [rsp+45Ch] [rbp+33Ch] BYREF
  int *v254; // [rsp+488h] [rbp+368h] BYREF
  _QWORD v255[2]; // [rsp+490h] [rbp+370h] BYREF
  unsigned int v256[2]; // [rsp+4A0h] [rbp+380h] BYREF
  unsigned int v257; // [rsp+4A8h] [rbp+388h] BYREF
  _BYTE v258[44]; // [rsp+4ACh] [rbp+38Ch] BYREF
  int *v259; // [rsp+4D8h] [rbp+3B8h] BYREF
  _QWORD v260[2]; // [rsp+4E0h] [rbp+3C0h] BYREF
  unsigned int v261[2]; // [rsp+4F0h] [rbp+3D0h] BYREF
  unsigned int v262; // [rsp+4F8h] [rbp+3D8h] BYREF
  _BYTE v263[44]; // [rsp+4FCh] [rbp+3DCh] BYREF
  int *v264; // [rsp+528h] [rbp+408h] BYREF
  _QWORD v265[2]; // [rsp+530h] [rbp+410h] BYREF
  unsigned int v266[2]; // [rsp+540h] [rbp+420h] BYREF
  unsigned int v267; // [rsp+548h] [rbp+428h] BYREF
  _BYTE v268[44]; // [rsp+54Ch] [rbp+42Ch] BYREF
  int *v269; // [rsp+578h] [rbp+458h] BYREF
  _QWORD v270[2]; // [rsp+580h] [rbp+460h] BYREF
  _BYTE v271[80]; // [rsp+590h] [rbp+470h] BYREF
  struct _RECTL si128; // [rsp+5E0h] [rbp+4C0h] BYREF
  int v273; // [rsp+5FCh] [rbp+4DCh]

  v222 = prclExtra;
  v218 = pboFore;
  v202 = pfo;
  v215 = pptlOrg;
  pcoa = pco;
  memset_0(&v225, 0, 0x144uLL);
  v194 = 0;
  v198 = 0LL;
  v203 = 0LL;
  v193 = 0;
  v216 = 0LL;
  v234 = 0LL;
  v12 = 0;
  v235 = 0LL;
  GetTempTextBufferMetrics(pstro, (struct ERECTL *)&v205);
  p_pvScan0 = (signed __int16 *)&pso[-1].pvScan0;
  if ( !pso )
  {
    p_pvScan0 = 0LL;
  }
  v15 = (v202->flFontType & 0x10000) == 0;
  v16 = (struct SURFACE *)p_pvScan0;
  v204 = (struct SURFACE *)p_pvScan0;
  if ( v15 )
  {
    v21 = 0;
  }
  else
  {
    CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread(v202, v13);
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
      v216 = *(struct SURFACE **)(*(_QWORD *)(*(_QWORD *)v20 + 48LL) + 2544LL);
    }
    else
    {
      v216 = (struct SURFACE *)p_pvScan0;
    }
    v21 = p_pvScan0[50] != 0 ? 0x10 : 0;
    v193 = v21;
    if ( _bittest16(p_pvScan0 + 51, 8u) )
    {
      v21 |= 0x80u;
      v193 = v21;
    }
  }
  flFontType = v202->flFontType;
  if ( (flFontType & 2) != 0 )
  {
    return *ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(v197, 0);
  }
  if ( pcoa )
  {
    iDComplexity = pcoa->iDComplexity;
  }
  else
  {
    iDComplexity = 0;
  }
  v196 = -1;
  iSolidColor = v218->iSolidColor;
  if ( (flFontType & 0x10000) != 0 )
  {
    if ( *((_DWORD *)p_pvScan0 + 24) == 3 )
    {
      if ( (unsigned int)bUMPDSecurityGateEx() && !pboOpaque || pboOpaque->iSolidColor == -1 )
      {
        return *ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(v197, 0);
      }
      v21 = v193;
    }
    v23 = v21 | 8;
    v193 = v23;
    v24 = v202->flFontType;
    if ( (v24 & 0x10000000) != 0 )
    {
      right = pstro->rclBkGround.right;
      v193 = v23 | 0x20;
      v12 = 8;
      if ( right > 2147483643 )
      {
        return *ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(v197, 0);
      }
      left = pstro->rclBkGround.left;
      if ( (unsigned int)(right - left + 4) >= 0x7FFFFFFF )
      {
        return *ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(v197, 0);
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
  v28 = pstro->rclBkGround.left - (_DWORD)v205;
  v213 = (int)v205;
  v214 = v206;
  v29 = v12 * (v206 - pstro->rclBkGround.right);
  v30 = v12 * v28;
  v31 = HIDWORD(v205);
  v217 = HIDWORD(v205);
  v32 = ((unsigned int)(v30 + 31) >> 3) & 0x1FFFFFFC;
  v33 = v32 + (((unsigned int)(v29 + 31) >> 3) & 0x1FFFFFFC) + v27;
  v211 = v207;
  v34 = v33 * (unsigned __int64)(unsigned int)(v207 - HIDWORD(v205));
  v201 = v33;
  v212 = v34;
  if ( v34 > 0xFFFFFFFF )
  {
    return *ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(v197, 0);
  }
  if ( (unsigned int)v34 >= 0x10000 )
  {
    v192 = 0;
    v35 = (char *)EngAllocUserMem((unsigned int)v34, 0x6F746547u);
  }
  else
  {
    v192 = 1;
    v35 = (char *)AllocThreadBufferWithTag(v34, 1869899079LL, 32LL);
  }
  pv = v35;
  if ( !v35 )
  {
    return *ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(v197, 0);
  }
  v205 = (unsigned __int8 *)&v35[v201 * (pstro->rclBkGround.top - v31) + v32];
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
    v193 |= (pstro->ulCharInc != 0) | v38 | v37;
  }
  v15 = *((_WORD *)v16 + 50) == 0;
  v39 = v16;
  v227 = v16;
  if ( v15 )
  {
    v228 = *((_QWORD *)v16 + 9);
  }
  else
  {
    v228 = 0LL;
  }
  v40 = pcoa;
  v229 = pcoa;
  v233 = v202;
  v230 = pboOpaque;
  v231 = 0;
  if ( !prclOpaque )
  {
    goto LABEL_108;
  }
  if ( (unsigned int)bUMPDSecurityGateEx() && !pboOpaque )
  {
    if ( v192 )
    {
      FreeThreadBufferWithTag((__int64)pv);
    }
    else
    {
      EngFreeUserMem(pv);
    }
    v41 = *ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(v197, 0);
    if ( v228 == v42 )
    {
      v46 = bUMPDSecurityGateEx();
      *(_QWORD *)v236 = 0LL;
      v237 = 0;
      v239 = (int *)v238;
      v47 = 0;
      v48 = v227;
      v240[0] = v233;
      v49 = *((_QWORD *)v227 + 6);
      if ( v49 && (*(_DWORD *)(v49 + 40) & 0x8000) != 0 && v46 )
      {
        v47 = UMPDReleaseRFONTSem((struct RFONTOBJ *)v240, 0LL, &v236[1], &v237, (void **)&v239);
        v236[0] = v47;
        v48 = v227;
      }
      v205 = 0LL;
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
      v52 = v232;
      if ( v232 < &v232[4 * v231] )
      {
        do
        {
          ((void (__fastcall *)(char *, _QWORD, _QWORD, struct _CLIPOBJ *, _QWORD, _DWORD *, _QWORD, _QWORD, BRUSHOBJ *, unsigned __int8 **, int))v51)(
            v50,
            0LL,
            0LL,
            v229,
            0LL,
            v52,
            0LL,
            0LL,
            v230,
            &v205,
            61680);
          v52 += 4;
        }
        while ( v52 < &v232[4 * v231] );
        v47 = v236[0];
      }
      if ( v47 )
      {
        UMPDAcquireRFONTSem((struct RFONTOBJ *)v240, 0LL, v236[1], v237, v239);
        if ( v239 )
        {
          if ( v239 != (int *)v238 )
          {
            Win32FreePool(v239);
          }
        }
      }
      v240[0] = 0LL;
      RFONTOBJ::~RFONTOBJ((RFONTOBJ *)v240);
    }
    else
    {
      v43 = v231 - 1 < 0;
      v44 = --v231;
      if ( !v43 )
      {
        do
        {
          vDIBSolidBlt(v227, (struct _RECTL *)&v232[4 * v44], v229, v230->iSolidColor, 0);
          v43 = v231 - 1 < 0;
          v44 = --v231;
        }
        while ( !v43 );
        return v41;
      }
    }
    return v41;
  }
  v53 = pboOpaque->iSolidColor;
  v196 = v53;
  if ( v53 == -1 || iSolidColor == -1 )
  {
    if ( (v193 & 0x10) != 0 )
    {
      *(_QWORD *)v197 = v202;
      v63 = bUMPDSecurityGateEx();
      *(_QWORD *)v241 = 0LL;
      v242 = 0;
      v244 = (int *)v243;
      v245[0] = v202;
      v66 = *((_QWORD *)v16 + 6);
      if ( v66 && (*(_DWORD *)(v66 + 40) & 0x8000) != 0 && v63 )
      {
        v241[0] = UMPDReleaseRFONTSem((struct RFONTOBJ *)v245, 0LL, &v241[1], &v242, (void **)&v244);
      }
      TextOutBitBlt(
        v16,
        (struct RFONTOBJ *)v197,
        v64,
        v65,
        v40,
        (struct _XLATEOBJ *)prclTrg,
        prclOpaque,
        pptlMask,
        pbo,
        pboOpaque,
        v215);
      if ( v241[0] )
      {
        UMPDAcquireRFONTSem((struct RFONTOBJ *)v245, 0LL, v241[1], v242, v244);
        if ( v244 )
        {
          if ( v244 != (int *)v243 )
          {
            Win32FreePool(v244);
          }
        }
      }
      v245[0] = 0LL;
      RFONTOBJ::~RFONTOBJ((RFONTOBJ *)v245);
      v67 = v197;
      *(_QWORD *)v197 = 0LL;
    }
    else
    {
      v249 = (int *)v248;
      v250[0] = v202;
      v68 = *((_QWORD *)v16 + 6);
      *(_QWORD *)v246 = 0LL;
      v247 = 0;
      if ( v68 && (*(_DWORD *)(v68 + 40) & 0x8000) != 0 )
      {
        v246[0] = UMPDReleaseRFONTSem((struct RFONTOBJ *)v250, 0LL, &v246[1], &v247, (void **)&v249);
      }
      v69 = (SURFOBJ *)((char *)v16 + 24);
      if ( !v16 )
      {
        v69 = 0LL;
      }
      EngBitBlt(v69, 0LL, 0LL, v40, 0LL, prclOpaque, 0LL, 0LL, pboOpaque, v215, 0xF0F0u);
      if ( v246[0] )
      {
        UMPDAcquireRFONTSem((struct RFONTOBJ *)v250, 0LL, v246[1], v247, v249);
        if ( v249 )
        {
          if ( v249 != (int *)v248 )
          {
            Win32FreePool(v249);
          }
        }
      }
      v67 = (int *)v250;
      v250[0] = 0LL;
    }
    RFONTOBJ::~RFONTOBJ((RFONTOBJ *)v67);
LABEL_108:
    v53 = v196;
    goto LABEL_109;
  }
  top = pstro->rclBkGround.top;
  v55 = prclOpaque->top;
  if ( top <= v55 )
  {
    v56 = v231;
  }
  else
  {
    v232[4 * v231] = prclOpaque->left;
    v232[4 * v231 + 1] = v55;
    v232[4 * v231 + 2] = prclOpaque->right;
    v232[4 * v231 + 3] = top;
    v56 = ++v231;
  }
  v57 = pstro->rclBkGround.left;
  v58 = prclOpaque->left;
  bottom = pstro->rclBkGround.bottom;
  if ( v57 > prclOpaque->left )
  {
    v232[4 * v56] = v58;
    v232[4 * v231 + 1] = top;
    v232[4 * v231 + 2] = v57;
    v232[4 * v231 + 3] = bottom;
    v56 = ++v231;
  }
  v60 = pstro->rclBkGround.right;
  v61 = prclOpaque->right;
  if ( v60 < v61 )
  {
    v232[4 * v56] = v60;
    v232[4 * v231 + 1] = top;
    v232[4 * v231 + 2] = v61;
    v232[4 * v231 + 3] = bottom;
    v56 = ++v231;
  }
  v62 = prclOpaque->bottom;
  if ( bottom < v62 )
  {
    v232[4 * v56] = v58;
    v232[4 * v231 + 1] = bottom;
    v232[4 * v231 + 2] = v61;
    v232[4 * v231++ + 3] = v62;
  }
LABEL_109:
  v219 = 0LL;
  v220 = 0;
  v221 = 0;
  v223 = 0LL;
  v224 = 0LL;
  if ( (v193 & 0x10) == 0 )
  {
    goto LABEL_187;
  }
  v70 = pstro->rclBkGround.top;
  LODWORD(v223) = *((_DWORD *)v16 + 24);
  v71 = v16;
  LODWORD(rop4) = 0;
  LODWORD(pptlBrush) = 0;
  LODWORD(pbo) = 1;
  LODWORD(pptlMask) = 0;
  v72 = pstro->rclBkGround.left & ((v193 >> 3) & 4 | 0xFFFFFFF8);
  DWORD1(v223) = pstro->rclBkGround.right - v72;
  v73 = pstro->rclBkGround.bottom - v70;
  *(_QWORD *)&v224 = 0LL;
  v15 = (*((_DWORD *)v16 + 28) & 0x40000) == 0;
  DWORD2(v223) = v73;
  v74 = 1;
  if ( !v15 )
  {
    v74 = 262145;
  }
  LODWORD(pxlo) = 0;
  DWORD2(v224) = v74;
  if ( (unsigned int)SURFMEM::bCreateDIB(
                       (__int64)&v219,
                       (__int64)&v223,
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
    v16 = v219;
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
    LODWORD(v234) = v86;
    if ( v85 > v87 )
    {
      v87 = v85;
    }
    v235 = rclBkGround;
    v90 = pso->sizlBitmap.cx + v84;
    DWORD1(v234) = v87;
    if ( v90 < v88 )
    {
      v88 = v90;
    }
    v91 = v85 + pso->sizlBitmap.cy;
    DWORD2(v234) = v88;
    v92 = pstro->rclBkGround.bottom;
    if ( v91 < v92 )
    {
      v92 = v91;
    }
    HIDWORD(v234) = v92;
    if ( iDComplexity )
    {
      if ( !(unsigned int)bIntersect((__int64)&v234, (__int64)&pcoa->rclBounds) )
      {
        if ( v192 )
        {
          FreeThreadBufferWithTag((__int64)pv);
        }
        else
        {
          EngFreeUserMem(pv);
        }
        v41 = *ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(&v211, 0);
        v197[0] = v41;
        SURFMEM::~SURFMEM((__int64)&v219);
        if ( v228 )
        {
          v43 = v231 - 1 < 0;
          v93 = --v231;
          if ( v43 )
          {
            return v41;
          }
          do
          {
            vDIBSolidBlt(v227, (struct _RECTL *)&v232[4 * v93], v229, v230->iSolidColor, 0);
            v43 = v231 - 1 < 0;
            v93 = --v231;
          }
          while ( !v43 );
          return v197[0];
        }
        else
        {
          v94 = bUMPDSecurityGateEx();
          *(_QWORD *)v256 = 0LL;
          v257 = 0;
          v259 = (int *)v258;
          v95 = 0;
          v96 = v227;
          v260[0] = v233;
          v97 = *((_QWORD *)v227 + 6);
          if ( v97 && (*(_DWORD *)(v97 + 40) & 0x8000) != 0 && v94 )
          {
            v95 = UMPDReleaseRFONTSem((struct RFONTOBJ *)v260, 0LL, &v256[1], &v257, (void **)&v259);
            v256[0] = v95;
            v96 = v227;
          }
          v205 = 0LL;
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
          v100 = v232;
          if ( v232 < &v232[4 * v231] )
          {
            do
            {
              ((void (__fastcall *)(char *, _QWORD, _QWORD, struct _CLIPOBJ *, _QWORD, _DWORD *, _QWORD, _QWORD, BRUSHOBJ *, unsigned __int8 **, int))v99)(
                v98,
                0LL,
                0LL,
                v229,
                0LL,
                v100,
                0LL,
                0LL,
                v230,
                &v205,
                61680);
              v100 += 4;
            }
            while ( v100 < &v232[4 * v231] );
            v95 = v256[0];
          }
          if ( v95 )
          {
            UMPDAcquireRFONTSem((struct RFONTOBJ *)v260, 0LL, v256[1], v257, v259);
            if ( v259 )
            {
              if ( v259 != (int *)v258 )
              {
                Win32FreePool(v259);
              }
            }
          }
          v260[0] = 0LL;
          RFONTOBJ::~RFONTOBJ((RFONTOBJ *)v260);
          return v41;
        }
      }
      v92 = HIDWORD(v234);
      v88 = DWORD2(v234);
      v87 = DWORD1(v234);
      v86 = v234;
    }
    v53 = v196;
    v235.top = DWORD1(v234) - v70;
    v235.right = DWORD2(v234) - v72;
    v235.bottom = HIDWORD(v234) - v70;
    v235.left = v86 - v72;
    if ( v196 == -1 && v86 < v88 && v87 < v92 )
    {
      v101 = bUMPDSecurityGateEx();
      v39 = v71;
      UMPDReleaseAcquireRFONTSem::UMPDReleaseAcquireRFONTSem((UMPDReleaseAcquireRFONTSem *)v271, v71, v202, v101);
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
      v108 = (char *)v219 + 24;
      if ( !v219 )
      {
        v108 = 0LL;
      }
      ((void (__fastcall *)(char *, _DWORD *, _QWORD, char *, RECTL *, __int128 *))v104)(
        v108,
        v106,
        0LL,
        v107,
        &v235,
        &v234);
      UMPDReleaseAcquireRFONTSem::~UMPDReleaseAcquireRFONTSem((UMPDReleaseAcquireRFONTSem *)v271);
      v53 = v196;
      p_rclBkGround = &pstro->rclBkGround;
      v110 = pv;
      v111 = v212;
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
          v195 = 0;
          v119 = pgp;
          v198 = pgp;
          v203 = pgp;
          v194 = cGlyphs;
          goto LABEL_267;
        }
        pwszOrg = (int)pstro[4].pwszOrg;
        if ( (pwszOrg & 2) == 0 )
        {
          while ( 1 )
          {
            v122 = pstro[1].cGlyphs;
            v123 = (int)pstro[4].pwszOrg;
            v200 = pstro[1].cGlyphs;
            if ( (v123 & 0x1400) != 0 )
            {
              v124 = STROBJ_bEnumLinked((struct ESTROBJ *)pstro, &v194, &v203);
              v125 = v203;
              v126 = v124;
              GlyphData = v194;
              v195 = v124;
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
                  v131 = pstro[1].cGlyphs;
                  if ( v131 && pstro->ulCharInc )
                  {
                    vGetPosInfo((__int64)pstro, v131, &v129->ptl);
                  }
                  pstro[1].cGlyphs += GlyphData;
                  v125 = v129;
                  v132 = pstro[1].cGlyphs < pstro->cGlyphs;
                  v194 = GlyphData;
                  v126 = v132;
                  v203 = v129;
                  v195 = v132;
LABEL_222:
                  LODWORD(v122) = v200;
LABEL_223:
                  v198 = v125;
                  goto LABEL_224;
                }
              }
              v125 = v198;
              GlyphData = 0;
              LODWORD(v122) = v200;
              v126 = 0;
              v194 = 0;
              v195 = 0;
            }
            else
            {
              v125 = v198;
              GlyphData = 0;
              v194 = 0;
              v126 = 0;
              v195 = 0;
            }
LABEL_224:
            v197[0] = 0;
            if ( GlyphData )
            {
              v133 = (int)pstro[4].pwszOrg;
              v134 = v122;
              while ( 1 )
              {
                x = v125[v105].ptl.x;
                y = v125[v105].ptl.y;
                v137 = &v125[v105];
                if ( (v133 & 0x1400) == 0 )
                {
                  if ( v134 )
                  {
                    ulCharInc = pstro->ulCharInc;
                    if ( ulCharInc )
                    {
                      v139 = *(_QWORD *)&pstro[1].rclBkGround.top;
                      v140 = v134 * ulCharInc;
                      v141 = *(_DWORD *)(v139 + 16);
                      if ( (v133 & 0x100) != 0 )
                      {
                        v140 *= 16;
                      }
                      y = *(_DWORD *)(v139 + 20);
                      x = v141 + v140;
                    }
                  }
                }
                pgdf = v137->pgdf;
                pgb = pgdf->pgb;
                v144 = pgdf->pgb->ptlOrigin.y + y;
                v145 = x + pgdf->pgb->ptlOrigin.x;
                if ( v145 >= v213
                  && v145 + pgb->sizlBitmap.cx <= v214
                  && v144 >= v217
                  && v144 + pgb->sizlBitmap.cy <= v211 )
                {
                  break;
                }
                ++v105;
                ++v134;
                v197[0] = v105;
                if ( v105 >= GlyphData )
                {
                  goto LABEL_239;
                }
                v125 = v198;
              }
              if ( v105 < GlyphData )
              {
                cGlyphs = 1;
                if ( v105 + 1 < GlyphData )
                {
                  v146 = v105 + v200 + 1;
                  do
                  {
                    v147 = v198[v146 - v200].ptl.x;
                    v148 = &v198[v146 - v200];
                    v149 = v148->ptl.y;
                    if ( ((__int64)pstro[4].pwszOrg & 0x1400) == 0 )
                    {
                      if ( v146 )
                      {
                        v150 = pstro->ulCharInc;
                        if ( v150 )
                        {
                          v151 = *(_QWORD *)&pstro[1].rclBkGround.top;
                          v152 = v150 * v146;
                          if ( ((__int64)pstro[4].pwszOrg & 0x100) != 0 )
                          {
                            v152 *= 16;
                          }
                          v149 = *(_DWORD *)(v151 + 20);
                          v147 = *(_DWORD *)(v151 + 16) + v152;
                        }
                      }
                    }
                    v153 = v148->pgdf;
                    v154 = v153->pgb;
                    v155 = v153->pgb->ptlOrigin.x + v147;
                    v156 = v153->pgb->ptlOrigin.y + v149;
                    if ( v155 < v213 )
                    {
                      break;
                    }
                    if ( v154->sizlBitmap.cx + v155 > v214 )
                    {
                      break;
                    }
                    if ( v156 < v217 )
                    {
                      break;
                    }
                    if ( v156 + v154->sizlBitmap.cy > v211 )
                    {
                      break;
                    }
                    ++v146;
                    ++cGlyphs;
                  }
                  while ( v146 - v200 < GlyphData );
                  v105 = v197[0];
                }
                v157 = v200;
                v158 = (int)pstro[4].pwszOrg;
                v132 = cGlyphs + v105 < GlyphData;
                v118 = v195;
                if ( v132 )
                {
                  v118 = 1;
                }
                v194 = cGlyphs;
                v195 = v118;
                pstro[1].cGlyphs = v105 + cGlyphs + v200;
                v198 += v105;
                v203 = v198;
                if ( (v158 & 0x1400) == 0 && (v157 || v105) && (v159 = pstro->ulCharInc) != 0 )
                {
                  v160 = (v157 + v105) * v159;
                  if ( (v158 & 0x100) != 0 )
                  {
                    v160 *= 16;
                  }
                  v119 = v198;
                  v198->ptl.x = *(_DWORD *)(*(_QWORD *)&pstro[1].rclBkGround.top + 16LL) + v160;
                  v119->ptl.y = *(_DWORD *)(*(_QWORD *)&pstro[1].rclBkGround.top + 20LL);
                }
                else
                {
                  v119 = v198;
                }
                v39 = v204;
LABEL_266:
                v53 = v196;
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
          v203 = v125;
          v194 = GlyphData;
          v195 = 0;
          goto LABEL_223;
        }
        if ( (pwszOrg & 0x1400) != 0 )
        {
          v121 = STROBJ_bEnumLinked((struct ESTROBJ *)pstro, &v194, &v203);
          v119 = v203;
          v118 = v121;
          cGlyphs = v194;
          v198 = v203;
          v195 = v121;
          goto LABEL_266;
        }
        v119 = *(struct _GLYPHPOS **)&pstro[1].rclBkGround.top;
        cGlyphs = pstro->cGlyphs;
        v118 = 0;
        v198 = v119;
        v203 = v119;
        v195 = 0;
        v194 = cGlyphs;
LABEL_267:
        if ( cGlyphs )
        {
          si128 = (struct _RECTL)_mm_load_si128((const __m128i *)&_xmm);
          v273 = 0;
          switch ( iDComplexity )
          {
            case 0:
              goto LABEL_284;
            case 1:
              si128 = pcoa->rclBounds;
LABEL_284:
              bExpandAndCopyText(
                v39,
                v202,
                v119,
                cGlyphs,
                v205,
                v201,
                pstro->ulCharInc,
                v16,
                v216,
                p_rclBkGround,
                rop4,
                iSolidColor,
                v53,
                v193,
                &si128,
                v222,
                v191,
                v218,
                v215,
                0LL);
              break;
            case 3:
              if ( (unsigned int)Feature_2022069562__private_IsEnabledDeviceUsageNoInline()
                && (v161 = *((_QWORD *)v39 + 6)) != 0
                && (*(_DWORD *)(v161 + 40) & 0x8000) != 0 )
              {
                v162 = 0;
LABEL_275:
                v163 = pcoa;
                v197[0] = v162 == 0;
                XCLIPOBJ::cEnumStart((XCLIPOBJ *)pcoa, 0, 0, 4u, 0);
                while ( 1 )
                {
                  v164 = XCLIPOBJ::bEnum((XCLIPOBJ *)v163, 0x134u, (char *)&v225, 0LL);
                  v165 = v202;
                  v226[v225].bottom = 0;
                  if ( !(unsigned int)bExpandAndCopyText(
                                        v204,
                                        v165,
                                        v119,
                                        cGlyphs,
                                        v205,
                                        v201,
                                        pstro->ulCharInc,
                                        v16,
                                        v216,
                                        &pstro->rclBkGround,
                                        rop4,
                                        iSolidColor,
                                        v196,
                                        v193,
                                        v226,
                                        v222,
                                        v191,
                                        v218,
                                        v215,
                                        v197) )
                  {
                    break;
                  }
                  v15 = v164 == 0;
                  v163 = pcoa;
                  if ( v15 )
                  {
                    if ( ++v162 >= 2 )
                    {
                      goto LABEL_285;
                    }
                    goto LABEL_275;
                  }
                }
              }
              else
              {
                v166 = pcoa;
                XCLIPOBJ::cEnumStart((XCLIPOBJ *)pcoa, 0, 0, 4u, 0);
                v167 = v201;
                do
                {
                  v168 = XCLIPOBJ::bEnum((XCLIPOBJ *)v166, 0x134u, (char *)&v225, 0LL);
                  v169 = v202;
                  v226[v225].bottom = 0;
                  bExpandAndCopyText(
                    v39,
                    v169,
                    v119,
                    cGlyphs,
                    v205,
                    v167,
                    pstro->ulCharInc,
                    v16,
                    v216,
                    &pstro->rclBkGround,
                    rop4,
                    iSolidColor,
                    v196,
                    v193,
                    v226,
                    v222,
                    v191,
                    v218,
                    v215,
                    0LL);
                  v15 = v168 == 0;
                  v166 = pcoa;
                }
                while ( !v15 );
                v118 = v195;
              }
              break;
          }
        }
LABEL_285:
        v53 = v196;
        p_rclBkGround = &pstro->rclBkGround;
        v110 = pv;
        v111 = v212;
        if ( !v118 )
        {
LABEL_286:
          if ( (v193 & 0x10) != 0 )
          {
            v170 = v204;
            v171 = *((_QWORD *)v204 + 6);
            v172 = bUMPDSecurityGateEx();
            v264 = (int *)v263;
            v265[0] = v202;
            v173 = *((_QWORD *)v170 + 6);
            *(_QWORD *)v261 = 0LL;
            v262 = 0;
            if ( v173 && (*(_DWORD *)(v173 + 40) & 0x8000) != 0 && v172 )
            {
              v261[0] = UMPDReleaseRFONTSem((struct RFONTOBJ *)v265, 0LL, &v261[1], &v262, (void **)&v264);
            }
            if ( (*((_DWORD *)v170 + 28) & 0x400) != 0 )
            {
              v174 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))(v171 + 2832);
            }
            else
            {
              v174 = EngCopyBits;
            }
            v175 = (char *)v170 + 24;
            v176 = (char *)v219 + 24;
            if ( !v219 )
            {
              v176 = 0LL;
            }
            if ( !v170 )
            {
              v175 = 0LL;
            }
            ((void (__fastcall *)(char *, char *, CLIPOBJ *, _QWORD, __int128 *, RECTL *))v174)(
              v175,
              v176,
              pcoa,
              0LL,
              &v234,
              &v235);
            if ( v261[0] )
            {
              UMPDAcquireRFONTSem((struct RFONTOBJ *)v265, 0LL, v261[1], v262, v264);
              if ( v264 )
              {
                if ( v264 != (int *)v263 )
                {
                  Win32FreePool(v264);
                }
              }
            }
            v265[0] = 0LL;
            RFONTOBJ::~RFONTOBJ((RFONTOBJ *)v265);
          }
          if ( v192 )
          {
            FreeThreadBufferWithTag((__int64)pv);
          }
          else
          {
            EngFreeUserMem(pv);
          }
          SURFMEM::~SURFMEM((__int64)&v219);
          if ( v228 )
          {
            v43 = v231 - 1 < 0;
            v177 = --v231;
            if ( !v43 )
            {
              do
              {
                vDIBSolidBlt(v227, (struct _RECTL *)&v232[4 * v177], v229, v230->iSolidColor, 0);
                v43 = v231 - 1 < 0;
                v177 = --v231;
              }
              while ( !v43 );
              return 1;
            }
          }
          else
          {
            v178 = bUMPDSecurityGateEx();
            *(_QWORD *)v266 = 0LL;
            v269 = (int *)v268;
            v179 = 0;
            v180 = v227;
            v267 = 0;
            v270[0] = v233;
            v181 = *((_QWORD *)v227 + 6);
            if ( v181 && (*(_DWORD *)(v181 + 40) & 0x8000) != 0 && v178 )
            {
              v179 = UMPDReleaseRFONTSem((struct RFONTOBJ *)v270, 0LL, &v266[1], &v267, (void **)&v269);
              v266[0] = v179;
              v180 = v227;
            }
            v205 = 0LL;
            v182 = (char *)v180 + 24;
            if ( !v180 )
            {
              v182 = 0LL;
            }
            if ( (*((_DWORD *)v180 + 28) & 1) != 0 )
            {
              v183 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *, POINTL *, BRUSHOBJ *, POINTL *, ROP4))(*((_QWORD *)v180 + 6) + 2824LL);
            }
            else
            {
              v183 = EngBitBlt;
            }
            v184 = v232;
            if ( v232 < &v232[4 * v231] )
            {
              do
              {
                ((void (__fastcall *)(char *, _QWORD, _QWORD, struct _CLIPOBJ *, _QWORD, _DWORD *, _QWORD, _QWORD, BRUSHOBJ *, unsigned __int8 **, int))v183)(
                  v182,
                  0LL,
                  0LL,
                  v229,
                  0LL,
                  v184,
                  0LL,
                  0LL,
                  v230,
                  &v205,
                  61680);
                v184 += 4;
              }
              while ( v184 < &v232[4 * v231] );
              v179 = v266[0];
            }
            if ( v179 )
            {
              UMPDAcquireRFONTSem((struct RFONTOBJ *)v270, 0LL, v266[1], v267, v269);
              if ( v269 )
              {
                if ( v269 != (int *)v268 )
                {
                  Win32FreePool(v269);
                }
              }
            }
            v270[0] = 0LL;
            RFONTOBJ::~RFONTOBJ((RFONTOBJ *)v270);
          }
          return 1;
        }
        v39 = v204;
        v105 = 0;
      }
    }
    v39 = v71;
LABEL_187:
    v110 = pv;
    v105 = 0;
    v111 = v212;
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
          v111 = v212;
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
  if ( v192 )
  {
    FreeThreadBufferWithTag((__int64)pv);
  }
  else
  {
    EngFreeUserMem(pv);
  }
  v41 = *ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(v197, 0);
  SURFMEM::~SURFMEM((__int64)&v219);
  if ( v228 )
  {
    v43 = v231 - 1 < 0;
    v75 = --v231;
    if ( v43 )
    {
      return v41;
    }
    do
    {
      vDIBSolidBlt(v227, (struct _RECTL *)&v232[4 * v75], v229, v230->iSolidColor, 0);
      v43 = v231 - 1 < 0;
      v75 = --v231;
    }
    while ( !v43 );
    return v41;
  }
  else
  {
    v76 = bUMPDSecurityGateEx();
    *(_QWORD *)v251 = 0LL;
    v254 = (int *)v253;
    v77 = 0;
    v78 = v227;
    v252 = 0;
    v255[0] = v233;
    v79 = *((_QWORD *)v227 + 6);
    if ( v79 && (*(_DWORD *)(v79 + 40) & 0x8000) != 0 && v76 )
    {
      v77 = UMPDReleaseRFONTSem((struct RFONTOBJ *)v255, 0LL, &v251[1], &v252, (void **)&v254);
      v251[0] = v77;
      v78 = v227;
    }
    v205 = 0LL;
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
    v82 = v232;
    if ( v232 < &v232[4 * v231] )
    {
      do
      {
        ((void (__fastcall *)(char *, _QWORD, _QWORD, struct _CLIPOBJ *, _QWORD, _DWORD *, _QWORD, _QWORD, BRUSHOBJ *, unsigned __int8 **, int))v81)(
          v80,
          0LL,
          0LL,
          v229,
          0LL,
          v82,
          0LL,
          0LL,
          v230,
          &v205,
          61680);
        v82 += 4;
      }
      while ( v82 < &v232[4 * v231] );
      v77 = v251[0];
    }
    if ( v77 )
    {
      UMPDAcquireRFONTSem((struct RFONTOBJ *)v255, 0LL, v251[1], v252, v254);
      if ( v254 )
      {
        if ( v254 != (int *)v253 )
        {
          Win32FreePool(v254);
        }
      }
    }
    v255[0] = 0LL;
    RFONTOBJ::~RFONTOBJ((RFONTOBJ *)v255);
    return v41;
  }
}
