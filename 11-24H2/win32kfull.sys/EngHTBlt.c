/*
 * XREFs of EngHTBlt
 * Callers:
 *     ?EngRealizeBrush@@YAHPEAU_BRUSHOBJ@@PEAU_SURFOBJ@@11PEAU_XLATEOBJ@@K@Z
 *     ?EngStretchBltNew@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAUtagCOLORADJUSTMENT@@PEAU_POINTL@@PEAU_RECTL@@54K@Z
 *     ?EngStretchBltOld@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAUtagCOLORADJUSTMENT@@PEAU_POINTL@@PEAU_RECTL@@54KPEAH@Z
 *     EngAlphaBlend
 * Callees:
 *     ??$GreAcquireSemaphore@$09$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreReleaseSemaphoreCommon@$09P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreExclusive@$09$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??1?$AutoResource@$1?FreeTmpBuffer@@YAXPEAX@Z@@QEAA@XZ
 *     ??1EPALOBJ@@QEAA@XZ
 *     ?bCreateHTPalette@PALMEMOBJ@@QEAAHJPEAU_GDIINFO@@@Z
 *     ?bEnableHalftone@PDEVOBJ@@QEAAHPEAUtagCOLORADJUSTMENT@@@Z
 *     ?bEnum@XCLIPOBJ@@QEAAHKPEAXPEAK@Z
 *     ?bEqualEntries@XEPALOBJ@@QEAAHV1@@Z
 *     ?bInitXlateObj@EXLATEOBJ@@QEAAHPEAXJVXEPALOBJ@@111KKKK@Z
 *     ?bIsSourceBGRA@@YAHPEAVSURFACE@@@Z
 *     ?bSetHTSrcSurfInfo@@YAHPEAU_SURFOBJ@@VXEPALOBJ@@PEAU_HTSURFACEINFO@@PEAU_XLATEOBJ@@@Z
 *     ?bSetHTSurfInfo@@YAHPEAU_SURFOBJ@@PEAU_HTSURFACEINFO@@J@Z
 *     ?bUMPDSecurityGateEx@@YAHXZ
 *     ?cEnumStart@XCLIPOBJ@@QEAAKHKKK@Z
 *     ?pDevHTInfo@PDEVOBJ@@QEAAPEAXXZ
 *     ?ppalGetFromXlate@@YAPEAVPALETTE@@PEAVSURFACE@@0PEAVXLATE@@IH@Z
 *     ?vAcquire@HTSEMOBJ@@QEAAXXZ
 *     ?vAltUnlock@EXLATEOBJ@@QEAAXXZ
 *     ?vRelease@HTSEMOBJ@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     EngBitBlt
 *     EngCopyBits
 *     HT_HalftoneBitmap
 *     memset_0
 */

