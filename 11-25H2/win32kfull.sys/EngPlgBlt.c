/*
 * XREFs of EngPlgBlt
 * Callers:
 *     ?bRotate@BLTRECORD@@QEAAHAEAVPROXYDCOBJ@1@AEAVSURFMEM@@1KK@Z
 *     ?bRotate@BLTRECORD@@QEAAHAEAVSURFMEM@@K@Z
 *     ?GrepTransparentBlt@@YAHAEAVXDCOBJ@@HHHH0HHHHK@Z
 *     ?RedirPlgBlt@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAUtagCOLORADJUSTMENT@@PEAU_POINTL@@PEAU_POINTFIX@@PEAU_RECTL@@4K@Z
 *     ?SpPlgBlt@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAUtagCOLORADJUSTMENT@@PEAU_POINTL@@PEAU_POINTFIX@@PEAU_RECTL@@4K@Z
 *     EngPlgBlt
 *     GreAlphaBlend
 *     NtGdiEngPlgBlt
 * Callees:
 *     ??0ECLIPOBJ@@QEAA@PEAVREGION@@AEAVERECTL@@H@Z
 *     ??0ECLIPOBJ@@QEAA@XZ
 *     ??0RGNMEMOBJTMP@@QEAA@AEAVEPATHOBJ@@KPEAU_RECTL@@@Z
 *     ??0RGNMEMOBJTMP@@QEAA@XZ
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ??XERECTL@@QEAAAEAV0@AEBU_RECTL@@@Z
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bInitPlgDDA@rotate@@YAHPEAU_PLGDDA@1@PEAU_RECTL@@1PEAU_POINTFIX@@@Z
 *     ?bOffsetAdd@ERECTL@@QEAAHAEBU_POINTL@@H@Z
 *     ?bUMPDSecurityGateEx@@YAHXZ
 *     ?lSizeDDA@rotate@@YAJPEAU_PLGDDA@1@@Z
 *     ?pfnBitBlt@SURFACE@@QEAAP6AHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@ZXZ
 *     ?vAdvYDDA@rotate@@YAXPEAU_PLGDDA@1@@Z
 *     ?vOrder@ERECTL@@QEAAXXZ
 *     ?vPlgWriteAND@rotate@@YAXPEAU_PLGRUN@1@0PEAVSURFACE@@PEAU_CLIPOBJ@@@Z
 *     ?vPlgWriteOR@rotate@@YAXPEAU_PLGRUN@1@0PEAVSURFACE@@PEAU_CLIPOBJ@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     EngEraseSurface
 *     EngPlgBlt
 *     PALLOCMEM
 */

