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
  __int64 v33; // rcx
  LONG top; // edx
  struct _CLIPOBJ *v35; // r8
  POINTL *v36; // rcx
  __int64 v37; // rax
  struct rotate::_PLGDDA *v38; // rdx
  int v39; // r12d
  __int64 v40; // r15
  FIX v41; // edx
  FIX v42; // eax
  struct _RECTL *v43; // r9
  __int64 v44; // r9
  struct SURFACE *v45; // r13
  int v47; // r9d
  __int64 v48; // rdx
  LONG v49; // r13d
  LONG v50; // r11d
  LONG v51; // r12d
  LONG v52; // r14d
  LONG v53; // r10d
  LONG v54; // r9d
  LONG v55; // edx
  LONG v56; // r8d
  int v57; // eax
  BOOL (__stdcall *v58)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *); // r10
  unsigned __int64 v59; // rdx
  ULONG v60; // r8d
  int v61; // ecx
  int v62; // eax
  int v63; // r9d
  int v64; // r10d
  int v65; // r8d
  int v66; // edx
  int (*v67)(struct _SURFOBJ *, struct _SURFOBJ *, struct _SURFOBJ *, struct _CLIPOBJ *, struct _XLATEOBJ *, struct _RECTL *, struct _POINTL *, struct _POINTL *, struct _BRUSHOBJ *, struct _POINTL *, unsigned int); // r11
  __int64 v68; // r8
  unsigned __int64 v69; // rcx
  BOOL (__stdcall *v70)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, COLORADJUSTMENT *, POINTL *, RECTL *, RECTL *, POINTL *, ULONG); // r10
  __int64 v71; // r8
  unsigned __int64 v72; // rcx
  XLATEOBJ *v73; // [rsp+20h] [rbp-508h]
  XLATEOBJ *v74; // [rsp+20h] [rbp-508h]
  POINTFIX *v75; // [rsp+38h] [rbp-4F0h]
  POINTFIX *v76; // [rsp+38h] [rbp-4F0h]
  RECTL *v77; // [rsp+40h] [rbp-4E8h]
  RECTL *v78; // [rsp+40h] [rbp-4E8h]
  POINTL *v79; // [rsp+48h] [rbp-4E0h]
  POINTL *v80; // [rsp+48h] [rbp-4E0h]
  __int64 v81; // [rsp+50h] [rbp-4D8h]
  __int64 v82; // [rsp+50h] [rbp-4D8h]
  char v83; // [rsp+60h] [rbp-4C8h]
  char v84; // [rsp+61h] [rbp-4C7h]
  ULONG v85; // [rsp+64h] [rbp-4C4h]
  LONG v86; // [rsp+64h] [rbp-4C4h]
  struct REGION *v87; // [rsp+68h] [rbp-4C0h] BYREF
  __int64 v88; // [rsp+70h] [rbp-4B8h] BYREF
  int v89; // [rsp+78h] [rbp-4B0h]
  struct _CLIPOBJ *v90; // [rsp+80h] [rbp-4A8h]
  BOOL (__stdcall *v91)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *); // [rsp+88h] [rbp-4A0h]
  struct REGION *v92; // [rsp+90h] [rbp-498h] BYREF
  POINTFIX *v93; // [rsp+98h] [rbp-490h] BYREF
  POINTL *v94; // [rsp+A0h] [rbp-488h]
  __int64 v95; // [rsp+A8h] [rbp-480h] BYREF
  LONG v96; // [rsp+B0h] [rbp-478h]
  LONG v97; // [rsp+B4h] [rbp-474h]
  POINTFIX v98; // [rsp+B8h] [rbp-470h] BYREF
  __int64 v99; // [rsp+C0h] [rbp-468h] BYREF
  struct Gre::Base::SESSION_GLOBALS *v100; // [rsp+C8h] [rbp-460h]
  PVOID *v101; // [rsp+D0h] [rbp-458h]
  POINTFIX *v102; // [rsp+D8h] [rbp-450h]
  rotate *v103; // [rsp+E0h] [rbp-448h]
  unsigned __int64 v104; // [rsp+E8h] [rbp-440h] BYREF
  char v105; // [rsp+F0h] [rbp-438h]
  int v106; // [rsp+F4h] [rbp-434h]
  unsigned __int64 v107; // [rsp+F8h] [rbp-430h] BYREF
  char v108; // [rsp+100h] [rbp-428h]
  int v109; // [rsp+104h] [rbp-424h]
  char *v110; // [rsp+108h] [rbp-420h]
  RECTL *v111; // [rsp+110h] [rbp-418h]
  struct SURFACE *v112; // [rsp+118h] [rbp-410h]
  __int64 v113; // [rsp+120h] [rbp-408h] BYREF
  struct _CLIPOBJ *v114; // [rsp+128h] [rbp-400h]
  SURFOBJ *v115; // [rsp+130h] [rbp-3F8h]
  SURFOBJ *v116; // [rsp+138h] [rbp-3F0h]
  struct rotate::_PLGRUN *(*const near *v117)(struct rotate::_PLGDDA *, struct rotate::_PLGRUN *, unsigned __int8 *, unsigned __int8 *, struct _XLATEOBJ *, int, int, int); // [rsp+140h] [rbp-3E8h]
  SURFOBJ *v118; // [rsp+148h] [rbp-3E0h] BYREF
  char v119; // [rsp+150h] [rbp-3D8h]
  int v120; // [rsp+154h] [rbp-3D4h]
  struct _CLIPOBJ *v121; // [rsp+160h] [rbp-3C8h]
  unsigned __int64 v122; // [rsp+168h] [rbp-3C0h]
  PVOID pvBits; // [rsp+170h] [rbp-3B8h] BYREF
  int v124; // [rsp+178h] [rbp-3B0h] BYREF
  LONG right; // [rsp+17Ch] [rbp-3ACh]
  LONG bottom; // [rsp+180h] [rbp-3A8h]
  int v127; // [rsp+184h] [rbp-3A4h]
  __int64 v128; // [rsp+188h] [rbp-3A0h]
  int v129; // [rsp+190h] [rbp-398h]
  int v130; // [rsp+194h] [rbp-394h]
  int *p_x; // [rsp+198h] [rbp-390h] BYREF
  __int64 v132; // [rsp+1A0h] [rbp-388h]
  __int64 v133; // [rsp+1A8h] [rbp-380h]
  __int16 v134; // [rsp+1B0h] [rbp-378h]
  _DWORD v135[4]; // [rsp+1B8h] [rbp-370h] BYREF
  __int64 v136; // [rsp+1C8h] [rbp-360h]
  int v137; // [rsp+1D0h] [rbp-358h]
  int v138; // [rsp+1D4h] [rbp-354h]
  _QWORD v139[3]; // [rsp+1D8h] [rbp-350h] BYREF
  char v140[8]; // [rsp+1F0h] [rbp-338h] BYREF
  __int64 v141; // [rsp+1F8h] [rbp-330h]
  RECTL v142; // [rsp+270h] [rbp-2B8h] BYREF
  RECTL v143; // [rsp+280h] [rbp-2A8h] BYREF
  __int64 v144; // [rsp+290h] [rbp-298h] BYREF
  int v145; // [rsp+298h] [rbp-290h]
  int v146; // [rsp+29Ch] [rbp-28Ch]
  __int128 v147; // [rsp+2A0h] [rbp-288h] BYREF
  __int128 v148; // [rsp+2B0h] [rbp-278h] BYREF
  _BYTE v149[160]; // [rsp+2C0h] [rbp-268h] BYREF
  _BYTE v150[4]; // [rsp+360h] [rbp-1C8h] BYREF
  char v151[156]; // [rsp+364h] [rbp-1C4h] BYREF
  CLIPOBJ pcoa; // [rsp+400h] [rbp-128h] BYREF
  POINTFIX v153; // [rsp+4A0h] [rbp-88h] BYREF
  struct rotate::_PLGRUN *(*const near *v154)(struct rotate::_PLGDDA *, struct rotate::_PLGRUN *, unsigned __int8 *, unsigned __int8 *, struct _XLATEOBJ *, int, int, int); // [rsp+4A8h] [rbp-80h]
  POINTFIX v155; // [rsp+4B0h] [rbp-78h]
  int v156; // [rsp+4B8h] [rbp-70h]
  int v157; // [rsp+4BCh] [rbp-6Ch]
  FIX x; // [rsp+4C0h] [rbp-68h] BYREF
  int y; // [rsp+4C4h] [rbp-64h]
  int v160; // [rsp+4C8h] [rbp-60h] BYREF
  FIX v161; // [rsp+4CCh] [rbp-5Ch]
  __int64 v162; // [rsp+4D0h] [rbp-58h]
  int v163; // [rsp+4D8h] [rbp-50h]
  FIX v164; // [rsp+4DCh] [rbp-4Ch]

  v112 = (struct SURFACE *)pco;
  v115 = psoSrc;
  v116 = psoTrg;
  *(_QWORD *)&v148 = pco;
  v90 = (struct _CLIPOBJ *)pxlo;
  v102 = pptfx;
  v11 = prcl;
  v87 = (struct REGION *)prcl;
  v94 = pptl;
  v85 = iMode;
  v12 = (unsigned __int64)&psoTrg[-1].pvScan0 & -(__int64)(psoTrg != 0LL);
  v107 = v12;
  v13 = (SURFOBJ *)((unsigned __int64)&psoSrc[-1].pvScan0 & -(__int64)(psoSrc != 0LL));
  v14 = 0;
  p_pvScan0 = &psoMsk[-1].pvScan0;
  if ( !psoMsk )
  {
    p_pvScan0 = 0LL;
  }
  v101 = p_pvScan0;
  v89 = 0;
  if ( iMode != 4 || p_pvScan0 )
  {
    v83 = 0;
    v16 = 1;
  }
  else
  {
    v16 = 1;
    v83 = 1;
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
    v84 = 1;
  }
  else
  {
    v21 = 0;
    v84 = 0;
    if ( v19 < 3 )
    {
      v19 = 3;
    }
    v85 = v19;
  }
  v113 = *(_QWORD *)(v12 + 48);
  pvBits = v13->pvBits;
  v104 = 0LL;
  v105 = 0;
  v106 = 0;
  ECLIPOBJ::ECLIPOBJ((ECLIPOBJ *)v149);
  v143 = 0LL;
  v88 = 0LL;
  v114 = 0LL;
  RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v99);
  pvScan0_high = (Gre::Base *)HIDWORD(v13->pvScan0);
  pvScan0 = (LONG)v13->pvScan0;
  *(_QWORD *)&v142.left = 0LL;
  v142.right = pvScan0;
  v142.bottom = (int)pvScan0_high;
  v100 = Gre::Base::Globals(pvScan0_high);
  if ( pvBits && v13 == *((SURFOBJ **)pvBits + 318) && (*((_DWORD *)pvBits + 10) & 0x20000) != 0 )
  {
    ERECTL::bOffsetAdd((ERECTL *)&v142, (const struct _POINTL *)pvBits + 322, 0);
  }
  if ( !v21 && !*(_WORD *)(v12 + 100) && *(_QWORD *)(v12 + 32) != *(_QWORD *)&v13->sizlBitmap && !v83 )
  {
    v24 = v12;
    v122 = v12;
    v93 = v102;
    v25 = v112;
    v92 = v112;
    v91 = EngCopyBits;
LABEL_20:
    PDEVOBJ::vSync((__int64)&pvBits, (__int64)v115, 0LL, 0LL);
    ERECTL::operator*=(&v142.left, &v11->left);
    if ( v142.left == v142.right || (v26 = 0, v142.top == v142.bottom) )
    {
      v26 = 1;
    }
    if ( v26 )
    {
      v14 = 1;
      goto LABEL_65;
    }
    v118 = 0LL;
    v119 = 0;
    v120 = 0;
    v147 = 0LL;
    if ( WORD2(v13[1].dhpdev) || (unsigned int)(LODWORD(v13[1].dhpdev) - 7) <= 1 )
    {
      v161 = 0;
      v164 = 0;
      y = v142.right - v142.left + 1;
      v160 = v142.bottom - v142.top + 1;
      v162 = 0LL;
      x = *(_DWORD *)(v24 + 96);
      v163 = v13[1].sizlBitmap.cx & 0x40000;
      LODWORD(v81) = 0;
      LODWORD(v79) = 0;
      LODWORD(v77) = 1;
      LODWORD(v75) = 0;
      LODWORD(v73) = 0;
      SURFMEM::bCreateDIB(
        (__int64)&v118,
        (__int64)&x,
        0LL,
        0LL,
        (__int64)v73,
        0LL,
        0LL,
        (__int64)v75,
        (__int64)v77,
        (__int64)v79,
        v81);
      if ( !v118 )
      {
        goto LABEL_145;
      }
      DWORD2(v147) = v142.right - v142.left;
      HIDWORD(v147) = v142.bottom - v142.top;
      if ( (v13[1].sizlBitmap.cx & 0x400) != 0 )
      {
        v91 = (BOOL (__stdcall *)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))*((_QWORD *)pvBits
                                                                                                  + 354);
      }
      ((void (__fastcall *)(unsigned __int64, HDEV *, _QWORD, struct _CLIPOBJ *, __int128 *, RECTL *))v91)(
        (unsigned __int64)&v118->hdev & -(__int64)(v118 != 0LL),
        &v13->hdev,
        0LL,
        v90,
        &v147,
        &v142);
      LODWORD(v147) = v11->left - v142.left;
      DWORD1(v147) = v11->top - v142.top;
      DWORD2(v147) = v11->right - v142.left;
      HIDWORD(v147) = v11->bottom - v142.top;
      v13 = v118;
      v90 = 0LL;
      v121 = 0LL;
      v111 = (RECTL *)&v147;
      v142.right -= v142.left;
      v142.bottom -= v142.top;
      *(_QWORD *)&v142.left = 0LL;
    }
    else
    {
      v121 = v90;
      v111 = v11;
    }
    v116 = v13;
    v139[0] = *(_QWORD *)(v24 + 48);
    PDEVOBJ::vSync((__int64)v139, v24 + 24, 0LL, 0LL);
    v27 = (rotate *)Win32AllocPoolZInit(396LL, 1650946119LL);
    v28 = v27;
    v139[1] = v27;
    if ( !v27 )
    {
LABEL_64:
      SURFMEM::~SURFMEM((__int64)&v118);
      v14 = v89;
LABEL_65:
      RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v99);
      SURFMEM::~SURFMEM((__int64)&v104);
      return v14;
    }
    if ( !(unsigned int)rotate::bInitPlgDDA(v27, (struct rotate::_PLGDDA *)&v142, v111, (struct _RECTL *)v93) )
    {
      goto LABEL_99;
    }
    v117 = (&rotate::apfnRead)[LODWORD(v13[1].dhpdev)];
    v139[2] = v117;
    v30 = rotate::lSizeDDA(v28, v29);
    v31 = v30 * (unsigned __int64)(unsigned int)(v142.right - v142.left + 2);
    if ( v31 > 0xFFFFFFFF || !(_DWORD)v31 )
    {
      goto LABEL_63;
    }
    if ( v84 )
    {
      *(_DWORD *)v28 = 1;
      v32 = funcs_14011772D[v85 - 1];
    }
    else
    {
      *(_DWORD *)v28 = 0;
      v32 = (void (*)(rotate *__hidden, struct rotate::_PLGRUN *, struct rotate::_PLGRUN *, struct SURFACE *, struct _CLIPOBJ *))(&rotate::apfnWrite)[*(unsigned int *)(v24 + 96)];
    }
    v98 = (POINTFIX)v32;
    v100 = (struct Gre::Base::SESSION_GLOBALS *)v32;
    v103 = (rotate *)PALLOCMEM(v31, 1650946119LL);
    if ( !v103 )
    {
      goto LABEL_63;
    }
    top = v142.top;
    v86 = v142.top;
    v110 = (char *)v13[1].dhsurf + LODWORD(v13[1].hsurf) * v142.top;
    v115 = 0LL;
    if ( !v101 )
    {
      v94 = 0LL;
      goto LABEL_35;
    }
    if ( !(unsigned int)bUMPDSecurityGateEx(v33, (unsigned int)v142.top) || v94 )
    {
      LODWORD(v115) = v142.left + v94->x - v111->left;
      top = v142.top;
      v86 = v142.top;
      v94 = (POINTL *)((char *)v101[10] + *((_DWORD *)v101 + 22) * (v142.top + v94->y - v111->top));
LABEL_35:
      v35 = v90;
      if ( v90 )
      {
        if ( (v90->rclBounds.left & 1) != 0 )
        {
          v35 = 0LL;
        }
        v90 = v35;
        v121 = v35;
      }
      if ( !v25 || !*((_BYTE *)v25 + 20) )
      {
        v61 = *(_DWORD *)(v24 + 60);
        v62 = *(_DWORD *)(v24 + 56);
        v144 = 0LL;
        v145 = v62;
        v146 = v61;
        RGNOBJ::vSet((__int64)&v99, (__int64)&v144);
        XCLIPOBJ::vSetup((__int64)v149, v99, (__int64)&v144, 1LL);
        v25 = (struct SURFACE *)v149;
        v92 = (struct REGION *)v149;
        top = v142.top;
        v86 = v142.top;
        v35 = v90;
      }
      if ( *((_DWORD *)v25 + 1) >= *((_DWORD *)v25 + 3) || *((_DWORD *)v25 + 2) >= *((_DWORD *)v25 + 4) )
      {
        Win32FreePool(v103);
        goto LABEL_63;
      }
      v36 = v94;
      while ( 1 )
      {
        LODWORD(v91) = top;
        if ( top >= v142.bottom )
        {
          break;
        }
        *(_OWORD *)((char *)v28 + 68) = *(_OWORD *)((char *)v28 + 4);
        *(_OWORD *)((char *)v28 + 84) = *(_OWORD *)((char *)v28 + 20);
        *(_OWORD *)((char *)v28 + 100) = *(_OWORD *)((char *)v28 + 36);
        *(_OWORD *)((char *)v28 + 116) = *(_OWORD *)((char *)v28 + 52);
        v37 = ((__int64 (__fastcall *)(rotate *, rotate *, char *, POINTL *, struct _CLIPOBJ *, LONG, LONG, _DWORD))v117)(
                v28,
                v103,
                v110,
                v36,
                v35,
                v142.left,
                v142.right,
                (_DWORD)v115);
        ((void (__fastcall *)(rotate *, __int64, unsigned __int64, struct SURFACE *))v100)(v103, v37, v24, v25);
        rotate::vAdvYDDA(v28, v38);
        v110 += SLODWORD(v13[1].hsurf);
        v36 = v94;
        if ( v94 )
        {
          v36 = (POINTL *)((char *)v94 + *((int *)v101 + 22));
          v94 = v36;
        }
        top = ++v86;
        v35 = v90;
      }
      Win32FreePool(v103);
      if ( v24 != v12 )
      {
        v39 = 0;
        v95 = 0LL;
        LOBYTE(v96) = 0;
        v97 = 0;
        v40 = 0LL;
        if ( *((_DWORD *)v87 + 2) - *(_DWORD *)v87 == v142.right
          && *((_DWORD *)v87 + 3) - *((_DWORD *)v87 + 1) == v142.bottom )
        {
          v39 = 1;
        }
        else
        {
          v127 = 0;
          v130 = 0;
          right = v143.right + 1;
          bottom = v143.bottom + 1;
          v128 = 0LL;
          v124 = 1;
          v129 = *(_DWORD *)(v12 + 112) & 0x40000;
          LODWORD(v81) = 0;
          LODWORD(v79) = 0;
          LODWORD(v77) = 1;
          LODWORD(v75) = 0;
          LODWORD(v73) = 0;
          SURFMEM::bCreateDIB(
            (__int64)&v95,
            (__int64)&v124,
            0LL,
            0LL,
            (__int64)v73,
            0LL,
            0LL,
            (__int64)v75,
            (__int64)v77,
            (__int64)v79,
            v81);
          if ( v95 )
          {
            v107 = 0LL;
            v108 = 0;
            v109 = 0;
            right = v142.right;
            bottom = v142.bottom;
            v128 = 0LL;
            v124 = 1;
            v129 = *(_DWORD *)(v12 + 112) & 0x40000;
            LODWORD(v82) = 0;
            LODWORD(v80) = 0;
            LODWORD(v78) = 1;
            LODWORD(v76) = 0;
            LODWORD(v74) = 0;
            SURFMEM::bCreateDIB(
              (__int64)&v107,
              (__int64)&v124,
              0LL,
              0LL,
              (__int64)v74,
              0LL,
              0LL,
              (__int64)v76,
              (__int64)v78,
              (__int64)v80,
              v82);
            RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v92);
            if ( v107 )
            {
              if ( v92 )
              {
                RGNOBJ::vSet((__int64)&v92, (__int64)&v143);
                ECLIPOBJ::ECLIPOBJ((ECLIPOBJ *)&pcoa, v92, (struct ERECTL *)&v143, 1LL);
                if ( EngEraseSurface((SURFOBJ *)((v95 + 24) & -(__int64)(v95 != 0)), &v143, 0) )
                {
                  if ( EngEraseSurface((SURFOBJ *)((v107 + 24) & -(__int64)(v107 != 0)), &v142, 0xFFFFFFFF)
                    && EngPlgBlt(
                         (SURFOBJ *)((v95 + 24) & -(__int64)(v95 != 0)),
                         (SURFOBJ *)((v107 + 24) & -(__int64)(v107 != 0)),
                         0LL,
                         &pcoa,
                         0LL,
                         0LL,
                         0LL,
                         v93,
                         v111,
                         0LL,
                         3u) )
                  {
                    v40 = v95;
                    v39 = 1;
                  }
                }
              }
            }
            RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v92);
            SURFMEM::~SURFMEM((__int64)&v107);
          }
        }
        PATHMEMOBJ::PATHMEMOBJ((__int64)v140);
        if ( !v39 )
        {
          goto LABEL_62;
        }
        if ( !v141 )
        {
          goto LABEL_62;
        }
        x = v102->x;
        y = v102->y;
        v160 = v102[1].x;
        v161 = v102[1].y;
        v41 = v102[2].x;
        LODWORD(v162) = v41 + v160 - x;
        v42 = v102[2].y;
        HIDWORD(v162) = v42 + v161 - y;
        v163 = v41;
        v164 = v42;
        p_x = &x;
        v132 = 1LL;
        v133 = 0LL;
        v134 = 0;
        if ( !(unsigned __int8)EPATHOBJ::bMoveTo((__int64)v140, 0LL, (__int64)&p_x) )
        {
          goto LABEL_62;
        }
        p_x = &v160;
        v132 = 3LL;
        v133 = 0LL;
        v134 = 0;
        if ( !(unsigned __int8)EPATHOBJ::bPolyLineTo((__int64)v140, 0LL, (__int64)&p_x, 3LL) )
        {
          goto LABEL_62;
        }
        RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v93, (struct EPATHOBJ *)v140, 1LL, v43);
        RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v87);
        if ( v93 && v87 )
        {
          v45 = v112;
          if ( v112 )
          {
            LOBYTE(v44) = 8;
            if ( (unsigned int)RGNOBJ::bMerge((__int64)&v87, (__int64)&v93, (__int64)v112 + 56, v44) )
            {
LABEL_57:
              v148 = *(_OWORD *)((char *)v87 + 52);
              if ( !v45 || (unsigned int)bIntersect((__int64)&v148, (__int64)v45 + 4, (__int64)&v148) )
              {
                ECLIPOBJ::ECLIPOBJ((ECLIPOBJ *)v150, v87, (struct ERECTL *)&v148, 1LL);
                if ( !ERECTL::bEmpty((ERECTL *)v151) )
                {
                  v63 = v88 + v143.left;
                  v143.left += v88;
                  v64 = HIDWORD(v88) + v143.top;
                  v143.top += HIDWORD(v88);
                  v65 = v88 + v143.right;
                  v143.right += v88;
                  v66 = HIDWORD(v88) + v143.bottom;
                  v143.bottom += HIDWORD(v88);
                  v88 = 0LL;
                  ++*(_DWORD *)(v12 + 92);
                  if ( v83 )
                  {
                    v144 = 0LL;
                    v145 = v65 - v63;
                    v146 = v66 - v64;
                    v98 = 0LL;
                    if ( (*(_DWORD *)(v12 + 112) & 2) != 0 )
                    {
                      v70 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, COLORADJUSTMENT *, POINTL *, RECTL *, RECTL *, POINTL *, ULONG))(v113 + 2840);
                    }
                    else
                    {
                      v70 = EngStretchBlt;
                    }
                    v71 = v40 + 24;
                    if ( !v40 )
                    {
                      v71 = 0LL;
                    }
                    v72 = v12 + 24;
                    if ( !v12 )
                    {
                      v72 = 0LL;
                    }
                    ((void (__fastcall *)(unsigned __int64, _QWORD, __int64, _BYTE *, struct _CLIPOBJ *, _QWORD, POINTFIX *, RECTL *, __int64 *, __int64 *, int))v70)(
                      v72,
                      (v104 + 24) & ((unsigned __int128)-(__int128)v104 >> 64),
                      v71,
                      v150,
                      v114,
                      0LL,
                      &v98,
                      &v143,
                      &v144,
                      &v88,
                      4);
                  }
                  else
                  {
                    v67 = SURFACE::pfnBitBlt((SURFACE *)v12);
                    v68 = v40 + 24;
                    if ( !v40 )
                    {
                      v68 = 0LL;
                    }
                    v69 = v12 + 24;
                    if ( !v12 )
                    {
                      v69 = 0LL;
                    }
                    ((void (__fastcall *)(unsigned __int64, unsigned __int64, __int64, _BYTE *, struct _CLIPOBJ *, RECTL *, __int64 *, __int64 *, _QWORD, _QWORD, int))v67)(
                      v69,
                      (v104 + 24) & -(__int64)(v104 != 0),
                      v68,
                      v150,
                      v114,
                      &v143,
                      &v88,
                      &v88,
                      0LL,
                      0LL,
                      v40 != 0 ? 43724 : 52428);
                  }
                }
              }
              v89 = 1;
            }
          }
          else if ( (unsigned int)RGNOBJ::bCopy((__int64)&v87, (__int64)&v93) )
          {
            goto LABEL_57;
          }
        }
        RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v87);
        RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v93);