__int64 __fastcall EngHTBlt(
        SURFOBJ *a1,
        SURFOBJ *a2,
        __int64 a3,
        CLIPOBJ *a4,
        struct XLATE *a5,
        struct tagCOLORADJUSTMENT *a6,
        Gre::Base *a7,
        Gre::Base *a8,
        LONG *a9,
        __int64 *a10,
        int a11,
        __int64 a12)
{
  struct SURFACE *v15; // r8
  struct SURFACE *v16; // r13
  Gre::Base *v17; // rcx
  __int64 v18; // rax
  unsigned int v19; // edi
  __int64 v20; // rax
  unsigned int v21; // r15d
  bool v22; // zf
  int v23; // esi
  __int64 *v24; // rax
  int v25; // r12d
  LONG v26; // r9d
  LONG cx; // edx
  LONG v28; // ecx
  LONG cy; // r8d
  int v30; // eax
  LONG v31; // eax
  LONG v32; // eax
  void *v33; // rax
  Gre::Base *v34; // rcx
  struct tagCOLORADJUSTMENT *v35; // r14
  struct Gre::Base::SESSION_GLOBALS *v36; // rax
  __int64 *v37; // rax
  struct SURFACE *v38; // rdx
  struct XLATE *v39; // r8
  struct PALETTE *v40; // rax
  __int64 v41; // r14
  __int64 v42; // rbx
  int v43; // r12d
  __int16 v44; // dx
  CLIPOBJ *v45; // r10
  __int16 v46; // r8
  __int128 v47; // xmm0
  int v48; // eax
  struct SURFACE *v49; // rcx
  BYTE iDComplexity; // bl
  CLIPOBJ *v51; // rdx
  struct SURFACE *v52; // r13
  int v53; // r11d
  Gre::Base *p_rclBounds; // rdi
  LONG *v55; // rax
  LONG v56; // ecx
  LONG v57; // r9d
  int v58; // edx
  LONG v59; // ecx
  int v60; // r10d
  LONG v61; // eax
  LONG v62; // edx
  int v63; // ecx
  LONG v64; // eax
  int v65; // ecx
  int v66; // eax
  XLATEOBJ *v67; // rdi
  Gre::Base *v68; // r12
  __int64 *v69; // rax
  __int64 v70; // rdx
  Gre::Base *v71; // rcx
  __int64 v72; // rbx
  __int64 *v73; // r12
  __int64 v74; // rdi
  int inited; // eax
  struct Gre::Base::SESSION_GLOBALS *v76; // rax
  SURFOBJ *v77; // r14
  Gre::Base *v78; // rcx
  _OWORD *v79; // r12
  __int64 *v80; // rax
  SURFOBJ *v81; // r14
  int v82; // ebx
  __int64 v83; // rcx
  char *v84; // r10
  __int64 v85; // rcx
  __int64 v86; // rdx
  unsigned int v87; // r8d
  __int64 v88; // r9
  __int64 v89; // rax
  __int16 v90; // dx
  unsigned int v91; // eax
  Gre::Base *v92; // rcx
  CLIPOBJ *v93; // r14
  struct Gre::Base::SESSION_GLOBALS *v94; // rax
  struct SURFACE *v95; // rax
  SURFOBJ *v96; // rcx
  SURFOBJ *v97; // rdx
  int v98; // eax
  __int64 *v99; // rax
  int v100; // ebx
  Gre::Base *v101; // rcx
  struct Gre::Base::SESSION_GLOBALS *v102; // rax
  struct Gre::Base::SESSION_GLOBALS *v104; // rax
  int v105; // eax
  Gre::Base *v106; // rcx
  struct Gre::Base::SESSION_GLOBALS *v107; // rax
  CLIPOBJ *v108; // rax
  int v109; // eax
  int v110; // r8d
  Gre::Base *v111; // rcx
  struct Gre::Base::SESSION_GLOBALS *v112; // rax
  Gre::Base *v113; // rcx
  __int64 *v114; // rax
  BOOL (__stdcall *v115)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *); // rax
  char *v116; // rdx
  int v117; // r12d
  char v118; // r9
  char v119; // cl
  ULONG iBitmapFormat; // ecx
  int v121; // eax
  int v122; // eax
  _DWORD *v123; // rax
  int v124; // eax
  LONG v125; // eax
  BOOL (__stdcall *v126)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *); // r10
  int v127; // eax
  unsigned int cEntries; // ecx
  _BYTE *v129; // r8
  __int64 v130; // r10
  __int64 v131; // r9
  char v132; // cl
  __int64 v133; // rax
  char *v134; // rdi
  __int64 v135; // rsi
  CLIPOBJ *v136; // r13
  int v137; // eax
  unsigned int v138; // r14d
  struct tagCOLORADJUSTMENT *v139; // r13
  RECTL *prclDest; // [rsp+20h] [rbp-E0h]
  RECTL *prclDesta; // [rsp+20h] [rbp-E0h]
  POINTL *pptlMask; // [rsp+38h] [rbp-C8h]
  BRUSHOBJ *pbo; // [rsp+40h] [rbp-C0h]
  POINTL *pptlBrush; // [rsp+48h] [rbp-B8h]
  __int64 rop4; // [rsp+50h] [rbp-B0h]
  int v146; // [rsp+60h] [rbp-A0h]
  BYTE v147; // [rsp+64h] [rbp-9Ch]
  char v148; // [rsp+68h] [rbp-98h]
  __int64 v149; // [rsp+70h] [rbp-90h] BYREF
  LONG *v150; // [rsp+78h] [rbp-88h] BYREF
  LONG *v151; // [rsp+80h] [rbp-80h]
  int v152; // [rsp+88h] [rbp-78h]
  int v153; // [rsp+8Ch] [rbp-74h] BYREF
  CLIPOBJ *pco; // [rsp+90h] [rbp-70h]
  Gre::Base *v155; // [rsp+98h] [rbp-68h] BYREF
  __int64 v156; // [rsp+A0h] [rbp-60h] BYREF
  char v157; // [rsp+A8h] [rbp-58h]
  int v158; // [rsp+ACh] [rbp-54h]
  POINTL pptlSrc; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v160; // [rsp+B8h] [rbp-48h] BYREF
  struct SURFACE *v161; // [rsp+C0h] [rbp-40h]
  __int64 v162; // [rsp+C8h] [rbp-38h] BYREF
  int v163; // [rsp+D0h] [rbp-30h]
  struct SURFACE *v164; // [rsp+D8h] [rbp-28h] BYREF
  char v165; // [rsp+E0h] [rbp-20h]
  int v166; // [rsp+E4h] [rbp-1Ch]
  struct tagCOLORADJUSTMENT *v167; // [rsp+E8h] [rbp-18h]
  struct XLATE *v168; // [rsp+F0h] [rbp-10h]
  __int64 v169; // [rsp+F8h] [rbp-8h]
  struct SURFACE *v170; // [rsp+100h] [rbp+0h] BYREF
  int v171; // [rsp+108h] [rbp+8h]
  SURFOBJ *psoDest; // [rsp+110h] [rbp+10h]
  SURFOBJ *v173; // [rsp+118h] [rbp+18h]
  __int64 v174; // [rsp+120h] [rbp+20h] BYREF
  __int128 v175; // [rsp+128h] [rbp+28h] BYREF
  __int128 v176; // [rsp+138h] [rbp+38h] BYREF
  _BYTE *v177; // [rsp+148h] [rbp+48h]
  __int64 *v178; // [rsp+150h] [rbp+50h]
  __int64 *v179; // [rsp+158h] [rbp+58h]
  __int64 v180; // [rsp+160h] [rbp+60h]
  __int128 v181; // [rsp+168h] [rbp+68h] BYREF
  __int128 v182; // [rsp+178h] [rbp+78h]
  __int128 *v183; // [rsp+188h] [rbp+88h]
  _DWORD v184[4]; // [rsp+190h] [rbp+90h] BYREF
  __int64 v185; // [rsp+1A0h] [rbp+A0h]
  int v186; // [rsp+1A8h] [rbp+A8h]
  int v187; // [rsp+1ACh] [rbp+ACh]
  _DWORD v188[4]; // [rsp+1B0h] [rbp+B0h] BYREF
  __int64 v189; // [rsp+1C0h] [rbp+C0h]
  int v190; // [rsp+1C8h] [rbp+C8h]
  int v191; // [rsp+1CCh] [rbp+CCh]
  struct PALETTE *v192; // [rsp+1D0h] [rbp+D0h]
  _OWORD v193[2]; // [rsp+1D8h] [rbp+D8h] BYREF
  __int64 v194; // [rsp+1F8h] [rbp+F8h]
  _OWORD v195[2]; // [rsp+200h] [rbp+100h] BYREF
  __int64 v196; // [rsp+220h] [rbp+120h]
  __int16 v197; // [rsp+230h] [rbp+130h] BYREF
  char v198; // [rsp+233h] [rbp+133h]
  __int128 *v199; // [rsp+238h] [rbp+138h]
  __int128 v200; // [rsp+240h] [rbp+140h]
  __int128 v201; // [rsp+250h] [rbp+150h]
  RECTL rclBounds; // [rsp+260h] [rbp+160h]
  RECTL v203; // [rsp+270h] [rbp+170h] BYREF
  __int64 v204; // [rsp+280h] [rbp+180h]
  __int64 v205; // [rsp+288h] [rbp+188h]
  RECTL prclTrg; // [rsp+2A0h] [rbp+1A0h] BYREF
  RECTL v207; // [rsp+2B0h] [rbp+1B0h] BYREF
  _BYTE v208[256]; // [rsp+2C0h] [rbp+1C0h] BYREF

  v168 = a5;
  v167 = a6;
  v155 = a7;
  v150 = (LONG *)a8;
  v178 = a10;
  pco = a4;
  *(_QWORD *)&prclTrg.left = a12;
  v174 = a3;
  v173 = a2;
  psoDest = a1;
  v151 = a9;
  pptlSrc = (POINTL)Gre::Base::Globals((Gre::Base *)a1);
  v15 = (struct SURFACE *)((unsigned __int64)&a1[-1].pvScan0 & -(__int64)(a1 != 0LL));
  v161 = v15;
  v16 = (struct SURFACE *)((unsigned __int64)&a2[-1].pvScan0 & -(__int64)(a2 != 0LL));
  v17 = (Gre::Base *)-a3;
  v181 = 0LL;
  v18 = (a3 - 24) & -(__int64)(a3 != 0);
  v19 = 0;
  v169 = v18;
  v183 = 0LL;
  v194 = 0LL;
  v196 = 0LL;
  v177 = 0LL;
  v182 = 0LL;
  memset(v193, 0, sizeof(v193));
  memset(v195, 0, sizeof(v195));
  v176 = 0LL;
  if ( !v15 )
  {
    return 0xFFFFFFFFLL;
  }
  v20 = *(_QWORD *)(((unsigned __int64)&a1[-1].pvScan0 & -(__int64)(a1 != 0LL)) + 0x30);
  v149 = v20;
  if ( !v20 )
  {
    return 0LL;
  }
  v21 = 1;
  v22 = (*(_DWORD *)(v20 + 40) & 1) == 0;
  v23 = *(_DWORD *)(v20 + 40) & 1;
  v171 = v23;
  v153 = v23;
  if ( !v22 )
  {
    v24 = (__int64 *)Gre::Base::Globals(v17);
    GreAcquireSemaphore<10,>(v24);
    v20 = v149;
    v15 = v161;
  }
  if ( a1->iType )
  {
    v25 = *(_DWORD *)(v20 + 2360);
    if ( v25 )
    {
      switch ( v25 )
      {
        case 2:
          v146 = 2;
          v148 = 2;
          break;
        case 3:
          v148 = -1;
          v146 = 2;
          break;
        case 4:
          v146 = 3;
          v148 = -2;
          break;
        case 5:
          v146 = 4;
          v148 = -3;
          break;
        case 6:
          v148 = 5;
          v146 = 5;
          break;
        case 7:
          v148 = 6;
          v146 = 6;
          break;
        default:
          if ( v23 )
          {
            v104 = Gre::Base::Globals((Gre::Base *)0xFF);
            GreReleaseSemaphoreCommon<10,void (*)(HSEMAPHORE__ *)>(
              GreReleaseSemaphoreExclusiveInternal,
              *(_QWORD *)v104 + 1352LL);
          }
          return 0LL;
      }
      goto LABEL_15;
    }
LABEL_14:
    v148 = 1;
    v146 = 1;
    goto LABEL_15;
  }
  switch ( *((_DWORD *)v15 + 24) )
  {
    case 1:
      v25 = 0;
      v19 = ((a1->sizlBitmap.cx + 31) >> 3) & 0xFFFFFFFC;
      goto LABEL_14;
    case 2:
      v117 = 0;
      v146 = 2;
      v118 = 2;
      v19 = ((a1->sizlBitmap.cx + 7) >> 1) & 0xFFFFFFFC;
      if ( *(_DWORD *)(v20 + 2360) != 2 )
      {
        v118 = -1;
      }
      LOBYTE(v117) = *(_DWORD *)(v20 + 2360) != 2;
      v148 = v118;
      v25 = v117 + 2;
      break;
    case 3:
      v25 = 4;
      v148 = -2;
      v19 = (a1->sizlBitmap.cx + 3) & 0xFFFFFFFC;
      v146 = 3;
      break;
    case 4:
      v25 = 5;
      v148 = -3;
      v146 = 4;
      v19 = (2 * a1->sizlBitmap.cx + 2) & 0xFFFFFFFC;
      break;
    case 5:
      v25 = 6;
      v148 = 5;
      v146 = 5;
      v19 = (3 * (a1->sizlBitmap.cx + 1)) & 0xFFFFFFFC;
      break;
    case 6:
      v25 = 7;
      v19 = 4 * a1->sizlBitmap.cx;
      v148 = 6;
      v146 = 6;
      break;
    default:
      HTSEMOBJ::vRelease((HTSEMOBJ *)&v153);
      return 0LL;
  }