BOOL __stdcall EngPlgBlt(
        SURFOBJ *psoTrg,
        SURFOBJ *psoSrc,
        SURFOBJ *psoMsk,
        CLIPOBJ *pco,
        XLATEOBJ *pxlo,
        COLORADJUSTMENT *pca,
        POINTL *pptlBrushOrg,
        POINTFIX *pptfx,
        RECTL *prcl,
        POINTL *pptl,
        ULONG iMode)
{
  RECTL *v11; // r14
  unsigned __int64 v12; // rsi
  SURFOBJ *v13; // r15
  BOOL v14; // ebx
  PVOID *p_pvScan0; // r9
  BOOL v16; // edi
  int v17; // ecx
  int v18; // eax
  unsigned int v19; // r8d
  __int64 v20; // r9
  char v21; // r13
  Gre::Base *pvScan0_high; // rcx
  LONG pvScan0; // eax
  unsigned __int64 v24; // r12
  struct SURFACE *v25; // r13
  int v26; // eax
  rotate *v27; // rax
  rotate *v28; // r14
  struct rotate::_PLGDDA *v29; // rdx
  unsigned int v30; // eax
  unsigned __int64 v31; // r8
  void (*v32)(rotate *__hidden, struct rotate::_PLGRUN *, struct rotate::_PLGRUN *, struct SURFACE *, struct _CLIPOBJ *); // rax
  LONG top; // edx
  struct _CLIPOBJ *v34; // r8
  POINTL *v35; // rcx
  __int64 v36; // rax
  struct rotate::_PLGDDA *v37; // rdx
  int v38; // r12d
  __int64 v39; // r15
  FIX v40; // edx
  FIX v41; // eax
  struct _RECTL *v42; // r9
  __int64 v43; // r9
  struct SURFACE *v44; // r13
  int v46; // r9d
  __int64 v47; // rdx
  LONG v48; // r13d
  LONG v49; // r11d
  LONG v50; // r12d
  LONG v51; // r14d
  LONG v52; // r10d
  LONG v53; // r9d
  LONG v54; // edx
  LONG v55; // r8d
  int v56; // eax
  BOOL (__stdcall *v57)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *); // r10
  unsigned __int64 v58; // rdx
  ULONG v59; // r8d
  int v60; // ecx
  int v61; // eax
  int v62; // r9d
  int v63; // r10d
  int v64; // r8d
  int v65; // edx
  int (*v66)(struct _SURFOBJ *, struct _SURFOBJ *, struct _SURFOBJ *, struct _CLIPOBJ *, struct _XLATEOBJ *, struct _RECTL *, struct _POINTL *, struct _POINTL *, struct _BRUSHOBJ *, struct _POINTL *, unsigned int); // r11
  __int64 v67; // r8
  unsigned __int64 v68; // rcx
  BOOL (__stdcall *v69)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, COLORADJUSTMENT *, POINTL *, RECTL *, RECTL *, POINTL *, ULONG); // r10
  __int64 v70; // r8
  unsigned __int64 v71; // rcx
  XLATEOBJ *v72; // [rsp+20h] [rbp-508h]
  XLATEOBJ *v73; // [rsp+20h] [rbp-508h]
  POINTFIX *v74; // [rsp+38h] [rbp-4F0h]
  POINTFIX *v75; // [rsp+38h] [rbp-4F0h]
  RECTL *v76; // [rsp+40h] [rbp-4E8h]
  RECTL *v77; // [rsp+40h] [rbp-4E8h]
  POINTL *v78; // [rsp+48h] [rbp-4E0h]
  POINTL *v79; // [rsp+48h] [rbp-4E0h]
  __int64 v80; // [rsp+50h] [rbp-4D8h]
  __int64 v81; // [rsp+50h] [rbp-4D8h]
  char v82; // [rsp+60h] [rbp-4C8h]
  char v83; // [rsp+61h] [rbp-4C7h]
  ULONG v84; // [rsp+64h] [rbp-4C4h]
  LONG v85; // [rsp+64h] [rbp-4C4h]
  struct REGION *v86; // [rsp+68h] [rbp-4C0h] BYREF
  __int64 v87; // [rsp+70h] [rbp-4B8h] BYREF
  int v88; // [rsp+78h] [rbp-4B0h]
  struct _CLIPOBJ *v89; // [rsp+80h] [rbp-4A8h]
  BOOL (__stdcall *v90)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *); // [rsp+88h] [rbp-4A0h]
  struct REGION *v91; // [rsp+90h] [rbp-498h] BYREF
  POINTFIX *v92; // [rsp+98h] [rbp-490h] BYREF
  POINTL *v93; // [rsp+A0h] [rbp-488h]
  __int64 v94; // [rsp+A8h] [rbp-480h] BYREF
  LONG v95; // [rsp+B0h] [rbp-478h]
  LONG v96; // [rsp+B4h] [rbp-474h]
  POINTFIX v97; // [rsp+B8h] [rbp-470h] BYREF
  __int64 v98; // [rsp+C0h] [rbp-468h] BYREF
  struct Gre::Base::SESSION_GLOBALS *v99; // [rsp+C8h] [rbp-460h]
  PVOID *v100; // [rsp+D0h] [rbp-458h]
  POINTFIX *v101; // [rsp+D8h] [rbp-450h]
  rotate *v102; // [rsp+E0h] [rbp-448h]
  unsigned __int64 v103; // [rsp+E8h] [rbp-440h] BYREF
  char v104; // [rsp+F0h] [rbp-438h]
  int v105; // [rsp+F4h] [rbp-434h]
  unsigned __int64 v106; // [rsp+F8h] [rbp-430h] BYREF
  char v107; // [rsp+100h] [rbp-428h]
  int v108; // [rsp+104h] [rbp-424h]
  char *v109; // [rsp+108h] [rbp-420h]
  RECTL *v110; // [rsp+110h] [rbp-418h]
  struct SURFACE *v111; // [rsp+118h] [rbp-410h]
  __int64 v112; // [rsp+120h] [rbp-408h] BYREF
  struct _CLIPOBJ *v113; // [rsp+128h] [rbp-400h]
  SURFOBJ *v114; // [rsp+130h] [rbp-3F8h]
  SURFOBJ *v115; // [rsp+138h] [rbp-3F0h]
  struct rotate::_PLGRUN *(*const near *v116)(struct rotate::_PLGDDA *, struct rotate::_PLGRUN *, unsigned __int8 *, unsigned __int8 *, struct _XLATEOBJ *, int, int, int); // [rsp+140h] [rbp-3E8h]
  SURFOBJ *v117; // [rsp+148h] [rbp-3E0h] BYREF
  char v118; // [rsp+150h] [rbp-3D8h]
  int v119; // [rsp+154h] [rbp-3D4h]
  struct _CLIPOBJ *v120; // [rsp+160h] [rbp-3C8h]
  unsigned __int64 v121; // [rsp+168h] [rbp-3C0h]
  PVOID pvBits; // [rsp+170h] [rbp-3B8h] BYREF
  int v123; // [rsp+178h] [rbp-3B0h] BYREF
  LONG right; // [rsp+17Ch] [rbp-3ACh]
  LONG bottom; // [rsp+180h] [rbp-3A8h]
  int v126; // [rsp+184h] [rbp-3A4h]
  __int64 v127; // [rsp+188h] [rbp-3A0h]
  int v128; // [rsp+190h] [rbp-398h]
  int v129; // [rsp+194h] [rbp-394h]
  int *p_x; // [rsp+198h] [rbp-390h] BYREF
  __int64 v131; // [rsp+1A0h] [rbp-388h]
  __int64 v132; // [rsp+1A8h] [rbp-380h]
  __int16 v133; // [rsp+1B0h] [rbp-378h]
  _DWORD v134[4]; // [rsp+1B8h] [rbp-370h] BYREF
  __int64 v135; // [rsp+1C8h] [rbp-360h]
  int v136; // [rsp+1D0h] [rbp-358h]
  int v137; // [rsp+1D4h] [rbp-354h]
  _QWORD v138[3]; // [rsp+1D8h] [rbp-350h] BYREF
  char v139[8]; // [rsp+1F0h] [rbp-338h] BYREF
  __int64 v140; // [rsp+1F8h] [rbp-330h]
  RECTL v141; // [rsp+270h] [rbp-2B8h] BYREF
  RECTL v142; // [rsp+280h] [rbp-2A8h] BYREF
  __int64 v143; // [rsp+290h] [rbp-298h] BYREF
  int v144; // [rsp+298h] [rbp-290h]
  int v145; // [rsp+29Ch] [rbp-28Ch]
  __int128 v146; // [rsp+2A0h] [rbp-288h] BYREF
  __int128 v147; // [rsp+2B0h] [rbp-278h] BYREF
  _BYTE v148[160]; // [rsp+2C0h] [rbp-268h] BYREF
  _BYTE v149[4]; // [rsp+360h] [rbp-1C8h] BYREF
  char v150[156]; // [rsp+364h] [rbp-1C4h] BYREF
  CLIPOBJ pcoa; // [rsp+400h] [rbp-128h] BYREF
  POINTFIX v152; // [rsp+4A0h] [rbp-88h] BYREF
  struct rotate::_PLGRUN *(*const near *v153)(struct rotate::_PLGDDA *, struct rotate::_PLGRUN *, unsigned __int8 *, unsigned __int8 *, struct _XLATEOBJ *, int, int, int); // [rsp+4A8h] [rbp-80h]
  POINTFIX v154; // [rsp+4B0h] [rbp-78h]
  int v155; // [rsp+4B8h] [rbp-70h]
  int v156; // [rsp+4BCh] [rbp-6Ch]
  FIX x; // [rsp+4C0h] [rbp-68h] BYREF
  int y; // [rsp+4C4h] [rbp-64h]
  int v159; // [rsp+4C8h] [rbp-60h] BYREF
  FIX v160; // [rsp+4CCh] [rbp-5Ch]
  __int64 v161; // [rsp+4D0h] [rbp-58h]
  int v162; // [rsp+4D8h] [rbp-50h]
  FIX v163; // [rsp+4DCh] [rbp-4Ch]

  v111 = (struct SURFACE *)pco;
  v114 = psoSrc;
  v115 = psoTrg;
  *(_QWORD *)&v147 = pco;
  v89 = (struct _CLIPOBJ *)pxlo;
  v101 = pptfx;
  v11 = prcl;
  v86 = (struct REGION *)prcl;
  v93 = pptl;
  v84 = iMode;
  v12 = (unsigned __int64)&psoTrg[-1].pvScan0 & -(__int64)(psoTrg != 0LL);
  v106 = v12;
  v13 = (SURFOBJ *)((unsigned __int64)&psoSrc[-1].pvScan0 & -(__int64)(psoSrc != 0LL));
  v14 = 0;
  p_pvScan0 = &psoMsk[-1].pvScan0;
  if ( !psoMsk )
  {
    p_pvScan0 = 0LL;
  }
  v100 = p_pvScan0;
  v88 = 0;
  if ( iMode != 4 || p_pvScan0 )
  {
    v82 = 0;
    v16 = 1;
  }
  else
  {
    v16 = 1;
    v82 = 1;
  }
  if ( iMode - 1 > 3 )
  {
    return 0;
  }
  v17 = *(_DWORD *)(((unsigned __int64)&psoTrg[-1].pvScan0 & -(__int64)(psoTrg != 0LL)) + 0x60);
  if ( (unsigned int)(v17 - 7) <= 2 )
  {
    return 0;
  }
  v18 = *(_DWORD *)(((unsigned __int64)&psoSrc[-1].pvScan0 & -(__int64)(psoSrc != 0LL)) + 0x60);
  if ( v18 == 9 || v17 == 10 || v18 == 10 )
  {
    return 0;
  }
  ERECTL::vOrder((ERECTL *)prcl);
  if ( v19 < 3 && !v20 && (LODWORD(v13[1].dhpdev) == 1 || *(_DWORD *)(v12 + 96) == 1) )
  {
    v21 = 1;
    v83 = 1;
  }
  else
  {
    v21 = 0;
    v83 = 0;
    if ( v19 < 3 )
    {
      v19 = 3;
    }
    v84 = v19;
  }
  v112 = *(_QWORD *)(v12 + 48);
  pvBits = v13->pvBits;
  v103 = 0LL;
  v104 = 0;
  v105 = 0;
  ECLIPOBJ::ECLIPOBJ((ECLIPOBJ *)v148);
  v142 = 0LL;
  v87 = 0LL;
  v113 = 0LL;
  RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v98);
  pvScan0_high = (Gre::Base *)HIDWORD(v13->pvScan0);
  pvScan0 = (LONG)v13->pvScan0;
  *(_QWORD *)&v141.left = 0LL;
  v141.right = pvScan0;
  v141.bottom = (int)pvScan0_high;
  v99 = Gre::Base::Globals(pvScan0_high);
  if ( pvBits && v13 == *((SURFOBJ **)pvBits + 318) && (*((_DWORD *)pvBits + 10) & 0x20000) != 0 )
  {
    ERECTL::bOffsetAdd((ERECTL *)&v141, (const struct _POINTL *)pvBits + 322, 0);
  }
  if ( !v21 && !*(_WORD *)(v12 + 100) && *(_QWORD *)(v12 + 32) != *(_QWORD *)&v13->sizlBitmap && !v82 )
  {
    v24 = v12;
    v121 = v12;
    v92 = v101;
    v25 = v111;
    v91 = v111;
    v90 = EngCopyBits;
LABEL_20:
    PDEVOBJ::vSync((__int64)&pvBits, (__int64)v114, 0LL, 0LL);
    ERECTL::operator*=(&v141.left, &v11->left);
    if ( v141.left == v141.right || (v26 = 0, v141.top == v141.bottom) )
    {
      v26 = 1;
    }
    if ( v26 )
    {
      v14 = 1;
      goto LABEL_65;
    }
    v117 = 0LL;
    v118 = 0;
    v119 = 0;
    v146 = 0LL;
    if ( WORD2(v13[1].dhpdev) || (unsigned int)(LODWORD(v13[1].dhpdev) - 7) <= 1 )
    {
      v160 = 0;
      v163 = 0;
      y = v141.right - v141.left + 1;
      v159 = v141.bottom - v141.top + 1;
      v161 = 0LL;
      x = *(_DWORD *)(v24 + 96);
      v162 = v13[1].sizlBitmap.cx & 0x40000;
      LODWORD(v80) = 0;
      LODWORD(v78) = 0;
      LODWORD(v76) = 1;
      LODWORD(v74) = 0;
      LODWORD(v72) = 0;
      SURFMEM::bCreateDIB(
        (__int64)&v117,
        (__int64)&x,
        0LL,
        0LL,
        (__int64)v72,
        0LL,
        0LL,
        (__int64)v74,
        (__int64)v76,
        (__int64)v78,
        v80);
      if ( !v117 )
      {
        goto LABEL_145;
      }
      DWORD2(v146) = v141.right - v141.left;
      HIDWORD(v146) = v141.bottom - v141.top;
      if ( (v13[1].sizlBitmap.cx & 0x400) != 0 )
      {
        v90 = (BOOL (__stdcall *)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))*((_QWORD *)pvBits
                                                                                                  + 354);
      }
      ((void (__fastcall *)(unsigned __int64, HDEV *, _QWORD, struct _CLIPOBJ *, __int128 *, RECTL *))v90)(
        (unsigned __int64)&v117->hdev & -(__int64)(v117 != 0LL),
        &v13->hdev,
        0LL,
        v89,
        &v146,
        &v141);
      LODWORD(v146) = v11->left - v141.left;
      DWORD1(v146) = v11->top - v141.top;
      DWORD2(v146) = v11->right - v141.left;
      HIDWORD(v146) = v11->bottom - v141.top;
      v13 = v117;
      v89 = 0LL;
      v120 = 0LL;
      v110 = (RECTL *)&v146;
      v141.right -= v141.left;
      v141.bottom -= v141.top;
      *(_QWORD *)&v141.left = 0LL;
    }
    else
    {
      v120 = v89;
      v110 = v11;
    }
    v115 = v13;
    v138[0] = *(_QWORD *)(v24 + 48);
    PDEVOBJ::vSync((__int64)v138, v24 + 24, 0LL, 0LL);
    v27 = (rotate *)Win32AllocPoolZInit(396LL, 1650946119LL);
    v28 = v27;
    v138[1] = v27;
    if ( !v27 )
    {
LABEL_64:
      SURFMEM::~SURFMEM((__int64)&v117);
      v14 = v88;
LABEL_65:
      RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v98);
      SURFMEM::~SURFMEM((__int64)&v103);
      return v14;
    }
    if ( !(unsigned int)rotate::bInitPlgDDA(v27, (struct rotate::_PLGDDA *)&v141, v110, (struct _RECTL *)v92) )
    {
      goto LABEL_99;
    }
    v116 = (&rotate::apfnRead)[LODWORD(v13[1].dhpdev)];
    v138[2] = v116;
    v30 = rotate::lSizeDDA(v28, v29);
    v31 = v30 * (unsigned __int64)(unsigned int)(v141.right - v141.left + 2);
    if ( v31 > 0xFFFFFFFF || !(_DWORD)v31 )
    {
      goto LABEL_63;
    }
    if ( v83 )
    {
      *(_DWORD *)v28 = 1;
      v32 = funcs_1400C036D[v84 - 1];
    }
    else
    {
      *(_DWORD *)v28 = 0;
      v32 = (void (*)(rotate *__hidden, struct rotate::_PLGRUN *, struct rotate::_PLGRUN *, struct SURFACE *, struct _CLIPOBJ *))(&rotate::apfnWrite)[*(unsigned int *)(v24 + 96)];
    }
    v97 = (POINTFIX)v32;
    v99 = (struct Gre::Base::SESSION_GLOBALS *)v32;
    v102 = (rotate *)PALLOCMEM(v31, 1650946119LL);
    if ( !v102 )
    {
      goto LABEL_63;
    }
    top = v141.top;
    v85 = v141.top;
    v109 = (char *)v13[1].dhsurf + LODWORD(v13[1].hsurf) * v141.top;
    v114 = 0LL;
    if ( !v100 )
    {
      v93 = 0LL;
      goto LABEL_35;
    }
    if ( !(unsigned int)bUMPDSecurityGateEx() || v93 )
    {
      LODWORD(v114) = v141.left + v93->x - v110->left;
      top = v141.top;
      v85 = v141.top;
      v93 = (POINTL *)((char *)v100[10] + *((_DWORD *)v100 + 22) * (v141.top + v93->y - v110->top));
LABEL_35:
      v34 = v89;
      if ( v89 )
      {
        if ( (v89->rclBounds.left & 1) != 0 )
        {
          v34 = 0LL;
        }
        v89 = v34;
        v120 = v34;
      }
      if ( !v25 || !*((_BYTE *)v25 + 20) )
      {
        v60 = *(_DWORD *)(v24 + 60);
        v61 = *(_DWORD *)(v24 + 56);
        v143 = 0LL;
        v144 = v61;
        v145 = v60;
        RGNOBJ::vSet((__int64)&v98, (__int64)&v143);
        XCLIPOBJ::vSetup((__int64)v148, v98, (__int64)&v143, 1LL);
        v25 = (struct SURFACE *)v148;
        v91 = (struct REGION *)v148;
        top = v141.top;
        v85 = v141.top;
        v34 = v89;
      }
      if ( *((_DWORD *)v25 + 1) >= *((_DWORD *)v25 + 3) || *((_DWORD *)v25 + 2) >= *((_DWORD *)v25 + 4) )
      {
        Win32FreePool(v102);
        goto LABEL_63;
      }
      v35 = v93;
      while ( 1 )
      {
        LODWORD(v90) = top;
        if ( top >= v141.bottom )
        {
          break;
        }
        *(_OWORD *)((char *)v28 + 68) = *(_OWORD *)((char *)v28 + 4);
        *(_OWORD *)((char *)v28 + 84) = *(_OWORD *)((char *)v28 + 20);
        *(_OWORD *)((char *)v28 + 100) = *(_OWORD *)((char *)v28 + 36);
        *(_OWORD *)((char *)v28 + 116) = *(_OWORD *)((char *)v28 + 52);
        v36 = ((__int64 (__fastcall *)(rotate *, rotate *, char *, POINTL *, struct _CLIPOBJ *, LONG, LONG, _DWORD))v116)(
                v28,
                v102,
                v109,
                v35,
                v34,
                v141.left,
                v141.right,
                (_DWORD)v114);
        ((void (__fastcall *)(rotate *, __int64, unsigned __int64, struct SURFACE *))v99)(v102, v36, v24, v25);
        rotate::vAdvYDDA(v28, v37);
        v109 += SLODWORD(v13[1].hsurf);
        v35 = v93;
        if ( v93 )
        {
          v35 = (POINTL *)((char *)v93 + *((int *)v100 + 22));
          v93 = v35;
        }
        top = ++v85;
        v34 = v89;
      }
      Win32FreePool(v102);
      if ( v24 != v12 )
      {
        v38 = 0;
        v94 = 0LL;
        LOBYTE(v95) = 0;
        v96 = 0;
        v39 = 0LL;
        if ( *((_DWORD *)v86 + 2) - *(_DWORD *)v86 == v141.right
          && *((_DWORD *)v86 + 3) - *((_DWORD *)v86 + 1) == v141.bottom )
        {
          v38 = 1;
        }
        else
        {
          v126 = 0;
          v129 = 0;
          right = v142.right + 1;
          bottom = v142.bottom + 1;
          v127 = 0LL;
          v123 = 1;
          v128 = *(_DWORD *)(v12 + 112) & 0x40000;
          LODWORD(v80) = 0;
          LODWORD(v78) = 0;
          LODWORD(v76) = 1;
          LODWORD(v74) = 0;
          LODWORD(v72) = 0;
          SURFMEM::bCreateDIB(
            (__int64)&v94,
            (__int64)&v123,
            0LL,
            0LL,
            (__int64)v72,
            0LL,
            0LL,
            (__int64)v74,
            (__int64)v76,
            (__int64)v78,
            v80);
          if ( v94 )
          {
            v106 = 0LL;
            v107 = 0;
            v108 = 0;
            right = v141.right;
            bottom = v141.bottom;
            v127 = 0LL;
            v123 = 1;
            v128 = *(_DWORD *)(v12 + 112) & 0x40000;
            LODWORD(v81) = 0;
            LODWORD(v79) = 0;
            LODWORD(v77) = 1;
            LODWORD(v75) = 0;
            LODWORD(v73) = 0;
            SURFMEM::bCreateDIB(
              (__int64)&v106,
              (__int64)&v123,
              0LL,
              0LL,
              (__int64)v73,
              0LL,
              0LL,
              (__int64)v75,
              (__int64)v77,
              (__int64)v79,
              v81);
            RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v91);
            if ( v106 )
            {
              if ( v91 )
              {
                RGNOBJ::vSet((__int64)&v91, (__int64)&v142);
                ECLIPOBJ::ECLIPOBJ((ECLIPOBJ *)&pcoa, v91, (struct ERECTL *)&v142, 1LL);
                if ( EngEraseSurface((SURFOBJ *)((v94 + 24) & -(__int64)(v94 != 0)), &v142, 0) )
                {
                  if ( EngEraseSurface((SURFOBJ *)((v106 + 24) & -(__int64)(v106 != 0)), &v141, 0xFFFFFFFF)
                    && EngPlgBlt(
                         (SURFOBJ *)((v94 + 24) & -(__int64)(v94 != 0)),
                         (SURFOBJ *)((v106 + 24) & -(__int64)(v106 != 0)),
                         0LL,
                         &pcoa,
                         0LL,
                         0LL,
                         0LL,
                         v92,
                         v110,
                         0LL,
                         3u) )
                  {
                    v39 = v94;
                    v38 = 1;
                  }
                }
              }
            }
            RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v91);
            SURFMEM::~SURFMEM((__int64)&v106);
          }
        }
        PATHMEMOBJ::PATHMEMOBJ((__int64)v139);
        if ( !v38 )
        {
          goto LABEL_62;
        }
        if ( !v140 )
        {
          goto LABEL_62;
        }
        x = v101->x;
        y = v101->y;
        v159 = v101[1].x;
        v160 = v101[1].y;
        v40 = v101[2].x;
        LODWORD(v161) = v40 + v159 - x;
        v41 = v101[2].y;
        HIDWORD(v161) = v41 + v160 - y;
        v162 = v40;
        v163 = v41;
        p_x = &x;
        v131 = 1LL;
        v132 = 0LL;
        v133 = 0;
        if ( !(unsigned __int8)EPATHOBJ::bMoveTo((__int64)v139, 0LL, (__int64)&p_x) )
        {
          goto LABEL_62;
        }
        p_x = &v159;
        v131 = 3LL;
        v132 = 0LL;
        v133 = 0;
        if ( !(unsigned __int8)EPATHOBJ::bPolyLineTo((__int64)v139, 0LL, (__int64)&p_x, 3LL) )
        {
          goto LABEL_62;
        }
        RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v92, (struct EPATHOBJ *)v139, 1LL, v42);
        RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v86);
        if ( v92 && v86 )
        {
          v44 = v111;
          if ( v111 )
          {
            LOBYTE(v43) = 8;
            if ( (unsigned int)RGNOBJ::bMerge((__int64)&v86, (__int64)&v92, (__int64)v111 + 56, v43) )
            {
LABEL_57:
              v147 = *(_OWORD *)((char *)v86 + 52);
              if ( !v44 || (unsigned int)bIntersect((__int64)&v147, (__int64)v44 + 4, (__int64)&v147) )
              {
                ECLIPOBJ::ECLIPOBJ((ECLIPOBJ *)v149, v86, (struct ERECTL *)&v147, 1LL);
                if ( !ERECTL::bEmpty((ERECTL *)v150) )
                {
                  v62 = v87 + v142.left;
                  v142.left += v87;
                  v63 = HIDWORD(v87) + v142.top;
                  v142.top += HIDWORD(v87);
                  v64 = v87 + v142.right;
                  v142.right += v87;
                  v65 = HIDWORD(v87) + v142.bottom;
                  v142.bottom += HIDWORD(v87);
                  v87 = 0LL;
                  ++*(_DWORD *)(v12 + 92);
                  if ( v82 )
                  {
                    v143 = 0LL;
                    v144 = v64 - v62;
                    v145 = v65 - v63;
                    v97 = 0LL;
                    if ( (*(_DWORD *)(v12 + 112) & 2) != 0 )
                    {
                      v69 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, COLORADJUSTMENT *, POINTL *, RECTL *, RECTL *, POINTL *, ULONG))(v112 + 2840);
                    }
                    else
                    {
                      v69 = EngStretchBlt;
                    }
                    v70 = v39 + 24;
                    if ( !v39 )
                    {
                      v70 = 0LL;
                    }
                    v71 = v12 + 24;
                    if ( !v12 )
                    {
                      v71 = 0LL;
                    }
                    ((void (__fastcall *)(unsigned __int64, _QWORD, __int64, _BYTE *, struct _CLIPOBJ *, _QWORD, POINTFIX *, RECTL *, __int64 *, __int64 *, int))v69)(
                      v71,
                      (v103 + 24) & ((unsigned __int128)-(__int128)v103 >> 64),
                      v70,
                      v149,
                      v113,
                      0LL,
                      &v97,
                      &v142,
                      &v143,
                      &v87,
                      4);
                  }
                  else
                  {
                    v66 = SURFACE::pfnBitBlt((SURFACE *)v12);
                    v67 = v39 + 24;
                    if ( !v39 )
                    {
                      v67 = 0LL;
                    }
                    v68 = v12 + 24;
                    if ( !v12 )
                    {
                      v68 = 0LL;
                    }
                    ((void (__fastcall *)(unsigned __int64, unsigned __int64, __int64, _BYTE *, struct _CLIPOBJ *, RECTL *, __int64 *, __int64 *, _QWORD, _QWORD, int))v66)(
                      v68,
                      (v103 + 24) & -(__int64)(v103 != 0),
                      v67,
                      v149,
                      v113,
                      &v142,
                      &v87,
                      &v87,
                      0LL,
                      0LL,
                      v39 != 0 ? 43724 : 52428);
                  }
                }
              }
              v88 = 1;
            }
          }
          else if ( (unsigned int)RGNOBJ::bCopy((__int64)&v86, (__int64)&v92) )
          {
            goto LABEL_57;
          }
        }
        RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v86);
        RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v92);