LABEL_62:
        PATHMEMOBJ::~PATHMEMOBJ((__int64)v140);
        SURFMEM::~SURFMEM((__int64)&v95);
LABEL_63:
        Win32FreePool(v28);
        goto LABEL_64;
      }
LABEL_99:
      v89 = 1;
      goto LABEL_63;
    }
    Win32FreePool(v103);
    Win32FreePool(v28);
LABEL_145:
    SURFMEM::~SURFMEM((__int64)&v118);
    goto LABEL_65;
  }
  v98 = *v102;
  v153 = v98;
  v117 = (struct rotate::_PLGRUN *(*const near *)(struct rotate::_PLGDDA *, struct rotate::_PLGRUN *, unsigned __int8 *, unsigned __int8 *, struct _XLATEOBJ *, int, int, int))v102[1];
  v154 = v117;
  v155 = v102[2];
  v156 = (_DWORD)v117 + v155.x - v98.x;
  v157 = v102[1].y + v102[2].y - v102->y;
  v47 = ((int)v117 <= v156) ^ ((int)v117 > v98.x);
  v48 = (SHIDWORD(v117) <= v157) ^ (unsigned int)(SHIDWORD(v117) > v98.y);
  if ( *(&v153.x + 2 * v47) > *(&v153.x + 2 * (v47 ^ 3LL)) )
  {
    v47 ^= 3u;
  }
  if ( *(&v153.y + 2 * v48) > *(&v153.y + 2 * ((unsigned int)v48 ^ 3LL)) )
  {
    v48 = (unsigned int)v48 ^ 3;
  }
  v49 = (*(&v153.x + 2 * v47) >> 4) - 1;
  v143.left = v49;
  v50 = (*(&v153.y + 2 * v48) >> 4) - 1;
  v143.top = v50;
  v51 = ((*(&v153.x + 2 * (v47 ^ 3LL)) + 15) >> 4) + 1;
  v143.right = v51;
  v52 = ((*(&v153.y + 2 * ((unsigned int)v48 ^ 3LL)) + 15) >> 4) + 1;
  v143.bottom = v52;
  v53 = *(_DWORD *)(v12 + 60);
  v54 = *(_DWORD *)(v12 + 56);
  v55 = 0;
  v95 = 0LL;
  v56 = 0;
  v96 = v54;
  v97 = v53;
  if ( v113 && v12 == *(_QWORD *)(v113 + 2544) && (*(_DWORD *)(v113 + 40) & 0x20000) != 0 )
  {
    ERECTL::bOffsetAdd((ERECTL *)&v95, (const struct _POINTL *)(v113 + 2576), 0);
    v53 = v97;
    v54 = v96;
    v56 = HIDWORD(v95);
    v55 = v95;
  }
  if ( v55 > v49 )
  {
    v49 = v55;
  }
  v143.left = v49;
  if ( v56 > v50 )
  {
    v50 = v56;
  }
  v143.top = v50;
  if ( v54 < v51 )
  {
    v51 = v54;
  }
  v143.right = v51;
  if ( v53 < v52 )
  {
    v52 = v53;
  }
  v143.bottom = v52;
  if ( v51 < v49 )
  {
    v49 = v51;
    v143.left = v51;
  }
  else
  {
    if ( v52 < v50 )
    {
      v50 = v52;
    }
    v143.top = v50;
  }
  if ( v49 == v51 || (v57 = 0, v50 == v52) )
  {
    v57 = 1;
  }
  if ( !v57 )
  {
    if ( !v84
      && !*(_WORD *)(v12 + 100)
      && !v83
      && (v49 > *((_DWORD *)v87 + 2) || v51 < *(_DWORD *)v87 || v50 > *((_DWORD *)v87 + 3) || v52 < *((_DWORD *)v87 + 1)) )
    {
      v24 = v12;
      v122 = v12;
      v93 = v102;
      v25 = v112;
      v92 = v112;
      v91 = EngCopyBits;
LABEL_97:
      v11 = (RECTL *)v87;
      goto LABEL_20;
    }
    v153.x = v98.x - 16 * v49;
    v153.y -= 16 * v50;
    LODWORD(v154) = (_DWORD)v117 - 16 * v49;
    HIDWORD(v154) -= 16 * v50;
    v155.x -= 16 * v49;
    v155.y -= 16 * v50;
    v135[3] = 0;
    v138 = 0;
    v135[1] = v51 - v49 + 1;
    v135[2] = v52 - v50 + 1;
    v136 = 0LL;
    v135[0] = *(_DWORD *)(v12 + 96);
    v137 = *(_DWORD *)(v12 + 112) & 0x40000;
    if ( v84 )
    {
      v135[0] = 1;
    }
    else if ( v83 )
    {
      v135[0] = v13[1].dhpdev;
    }
    LODWORD(v81) = 0;
    LODWORD(v79) = 0;
    LODWORD(v77) = 1;
    LODWORD(v75) = 0;
    LODWORD(v73) = 0;
    SURFMEM::bCreateDIB(
      (__int64)&v104,
      (__int64)v135,
      0LL,
      0LL,
      (__int64)v73,
      0LL,
      0LL,
      (__int64)v75,
      (__int64)v77,
      (__int64)v79,
      v81);
    if ( v104 )
    {
      v88 = *(_QWORD *)&v143.left;
      if ( v99 )
      {
        *(_QWORD *)&v143.left = 0LL;
        v143.right -= v88;
        v143.bottom -= HIDWORD(v88);
        RGNOBJ::vSet((__int64)&v99, (__int64)&v143);
        XCLIPOBJ::vSetup((__int64)v149, v99, (__int64)&v143, 1LL);
        PDEVOBJ::vSync((__int64)&v113, (__int64)v116, 0LL, 0LL);
        if ( v101 )
        {
          v91 = EngCopyBits;
          if ( (*(_DWORD *)(v12 + 112) & 0x400) != 0 )
          {
            v58 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))(v113 + 2832);
          }
          else
          {
            v58 = EngCopyBits;
          }
          v59 = v12 + 24;
          if ( !v12 )
          {
            v59 = 0LL;
          }
          ((void (__fastcall *)(unsigned __int64, unsigned __int64, _QWORD, char *, RECTL *, __int64 *))v58)(
            (v104 + 24) & -(__int64)(v104 != 0),
            v59,
            0LL,
            (char *)v100 + 4552,
            &v143,
            &v88);
        }
        else
        {
          v91 = EngCopyBits;
        }
        if ( !v84 )
        {
          goto LABEL_94;
        }
        v60 = -1;
        if ( v85 != 1 )
        {
          v60 = 0;
        }
        if ( EngEraseSurface((SURFOBJ *)((v104 + 24) & -(__int64)(v104 != 0)), &v143, v60) )
        {
LABEL_94:
          v24 = v104;
          v122 = v104;
          v93 = &v153;
          v25 = (struct SURFACE *)v149;
          v92 = (struct REGION *)v149;
          if ( v84 && LODWORD(v13[1].dhpdev) == 1 || v83 )
          {
            v114 = v90;
            v90 = 0LL;
          }
          else
          {
            v114 = (struct _CLIPOBJ *)((char *)v100 + 4552);
          }
          goto LABEL_97;
        }
      }
    }
    v16 = 0;
  }
  RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v99);
  SURFMEM::~SURFMEM((__int64)&v104);
  return v16;
}