LABEL_15:
  v26 = 0;
  cx = a2->sizlBitmap.cx;
  v28 = 0;
  cy = a2->sizlBitmap.cy;
  if ( *v151 > 0 )
  {
    v26 = *v151;
  }
  v30 = v151[1];
  v207.left = v26;
  if ( v30 > 0 )
  {
    v28 = v30;
  }
  v31 = v151[2];
  v207.top = v28;
  if ( v31 < cx )
  {
    cx = v31;
  }
  v32 = v151[3];
  v207.right = cx;
  if ( v32 < cy )
  {
    cy = v32;
  }
  v207.bottom = cy;
  if ( cx < v26 )
  {
    v207.left = cx;
LABEL_135:
    HTSEMOBJ::vRelease((HTSEMOBJ *)&v153);
    return v21;
  }
  if ( cy < v28 )
  {
    v28 = cy;
  }
  v207.top = v28;
  if ( v28 == cy || v26 == cx )
  {
    goto LABEL_135;
  }
  v33 = PDEVOBJ::pDevHTInfo((PDEVOBJ *)&v149);
  v35 = v167;
  if ( !v33 && !(unsigned int)PDEVOBJ::bEnableHalftone((PDEVOBJ *)&v149, v167) )
  {
    goto LABEL_243;
  }
  v156 = 0LL;
  v157 = 0;
  v158 = 0;
  if ( v23 )
  {
    v36 = Gre::Base::Globals(v34);
    GreReleaseSemaphoreCommon<10,void (*)(HSEMAPHORE__ *)>(
      GreReleaseSemaphoreExclusiveInternal,
      *(_QWORD *)v36 + 1352LL);
  }
  if ( !v16 )
  {
LABEL_242:
    SURFMEM::~SURFMEM((__int64)&v156);
LABEL_243:
    v21 = -1;
    goto LABEL_135;
  }
  if ( (*(_DWORD *)(((unsigned __int64)&a2[-1].pvScan0 & -(__int64)(a2 != 0LL)) + 0x70) & 0x1000) != 0 )
  {
    v170 = *(struct SURFACE **)(((unsigned __int64)&a2[-1].pvScan0 & -(__int64)(a2 != 0LL)) + 0x30);
    PDEVOBJ::vSync((__int64)&v170, (__int64)a2, 0LL, 0LL);
  }
  if ( a2->iType || a2->iBitmapFormat - 7 <= 1 )
  {
    iBitmapFormat = a2->iBitmapFormat;
    v184[1] = a2->sizlBitmap.cx;
    v184[2] = a2->sizlBitmap.cy;
    v121 = *(_DWORD *)(((unsigned __int64)&a2[-1].pvScan0 & -(__int64)(a2 != 0LL)) + 0x70) & 0x40000;
    v184[3] = 0;
    v186 = v121;
    v187 = 0;
    v185 = 0LL;
    if ( iBitmapFormat == 7 )
    {
      v184[0] = 2;
    }
    else if ( iBitmapFormat == 8 )
    {
      v184[0] = 3;
    }
    else
    {
      v184[0] = iBitmapFormat;
    }
    LODWORD(rop4) = 0;
    LODWORD(pptlBrush) = 0;
    LODWORD(pbo) = 1;
    LODWORD(pptlMask) = 0;
    LODWORD(prclDest) = 0;
    if ( !(unsigned int)SURFMEM::bCreateDIB(
                          (__int64)&v156,
                          (__int64)v184,
                          0LL,
                          0LL,
                          (__int64)prclDest,
                          0LL,
                          0LL,
                          (__int64)pptlMask,
                          (__int64)pbo,
                          (__int64)pptlBrush,
                          rop4)
      || !EngCopyBits(
            (SURFOBJ *)(-(__int64)(v156 != 0) & (v156 + 24)),
            a2,
            0LL,
            (XLATEOBJ *)(*(_QWORD *)&pptlSrc + 4552LL),
            &v207,
            (POINTL *)&v207) )
    {
      HTSEMOBJ::vAcquire((HTSEMOBJ *)&v153);
      goto LABEL_242;
    }
    v180 = v156;
  }
  else
  {
    v180 = (unsigned __int64)&a2[-1].pvScan0 & -(__int64)(a2 != 0LL);
  }
  if ( v23 )
  {
    v37 = (__int64 *)Gre::Base::Globals(v34);
    GreAcquireSemaphore<10,>(v37);
  }
  if ( !PDEVOBJ::pDevHTInfo((PDEVOBJ *)&v149) && !(unsigned int)PDEVOBJ::bEnableHalftone((PDEVOBJ *)&v149, v35) )
  {
    goto LABEL_242;
  }
  v192 = ppalGetFromXlate(v16, v161, v168, 1, 1);
  if ( !v192 )
  {
    SURFMEM::~SURFMEM((__int64)&v156);
    v21 = 0;
    goto LABEL_135;
  }
  v40 = ppalGetFromXlate(v16, v38, v39, 2, 1);
  v163 = 0;
  v41 = (__int64)v40;
  v162 = 0LL;
  v179 = 0LL;
  v42 = v149;
  if ( v25 == *(_DWORD *)(v149 + 2360) )
  {
    v43 = *(_DWORD *)(v149 + 40) & 0x200;
  }
  else
  {
    if ( !PALMEMOBJ::bCreateHTPalette((PALMEMOBJ *)&v162, v25, (struct _GDIINFO *)(v149 + 2120)) )
    {
      goto LABEL_144;
    }
    v179 = &v162;
    v105 = XEPALOBJ::bEqualEntries(&v162, v41);
    v42 = v149;
    v43 = v105;
  }
  LODWORD(v160) = v43;
  memset_0(&v197, 0, 0x68uLL);
  v44 = a11;
  v45 = 0LL;
  v175 = 0LL;
  if ( a11 != 512 )
  {
    goto LABEL_44;
  }
  v109 = **(_DWORD **)&prclTrg.left;
  if ( (unsigned __int8)**(_DWORD **)&prclTrg.left )
  {
    v44 = 0;
    a11 = 0;
    goto LABEL_44;
  }
  v110 = 255;
  BYTE1(v175) = BYTE2(**(_DWORD **)&prclTrg.left);
  if ( HIBYTE(v109) == 1 && BYTE2(v109) == 0xFF )
  {
    if ( !(unsigned int)bIsSourceBGRA(v16) )
    {
LABEL_144:
      PALMEMOBJ::~PALMEMOBJ((__int64)&v162);
      SURFMEM::~SURFMEM((__int64)&v156);
      if ( v23 )
      {
        v112 = Gre::Base::Globals(v111);
        GreReleaseSemaphoreCommon<10,void (*)(HSEMAPHORE__ *)>(
          GreReleaseSemaphoreExclusiveInternal,
          *(_QWORD *)v112 + 1352LL);
      }
      return 0xFFFFFFFFLL;
    }
    v44 = 512;
    v119 = 4;
  }
  else
  {
    v119 = 1;
  }
  LOBYTE(v175) = v119;
  if ( v41 )
  {
    *((_QWORD *)&v175 + 1) = *(_QWORD *)(v41 + 112);
    WORD1(v175) = *(_WORD *)(v41 + 28);
    v122 = *(_DWORD *)(v41 + 24);
    if ( (v122 & 8) != 0
      || (v122 & 2) != 0 && (v123 = *(_DWORD **)(v41 + 112), *v123 == 16711680) && v123[1] == 65280 && v123[2] == v110 )
    {
      LOBYTE(v175) = v119 | 2;
    }
  }
  v199 = &v175;