LABEL_62:
        PATHMEMOBJ::~PATHMEMOBJ((__int64)v139);
        SURFMEM::~SURFMEM((__int64)&v94);
LABEL_63:
        Win32FreePool(v28);
        goto LABEL_64;
      }
LABEL_99:
      v88 = 1;
      goto LABEL_63;
    }
    Win32FreePool(v102);
    Win32FreePool(v28);
LABEL_145:
    SURFMEM::~SURFMEM((__int64)&v117);
    goto LABEL_65;
  }
  v97 = *v101;
  v152 = v97;
  v116 = (struct rotate::_PLGRUN *(*const near *)(struct rotate::_PLGDDA *, struct rotate::_PLGRUN *, unsigned __int8 *, unsigned __int8 *, struct _XLATEOBJ *, int, int, int))v101[1];
  v153 = v116;
  v154 = v101[2];
  v155 = (_DWORD)v116 + v154.x - v97.x;
  v156 = v101[1].y + v101[2].y - v101->y;
  v46 = ((int)v116 <= v155) ^ ((int)v116 > v97.x);
  v47 = (SHIDWORD(v116) <= v156) ^ (unsigned int)(SHIDWORD(v116) > v97.y);
  if ( *(&v152.x + 2 * v46) > *(&v152.x + 2 * (v46 ^ 3LL)) )
  {
    v46 ^= 3u;
  }
  if ( *(&v152.y + 2 * v47) > *(&v152.y + 2 * ((unsigned int)v47 ^ 3LL)) )
  {
    v47 = (unsigned int)v47 ^ 3;
  }
  v48 = (*(&v152.x + 2 * v46) >> 4) - 1;
  v142.left = v48;
  v49 = (*(&v152.y + 2 * v47) >> 4) - 1;
  v142.top = v49;
  v50 = ((*(&v152.x + 2 * (v46 ^ 3LL)) + 15) >> 4) + 1;
  v142.right = v50;
  v51 = ((*(&v152.y + 2 * ((unsigned int)v47 ^ 3LL)) + 15) >> 4) + 1;
  v142.bottom = v51;
  v52 = *(_DWORD *)(v12 + 60);
  v53 = *(_DWORD *)(v12 + 56);
  v54 = 0;
  v94 = 0LL;
  v55 = 0;
  v95 = v53;
  v96 = v52;
  if ( v112 && v12 == *(_QWORD *)(v112 + 2544) && (*(_DWORD *)(v112 + 40) & 0x20000) != 0 )
  {
    ERECTL::bOffsetAdd((ERECTL *)&v94, (const struct _POINTL *)(v112 + 2576), 0);
    v52 = v96;
    v53 = v95;
    v55 = HIDWORD(v94);
    v54 = v94;
  }
  if ( v54 > v48 )
  {
    v48 = v54;
  }
  v142.left = v48;
  if ( v55 > v49 )
  {
    v49 = v55;
  }
  v142.top = v49;
  if ( v53 < v50 )
  {
    v50 = v53;
  }
  v142.right = v50;
  if ( v52 < v51 )
  {
    v51 = v52;
  }
  v142.bottom = v51;
  if ( v50 < v48 )
  {
    v48 = v50;
    v142.left = v50;
  }
  else
  {
    if ( v51 < v49 )
    {
      v49 = v51;
    }
    v142.top = v49;
  }
  if ( v48 == v50 || (v56 = 0, v49 == v51) )
  {
    v56 = 1;
  }
  if ( !v56 )
  {
    if ( !v83
      && !*(_WORD *)(v12 + 100)
      && !v82
      && (v48 > *((_DWORD *)v86 + 2) || v50 < *(_DWORD *)v86 || v49 > *((_DWORD *)v86 + 3) || v51 < *((_DWORD *)v86 + 1)) )
    {
      v24 = v12;
      v121 = v12;
      v92 = v101;
      v25 = v111;
      v91 = v111;
      v90 = EngCopyBits;
LABEL_97:
      v11 = (RECTL *)v86;
      goto LABEL_20;
    }
    v152.x = v97.x - 16 * v48;
    v152.y -= 16 * v49;
    LODWORD(v153) = (_DWORD)v116 - 16 * v48;
    HIDWORD(v153) -= 16 * v49;
    v154.x -= 16 * v48;
    v154.y -= 16 * v49;
    v134[3] = 0;
    v137 = 0;
    v134[1] = v50 - v48 + 1;
    v134[2] = v51 - v49 + 1;
    v135 = 0LL;
    v134[0] = *(_DWORD *)(v12 + 96);
    v136 = *(_DWORD *)(v12 + 112) & 0x40000;
    if ( v83 )
    {
      v134[0] = 1;
    }
    else if ( v82 )
    {
      v134[0] = v13[1].dhpdev;
    }
    LODWORD(v80) = 0;
    LODWORD(v78) = 0;
    LODWORD(v76) = 1;
    LODWORD(v74) = 0;
    LODWORD(v72) = 0;
    SURFMEM::bCreateDIB(
      (__int64)&v103,
      (__int64)v134,
      0LL,
      0LL,
      (__int64)v72,
      0LL,
      0LL,
      (__int64)v74,
      (__int64)v76,
      (__int64)v78,
      v80);
    if ( v103 )
    {
      v87 = *(_QWORD *)&v142.left;
      if ( v98 )
      {
        *(_QWORD *)&v142.left = 0LL;
        v142.right -= v87;
        v142.bottom -= HIDWORD(v87);
        RGNOBJ::vSet((__int64)&v98, (__int64)&v142);
        XCLIPOBJ::vSetup((__int64)v148, v98, (__int64)&v142, 1LL);
        PDEVOBJ::vSync((__int64)&v112, (__int64)v115, 0LL, 0LL);
        if ( v100 )
        {
          v90 = EngCopyBits;
          if ( (*(_DWORD *)(v12 + 112) & 0x400) != 0 )
          {
            v57 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))(v112 + 2832);
          }
          else
          {
            v57 = EngCopyBits;
          }
          v58 = v12 + 24;
          if ( !v12 )
          {
            v58 = 0LL;
          }
          ((void (__fastcall *)(unsigned __int64, unsigned __int64, _QWORD, char *, RECTL *, __int64 *))v57)(
            (v103 + 24) & -(__int64)(v103 != 0),
            v58,
            0LL,
            (char *)v99 + 4552,
            &v142,
            &v87);
        }
        else
        {
          v90 = EngCopyBits;
        }
        if ( !v83 )
        {
          goto LABEL_94;
        }
        v59 = -1;
        if ( v84 != 1 )
        {
          v59 = 0;
        }
        if ( EngEraseSurface((SURFOBJ *)((v103 + 24) & -(__int64)(v103 != 0)), &v142, v59) )
        {
LABEL_94:
          v24 = v103;
          v121 = v103;
          v92 = &v152;
          v25 = (struct SURFACE *)v148;
          v91 = (struct REGION *)v148;
          if ( v83 && LODWORD(v13[1].dhpdev) == 1 || v82 )
          {
            v113 = v89;
            v89 = 0LL;
          }
          else
          {
            v113 = (struct _CLIPOBJ *)((char *)v99 + 4552);
          }
          goto LABEL_97;
        }
      }
    }
    v16 = 0;
  }
  RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v98);
  SURFMEM::~SURFMEM((__int64)&v103);
  return v16;
}