LABEL_44:
  v46 = v44;
  v197 = v44;
  v47 = *(_OWORD *)v151;
  v201 = *(_OWORD *)v150;
  v204 = *(_QWORD *)v155;
  v200 = v47;
  v198 = *(_BYTE *)(v42 + 2352);
  if ( v168 )
  {
    v48 = *((_DWORD *)v168 + 18);
    if ( (v48 & 4) != 0 || (v48 & 0x20) == 0 && (v48 & 3) != 0 )
    {
      v46 = v44 | 0x80;
      v197 = v44 | 0x80;
    }
  }
  v49 = v161;
  iDComplexity = (unsigned __int8)v45;
  v51 = pco;
  v52 = v161;
  v170 = v161;
  v164 = (struct SURFACE *)v45;
  v165 = (char)v45;
  v166 = (int)v45;
  v152 = (int)v45;
  if ( pco )
  {
    iDComplexity = pco->iDComplexity;
  }
  v53 = v146;
  v147 = iDComplexity;
  if ( psoDest->iType == (_WORD)v45 && psoDest->lDelta == v19 && (v146 == 3 || v43) && iDComplexity != 3 )
  {
    if ( psoDest != v173 )
    {
      goto LABEL_73;
    }
    p_rclBounds = (Gre::Base *)v150;
    v124 = bIntersect((__int64)v151, (__int64)v150);
    v45 = 0LL;
    if ( !v124 )
    {
      goto LABEL_73;
    }
    v46 = v197;
    v49 = v52;
    v53 = v146;
    v51 = pco;
  }
  else
  {
    p_rclBounds = (Gre::Base *)v150;
  }
  v152 = 1;
  if ( iDComplexity )
  {
    p_rclBounds = (Gre::Base *)&v51->rclBounds;
    v108 = v45;
    if ( iDComplexity != 1 )
    {
      v108 = v51;
    }
    v147 = 0;
    pco = v108;
  }
  v55 = (LONG *)*((_QWORD *)v49 + 7);
  v56 = *((_DWORD *)p_rclBounds + 2);
  v57 = v56;
  v58 = *(_DWORD *)p_rclBounds;
  v151 = v55;
  if ( v56 <= v58 )
  {
    v57 = v58;
    v58 = v56;
  }
  v59 = 0;
  if ( v58 >= 0 )
  {
    v59 = v58;
  }
  if ( v57 > (int)v55 )
  {
    v57 = (int)v55;
  }
  v60 = v57 - v59;
  if ( v57 - v59 <= 0 )
  {
    goto LABEL_130;
  }
  v61 = *((_DWORD *)p_rclBounds + 3);
  v62 = v61;
  v203.left = v59;
  v63 = *((_DWORD *)p_rclBounds + 1);
  v203.right = v57;
  if ( v61 <= v63 )
  {
    v62 = v63;
    v63 = v61;
  }
  v64 = 0;
  if ( v63 >= 0 )
  {
    v64 = v63;
  }
  if ( v62 > SHIDWORD(v151) )
  {
    v62 = HIDWORD(v151);
  }
  v65 = v62 - v64;
  if ( v62 - v64 <= 0 )
  {
LABEL_130:
    SURFMEM::~SURFMEM((__int64)&v164);
    PALMEMOBJ::~PALMEMOBJ((__int64)&v162);
    SURFMEM::~SURFMEM((__int64)&v156);
    if ( v23 )
    {
      v107 = Gre::Base::Globals(v106);
      GreReleaseSemaphoreCommon<10,void (*)(HSEMAPHORE__ *)>(
        GreReleaseSemaphoreExclusiveInternal,
        *(_QWORD *)v107 + 1352LL);
    }
    return v21;
  }
  LODWORD(rop4) = 0;
  LODWORD(pptlBrush) = 0;
  LODWORD(pbo) = 1;
  v203.top = v64;
  LODWORD(pptlMask) = 0;
  v66 = *((_DWORD *)v52 + 28) & 0x40000;
  v203.bottom = v62;
  v197 = v46 | 0x10;
  v188[2] = v65;
  LODWORD(prclDesta) = 0;
  v188[3] = 0;
  v191 = 0;
  v188[1] = v60;
  v189 = 0LL;
  v190 = v66;
  v188[0] = v53;
  if ( !(unsigned int)SURFMEM::bCreateDIB(
                        (__int64)&v164,
                        (__int64)v188,
                        0LL,
                        0LL,
                        (__int64)prclDesta,
                        0LL,
                        0LL,
                        (__int64)pptlMask,
                        (__int64)pbo,
                        (__int64)pptlBrush,
                        rop4) )
  {
    goto LABEL_206;
  }
  v52 = v164;
  v170 = v164;
LABEL_73:
  v150 = 0LL;
  v67 = (XLATEOBJ *)(*(_QWORD *)&pptlSrc + 4552LL);
  v151 = (LONG *)(*(_QWORD *)&pptlSrc + 4552LL);
  v68 = (Gre::Base *)(*(_QWORD *)&pptlSrc + 4552LL);
  *(_QWORD *)&prclTrg.left = *(_QWORD *)&pptlSrc + 4552LL;
  v155 = 0LL;
  v69 = (__int64 *)PDEVOBJ::pDevHTInfo((PDEVOBJ *)&v149);
  if ( (_DWORD)v160 )
  {
    goto LABEL_85;
  }
  LOBYTE(v70) = 8;
  v160 = HmgShareLockCheck(*v69, v70);
  v72 = v160;
  v73 = &v160;
  if ( v179 )
  {
    v73 = v179;
  }
  if ( !v168 || (v74 = *((_QWORD *)v168 + 7)) == 0 )
  {
    v74 = *(_QWORD *)(*(_QWORD *)&pptlSrc + 3768LL);
  }
  inited = EXLATEOBJ::bInitXlateObj((Gre::Base *)&v150, 0LL, 0, *v73, v41, v74, v74, 0, 0xFFFFFF, 0xFFFFFF, 0);
  v71 = 0LL;
  if ( !inited )
  {
    if ( v72 )
    {
      DEC_SHARE_REF_CNT(v72);
    }
    EXLATEOBJ::vAltUnlock(&v155);
    EXLATEOBJ::vAltUnlock((Gre::Base **)&v150);
    SURFMEM::~SURFMEM((__int64)&v164);
    PALMEMOBJ::~PALMEMOBJ((__int64)&v162);
    SURFMEM::~SURFMEM((__int64)&v156);
    if ( v23 )
    {
      v114 = (__int64 *)Gre::Base::Globals(v113);
      GreReleaseSemaphoreExclusive<10,>(v114);
    }
    return 0xFFFFFFFFLL;
  }
  v151 = v150;
  if ( (v169 || a11 == 512) && v152 )
  {
    if ( !(unsigned int)EXLATEOBJ::bInitXlateObj(
                          (Gre::Base *)&v155,
                          0LL,
                          0,
                          v41,
                          *v73,
                          v74,
                          v74,
                          0,
                          0xFFFFFF,
                          0xFFFFFF,
                          0) )
    {
      EPALOBJ::~EPALOBJ((EPALOBJ *)&v160);
LABEL_205:
      EXLATEOBJ::vAltUnlock(&v155);
      EXLATEOBJ::vAltUnlock((Gre::Base **)&v150);
LABEL_206:
      SURFMEM::~SURFMEM((__int64)&v164);
      PALMEMOBJ::~PALMEMOBJ((__int64)&v162);
      goto LABEL_242;
    }
    v68 = v155;
  }
  else
  {
    v68 = *(Gre::Base **)&prclTrg.left;
  }
  if ( v72 )
  {
    DEC_SHARE_REF_CNT(v72);
  }
  v67 = (XLATEOBJ *)v151;
LABEL_85:
  if ( v23 )
  {
    v76 = Gre::Base::Globals(v71);
    GreReleaseSemaphoreCommon<10,void (*)(HSEMAPHORE__ *)>(
      GreReleaseSemaphoreExclusiveInternal,
      *(_QWORD *)v76 + 1352LL);
  }
  v77 = psoDest;
  PDEVOBJ::vSync((__int64)&v149, (__int64)psoDest, 0LL, 0LL);
  if ( (v169 || a11 == 512) && v152 )
  {
    v125 = *((_DWORD *)v52 + 14);
    *(_QWORD *)&prclTrg.left = 0LL;
    ++*((_DWORD *)v52 + 23);
    prclTrg.right = v125;
    prclTrg.bottom = *((_DWORD *)v52 + 15);
    if ( (*((_DWORD *)v161 + 28) & 0x400) != 0 )
    {
      v126 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))(v149 + 2832);
    }
    else
    {
      v126 = EngCopyBits;
    }
    v127 = ((__int64 (__fastcall *)(unsigned __int64, SURFOBJ *, _QWORD, Gre::Base *, RECTL *, RECTL *))v126)(
             ((unsigned __int64)v52 + 24) & -(__int64)(v52 != 0LL),
             v77,
             0LL,
             v68,
             &prclTrg,
             &v203);
    v79 = 0LL;
    if ( !v127
      && !EngBitBlt(
            (SURFOBJ *)(((unsigned __int64)v52 + 24) & -(__int64)(v52 != 0LL)),
            0LL,
            0LL,
            0LL,
            0LL,
            &prclTrg,
            0LL,
            0LL,
            0LL,
            0LL,
            0xFFFFu) )
    {
      HTSEMOBJ::vAcquire((HTSEMOBJ *)&v153);
      goto LABEL_205;
    }
  }
  else
  {
    v79 = 0LL;
  }
  if ( v23 )
  {
    v80 = (__int64 *)Gre::Base::Globals(v78);
    GreAcquireSemaphore<10,>(v80);
  }
  if ( !PDEVOBJ::pDevHTInfo((PDEVOBJ *)&v149) && !(unsigned int)PDEVOBJ::bEnableHalftone((PDEVOBJ *)&v149, v167) )
  {
    goto LABEL_205;
  }
  v81 = (SURFOBJ *)PDEVOBJ::pDevHTInfo((PDEVOBJ *)&v149);
  v173 = v81;
  v82 = 0;
  v194 = 0LL;
  v83 = v180 + 24;
  if ( !v180 )
  {
    v83 = 0LL;
  }
  if ( !(unsigned int)bSetHTSrcSurfInfo(v83, (__int64)v192, (__int64)v193, (__int64)v168) )
  {
    goto LABEL_117;
  }
  v84 = (char *)v52 + 24;
  if ( !v52 )
  {
    v84 = 0LL;
  }
  v85 = *((unsigned int *)v84 + 8);
  v86 = *((unsigned int *)v84 + 9);
  v87 = *((_DWORD *)v84 + 16);
  v88 = *((_QWORD *)v84 + 7);
  WORD4(v181) = *((_WORD *)v84 + 39) & 1;
  BYTE10(v181) = v148;
  v89 = v169;
  *(_QWORD *)&v181 = v84;
  BYTE11(v181) = 4;
  HIDWORD(v181) = v85;
  *(_QWORD *)&v182 = __PAIR64__(v87, v86);
  *((_QWORD *)&v182 + 1) = v88;
  v183 = 0LL;
  if ( !v169 )
  {
LABEL_99:
    v82 = 0;
    if ( v89 )
    {
      if ( (unsigned int)bUMPDSecurityGateEx(v85, v86) && !v178 )
      {
        if ( v194 )
        {
          FreeThreadBufferWithTag(v194);
        }
        goto LABEL_205;
      }
      v79 = v195;
      v205 = *v178;
    }
    v90 = v197;
    v91 = 256;
    if ( (*(_DWORD *)(v149 + 2364) & 0x100) == 0 )
    {
      v90 = v197 | 2;
      v197 |= 2u;
    }
    if ( v146 == 3 )
    {
      *(_QWORD *)&v176 = 0xFF00010100LL;
      v183 = &v176;
      v177 = v208;
      DWORD2(v176) = 256;
      cEntries = v67->cEntries;
      if ( cEntries > 0x100 || (v91 = v67->cEntries, cEntries) )
      {
        v129 = v208;
        v130 = v91;
        v131 = 0LL;
        do
        {
          v132 = v67->pulXlate[v131++];
          *v129++ = v132;
          --v130;
        }
        while ( v130 );
      }
      v67 = (XLATEOBJ *)(*(_QWORD *)&pptlSrc + 4552LL);
      v151 = (LONG *)(*(_QWORD *)&pptlSrc + 4552LL);
    }
    if ( v147 )
    {
      v197 = v90 | 1;
      if ( v147 != 1 )
      {
        v93 = pco;
        XCLIPOBJ::cEnumStart((XCLIPOBJ *)pco, 0, 0, 4u, 0x14u);
        v82 = 1;
        v133 = AllocFreeTmpBuffer(324LL);
        v134 = (char *)v133;
        if ( !v133 )
        {
          v67 = (XLATEOBJ *)v151;
          v82 = 0;
          goto LABEL_106;
        }
        v135 = (__int64)v173;
        v136 = v93;
        v174 = v133;
        do
        {
          v137 = XCLIPOBJ::bEnum((XCLIPOBJ *)v136, 0x144u, v134, 0LL);
          LODWORD(v160) = v137;
          v138 = 0;
          if ( *(_DWORD *)v134 )
          {
            v139 = v167;
            do
            {
              rclBounds = *(RECTL *)&v134[16 * v138++ + 4];
              v82 = ((int)HT_HalftoneBitmap(v135, (__m128i *)v139, (__int64)v193, (__int64)v79, (__int64)&v181, &v197) >= 0) & (unsigned __int8)v82;
            }
            while ( v138 < *(_DWORD *)v134 );
            v137 = v160;
            v136 = pco;
          }
        }
        while ( v137 && v82 );
        AutoResource<&void FreeTmpBuffer(void *)>::~AutoResource<&void FreeTmpBuffer(void *)>(&v174);
        v23 = v171;
        v52 = v170;
        v67 = (XLATEOBJ *)v151;
LABEL_105:
        v93 = pco;
LABEL_106:
        if ( v23 )
        {
          v94 = Gre::Base::Globals(v92);
          GreReleaseSemaphoreCommon<10,void (*)(HSEMAPHORE__ *)>(
            GreReleaseSemaphoreExclusiveInternal,
            *(_QWORD *)v94 + 1352LL);
        }
        if ( v152 && v82 )
        {
          v95 = v161;
          v96 = psoDest;
          pptlSrc = 0LL;
          ++*((_DWORD *)v161 + 23);
          if ( v96->iType )
          {
            if ( (*((_DWORD *)v95 + 28) & 0x400) != 0 )
            {
              v115 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))(v149 + 2832);
            }
            else
            {
              v115 = EngCopyBits;
            }
            v116 = (char *)v52 + 24;
            if ( !v52 )
            {
              v116 = 0LL;
            }
            v98 = ((__int64 (__fastcall *)(SURFOBJ *, char *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))v115)(
                    v96,
                    v116,
                    v93,
                    v67,
                    &v203,
                    &pptlSrc);
          }
          else
          {
            v97 = (SURFOBJ *)((char *)v52 + 24);
            if ( !v52 )
            {
              v97 = 0LL;
            }
            v98 = EngCopyBits(v96, v97, v93, v67, &v203, &pptlSrc);
          }
          v82 = v98;
        }
        if ( v23 )
        {
          v99 = (__int64 *)Gre::Base::Globals(v92);
          GreAcquireSemaphore<10,>(v99);
        }
        goto LABEL_117;
      }
      rclBounds = pco->rclBounds;
    }
    LOBYTE(v82) = (int)HT_HalftoneBitmap(
                         (__int64)v81,
                         (__m128i *)v167,
                         (__int64)v193,
                         (__int64)v79,
                         (__int64)&v181,
                         &v197) >= 0;
    goto LABEL_105;
  }
  if ( (unsigned int)bSetHTSurfInfo(
                       (struct _SURFOBJ *)(v169 + 24),
                       (struct _HTSURFACEINFO *)v195,
                       *(_DWORD *)(v174 + 72)) )
  {
    v89 = v169;
    goto LABEL_99;
  }
LABEL_117:
  if ( v194 )
  {
    FreeThreadBufferWithTag(v194);
  }
  v100 = v82 != 0 ? 2 : 0;
  EXLATEOBJ::vAltUnlock(&v155);
  EXLATEOBJ::vAltUnlock((Gre::Base **)&v150);
  SURFMEM::~SURFMEM((__int64)&v164);
  PALMEMOBJ::~PALMEMOBJ((__int64)&v162);
  SURFMEM::~SURFMEM((__int64)&v156);
  if ( v23 )
  {
    v102 = Gre::Base::Globals(v101);
    GreReleaseSemaphoreCommon<10,void (*)(HSEMAPHORE__ *)>(
      GreReleaseSemaphoreExclusiveInternal,
      *(_QWORD *)v102 + 1352LL);
  }
  return (unsigned int)(v100 - 1);
}
