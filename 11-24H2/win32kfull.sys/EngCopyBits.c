/*
 * XREFs of EngCopyBits
 * Callers:
 *     ?bCopySurface@@YAHPEAVSURFMEM@@PEAU_SURFOBJ@@@Z
 *     ?BltLnk@@YAHPEAVSURFACE@@00PEAVECLIPOBJ@@PEAVXLATE@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?bShadowAlphaCursor@@YAHPEAU_SURFOBJ@@00PEAU_XLATEOBJ@@1PEAU_RECTL@@H@Z
 *     ?bSpDwmUpdateMaskCursor@@YAHPEAUHDEV__@@PEAVDWMSPRITE@@PEAVSFMLOGICALSURFACE@@PEAU_SURFOBJ@@3PEAU_RECTL@@PEAKPEAPEAV3@@Z
 *     ?bSpDwmUpdateSpriteShape@@YAHPEAUHDEV__@@PEAVDWMSPRITE@@PEAVSFMLOGICALSURFACE@@PEAU_SURFOBJ@@PEAU_RECTL@@PEAVPALETTE@@PEAK4PEAPEAV3@@Z
 *     ?bSpUpdateCursor@@YAHPEAVSPRITE@@PEAU_SURFOBJ@@1PEAU_XLATEOBJ@@PEAU_RECTL@@@Z
 *     ?EngRealizeBrush@@YAHPEAU_BRUSHOBJ@@PEAU_SURFOBJ@@11PEAU_XLATEOBJ@@K@Z
 *     ?GreGetBitmapBitsInternal@@YAJPEAUHBITMAP__@@AEAV?$umptr_w@E@@PEAJ@Z
 *     ?GreGetDIBitsInternalWorker@@YAHKAEAVDCOBJ@@AEAVPDEVOBJ@@AEAVSURFREF@@AEAVXEPALOBJ@@IIAEAV?$umptr_w@E@@PEAUtagBITMAPINFO@@III@Z
 *     ?GrepSetDIBitsToDeviceInternalImpl@@YAHAEAVXDCOBJ@@HHKKHHKKAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KIHPEAX@Z
 *     ?GreSetBitmapBitsInternal@@YAJPEAUHBITMAP__@@AEAV?$umptr_r@E@@PEAJ@Z
 *     ?GreStretchDIBitsInternalImpl@@YAHPEAUHDC__@@HHHHHHHHAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KKIPEAX@Z
 *     ?vProcessCursorShape@@YAXPEAUHDEV__@@HHPEAU_SURFOBJ@@1PEAVPALETTE@@PEAU_RECTL@@PEAPEAUHBITMAP__@@@Z
 *     EngBitBlt
 *     EngHTBlt
 *     EngStretchBlt
 *     GreAlphaBlend
 *     NtGdiEngCopyBits
 *     NtGdiGetPixel
 *     RenderNineGrid
 * Callees:
 *     ??0SURFREF@@QEAA@PEAUHSURF__@@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??1SURFREF@@QEAA@XZ
 *     ?bEnum@XCLIPOBJ@@QEAAHKPEAXPEAK@Z
 *     ?bInitXlateObj@EXLATEOBJ@@QEAAHPEAXJVXEPALOBJ@@111KKKK@Z
 *     ?bUMPDSecurityGateEx@@YAHXZ
 *     ?cEnumStart@XCLIPOBJ@@QEAAKHKKK@Z
 *     ?vAltUnlock@EXLATEOBJ@@QEAAXXZ
 *     ?vSrcCopyDummy@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS16D16@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS16D16Identity@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS16D1@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS16D24@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS16D32@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS16D4@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS16D8@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS1D16@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS1D1LtoR@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS1D1RtoL@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS1D24@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS1D32@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS1D4@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS1D8@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS24D16@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS24D1@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS24D24@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS24D24Identity@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS24D32@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS24D4@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS24D8@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS32D16@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS32D1@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS32D24@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS32D32@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS32D32Identity@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS32D4@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS32D8@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS4D16@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS4D1@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS4D24@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS4D32@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS4D4@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS4D4Identity@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS4D8@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS8D16@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS8D1@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS8D24@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS8D32@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS8D4@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS8D8@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS8D8IdentityLtoR@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS8D8IdentityRtoL@@YAXPEAUBLTINFO@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Feature_2528268602__private_IsEnabledDeviceUsageNoInline
 *     memset_0
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

BOOL __stdcall EngCopyBits(
        SURFOBJ *psoDest,
        SURFOBJ *psoSrc,
        CLIPOBJ *pco,
        XLATEOBJ *pxlo,
        RECTL *prclDest,
        POINTL *pptlSrc)
{
  XLATEOBJ *v6; // rdi
  POINTL *v9; // rax
  PVOID *p_pvScan0; // r15
  PVOID v11; // rdi
  __int64 (__fastcall *v12)(SURFOBJ *, SURFOBJ *, XCLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *); // r12
  __int64 v13; // rbx
  LONG x; // edx
  LONG y; // r8d
  unsigned __int64 v16; // rcx
  __int64 v17; // r15
  __int64 v18; // r13
  __int64 v19; // rsi
  __int64 v20; // rsi
  struct Gre::Base::SESSION_GLOBALS *v21; // rbx
  XLATEOBJ *v22; // rdi
  Gre::Base *v23; // rcx
  int v24; // eax
  struct Gre::Base::SESSION_GLOBALS *v25; // rax
  __int64 v26; // rcx
  int v28; // edi
  Gre::Base *v29; // rcx
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v31; // rdx
  __int64 v32; // rcx
  int v33; // esi
  int v34; // r8d
  int v35; // r9d
  LONG v36; // ecx
  LONG top; // edx
  unsigned int v38; // ebx
  LONG v39; // eax
  LONG lDelta; // eax
  unsigned __int64 v41; // rcx
  int v42; // ebx
  RECTL v43; // xmm0
  struct Gre::Base::SESSION_GLOBALS *v44; // rax
  ULONG iBitmapFormat; // eax
  ULONG v46; // ecx
  __int64 (__fastcall *v47)(struct BLTINFO *); // rsi
  ULONG v48; // ecx
  int v49; // edi
  unsigned __int64 v50; // rdx
  __int64 v51; // r8
  int v52; // eax
  __int64 v53; // rcx
  __int64 v54; // rdx
  __int64 v55; // rcx
  char *v56; // rdx
  char *v57; // rcx
  unsigned __int64 v58; // rax
  unsigned int j; // ebx
  LONG v60; // r8d
  LONG v61; // eax
  LONG v62; // r10d
  LONG v63; // eax
  LONG v64; // edx
  LONG v65; // eax
  LONG v66; // eax
  LONG v67; // r9d
  ULONG v68; // eax
  __int64 v69; // rcx
  int v70; // r15d
  int v71; // eax
  unsigned int i; // ebx
  LONG left; // r8d
  LONG v74; // r10d
  LONG right; // r9d
  LONG v76; // ecx
  LONG v77; // edx
  LONG v78; // r11d
  LONG bottom; // edi
  LONG v80; // ecx
  int v81; // ecx
  int v82; // r10d
  int v83; // eax
  LONG v84; // ecx
  char *pvScan0; // r9
  LONG v86; // r8d
  char *v87; // r11
  __int64 (__fastcall *v88)(struct BLTINFO *); // [rsp+60h] [rbp-2F8h] BYREF
  XLATEOBJ *v89; // [rsp+68h] [rbp-2F0h]
  __int64 v90; // [rsp+70h] [rbp-2E8h] BYREF
  PVOID *v91; // [rsp+78h] [rbp-2E0h]
  SURFOBJ *v92; // [rsp+80h] [rbp-2D8h]
  POINTL *v93; // [rsp+88h] [rbp-2D0h]
  XCLIPOBJ *v94; // [rsp+90h] [rbp-2C8h]
  int v95; // [rsp+98h] [rbp-2C0h]
  SURFOBJ *v96; // [rsp+A0h] [rbp-2B8h]
  CLIPOBJ *v97; // [rsp+A8h] [rbp-2B0h]
  RECTL *v98; // [rsp+B0h] [rbp-2A8h]
  SURFOBJ *v99; // [rsp+B8h] [rbp-2A0h]
  SURFOBJ *v100; // [rsp+C0h] [rbp-298h]
  __int64 v101; // [rsp+C8h] [rbp-290h]
  HDEV hdev; // [rsp+D0h] [rbp-288h] BYREF
  HDEV v103; // [rsp+D8h] [rbp-280h] BYREF
  _BYTE v104[32]; // [rsp+E0h] [rbp-278h] BYREF
  __int64 v105; // [rsp+100h] [rbp-258h]
  XLATEOBJ *v106; // [rsp+110h] [rbp-248h] BYREF
  char *v107; // [rsp+118h] [rbp-240h]
  char *v108; // [rsp+120h] [rbp-238h]
  int v109; // [rsp+128h] [rbp-230h]
  int v110; // [rsp+12Ch] [rbp-22Ch]
  int v111; // [rsp+130h] [rbp-228h]
  int v112; // [rsp+134h] [rbp-224h]
  LONG v113; // [rsp+138h] [rbp-220h]
  LONG v114; // [rsp+13Ch] [rbp-21Ch]
  int v115; // [rsp+140h] [rbp-218h]
  int v116; // [rsp+144h] [rbp-214h]
  int v117; // [rsp+148h] [rbp-210h]
  LONG v118; // [rsp+14Ch] [rbp-20Ch]
  int v119; // [rsp+150h] [rbp-208h]
  PVOID *v120; // [rsp+158h] [rbp-200h]
  POINTL v121; // [rsp+160h] [rbp-1F8h]
  RECTL v122; // [rsp+168h] [rbp-1F0h]
  char *v123; // [rsp+178h] [rbp-1E0h]
  char *v124; // [rsp+180h] [rbp-1D8h]
  int v125; // [rsp+188h] [rbp-1D0h]
  int v126; // [rsp+18Ch] [rbp-1CCh]
  int v127; // [rsp+190h] [rbp-1C8h]
  unsigned int v128; // [rsp+194h] [rbp-1C4h]
  int v129; // [rsp+198h] [rbp-1C0h]
  __int64 v130[2]; // [rsp+1B0h] [rbp-1A8h] BYREF
  unsigned int v131; // [rsp+1C0h] [rbp-198h] BYREF
  RECTL v132[20]; // [rsp+1C4h] [rbp-194h]

  v6 = pxlo;
  v89 = pxlo;
  v94 = (XCLIPOBJ *)pco;
  v92 = psoSrc;
  v96 = psoDest;
  v99 = psoDest;
  v100 = psoSrc;
  v97 = pco;
  v98 = prclDest;
  v9 = pptlSrc;
  v93 = pptlSrc;
  v130[0] = (__int64)pptlSrc;
  if ( psoDest->iType )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM((__int64)psoDest);
    v9 = v93;
  }
  if ( psoSrc )
  {
    p_pvScan0 = &psoSrc[-1].pvScan0;
  }
  else
  {
    p_pvScan0 = 0LL;
  }
  v91 = p_pvScan0;
  if ( psoSrc->iType )
  {
    v11 = p_pvScan0[6];
    if ( !v11 )
    {
      return 0;
    }
    v12 = (__int64 (__fastcall *)(SURFOBJ *, SURFOBJ *, XCLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))*((_QWORD *)v11 + 354);
    v13 = 0LL;
    v90 = 0LL;
    x = v9->x;
    LODWORD(v88) = v9->x;
    y = v9->y;
    HIDWORD(v88) = y;
    v16 = *((unsigned int *)p_pvScan0 + 28);
    v17 = 0LL;
    v18 = 0LL;
    v19 = 0LL;
    if ( (v16 & 0x80000) != 0 )
    {
      if ( v11 != *((PVOID *)v11 + 3) )
      {
        if ( (v16 & 0x80000000) != 0LL )
        {
          LODWORD(v88) = x + *((_DWORD *)v11 + 644);
          v16 = (unsigned int)(y + *((_DWORD *)v11 + 645));
          HIDWORD(v88) = y + *((_DWORD *)v11 + 645);
          v93 = (POINTL *)&v88;
        }
        v20 = *((_QWORD *)v11 + 3);
        v21 = Gre::Base::Globals((Gre::Base *)v16);
        SURFREF::SURFREF((SURFREF *)v104, (__int64)v91[18], v21);
        if ( !v105 )
        {
          SURFREF::~SURFREF((SURFREF *)v104);
          return 0;
        }
        v130[0] = *((_QWORD *)v21 + 471);
        v101 = v130[0];
        v100 = (SURFOBJ *)*((_QWORD *)v11 + 224);
        v99 = *(SURFOBJ **)(v20 + 1792);
        if ( !(unsigned int)EXLATEOBJ::bInitXlateObj(
                              (Gre::Base *)&v90,
                              0LL,
                              0,
                              (__int64)v99,
                              (__int64)v100,
                              v130[0],
                              v130[0],
                              0,
                              0,
                              0,
                              0x2000) )
        {
          SURFREF::~SURFREF((SURFREF *)v104);
          v13 = v90;
          if ( !v90 )
          {
            return 0;
          }
          v24 = *(_DWORD *)(v90 + 36);
          if ( v24 >= 0 )
          {
            v25 = Gre::Base::Globals(v23);
            v26 = *(int *)(v13 + 36);
LABEL_22:
            _InterlockedDecrement((volatile signed __int32 *)v25 + 8 * v26 + 1072);
            return 0;
          }
LABEL_36:
          if ( v24 == -1 )
          {
            FreeThreadBufferWithTag(v13);
          }
          return 0;
        }
        v13 = v90;
        v22 = (XLATEOBJ *)v90;
        v17 = v90;
        if ( v105 )
        {
          v92 = (SURFOBJ *)(v105 + 24);
        }
        else
        {
          v92 = 0LL;
        }
        v12 = *(__int64 (__fastcall **)(SURFOBJ *, SURFOBJ *, XCLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))(v20 + 2832);
        SURFREF::~SURFREF((SURFREF *)v104);
        v18 = v13;
        v19 = v13;
        v9 = v93;
        goto LABEL_26;
      }
      v9 = v93;
    }
    v22 = v89;
LABEL_26:
    if ( v12 )
    {
      v28 = v12(v96, v92, v94, v22, prclDest, v9);
      if ( v18 )
      {
        v29 = (Gre::Base *)*(unsigned int *)(v13 + 36);
        if ( (int)v29 < 0 )
        {
          if ( (_DWORD)v29 == -1 )
          {
            FreeThreadBufferWithTag(v13);
          }
        }
        else
        {
          _InterlockedDecrement((volatile signed __int32 *)Gre::Base::Globals(v29) + 8 * *(int *)(v13 + 36) + 1072);
        }
      }
      return v28;
    }
    if ( v17 )
    {
      v24 = *(_DWORD *)(v19 + 36);
      if ( v24 >= 0 )
      {
        v25 = Gre::Base::Globals((Gre::Base *)v16);
        v26 = *(int *)(v19 + 36);
        goto LABEL_22;
      }
      goto LABEL_36;
    }
    return 0;
  }
  IsEnabledDeviceUsageNoInline = Feature_2528268602__private_IsEnabledDeviceUsageNoInline();
  v32 = *((unsigned int *)p_pvScan0 + 24);
  if ( IsEnabledDeviceUsageNoInline )
  {
    if ( (unsigned int)v32 > 8 || psoDest->iBitmapFormat > 6 )
    {
      if ( psoDest->iBitmapFormat - 7 <= 1 )
      {
        *(__int64 *)((char *)v130 + 4) = 3LL;
        LODWORD(v130[0]) = 63500976;
        RtlLogUnexpectedCodepath((__int64)v130);
      }
      return 0;
    }
  }
  else if ( ((unsigned int)v32 > 8 || psoDest->iBitmapFormat > 8) && (unsigned int)bUMPDSecurityGateEx(v32, v31) )
  {
    return 0;
  }
  hdev = psoDest->hdev;
  PDEVOBJ::vSync((__int64)&hdev, (__int64)psoDest, 0LL, 0LL);
  v103 = psoSrc->hdev;
  PDEVOBJ::vSync((__int64)&v103, (__int64)psoSrc, 0LL, 0LL);
  LODWORD(v89) = 0;
  v33 = 0;
  v119 = 0;
  v34 = 1;
  LODWORD(v90) = 1;
  v35 = 1;
  LODWORD(v91) = 1;
  if ( psoSrc->iBitmapFormat - 7 <= 1 )
  {
    v38 = 2;
    LODWORD(v90) = 1;
    LODWORD(v91) = -1;
    lDelta = psoDest->lDelta;
    v113 = 0;
    v33 = 1;
LABEL_63:
    lDelta = -lDelta;
    goto LABEL_64;
  }
  if ( psoSrc->pvScan0 == psoDest->pvScan0 )
  {
    v36 = v93->y;
    top = prclDest->top;
    if ( v93->x >= prclDest->left )
    {
      if ( v36 >= top )
      {
        v38 = 0;
      }
      else
      {
        v35 = -1;
        LODWORD(v91) = -1;
        v38 = 2;
      }
    }
    else
    {
      v34 = -1;
      LODWORD(v90) = -1;
      v35 = -1;
      if ( v36 >= top )
      {
        v35 = 1;
      }
      LODWORD(v91) = v35;
      v38 = 3;
      if ( v36 >= top )
      {
        v38 = 1;
      }
    }
  }
  else
  {
    v38 = 4;
  }
  v39 = psoSrc->lDelta;
  if ( v35 <= 0 )
  {
    v39 = -v39;
  }
  v113 = v39;
  lDelta = psoDest->lDelta;
  if ( v35 <= 0 )
  {
    goto LABEL_63;
  }
LABEL_64:
  v114 = lDelta;
  LODWORD(v88) = v34;
  memset_0(&v131, 0, 0x144uLL);
  if ( v94 && (v41 = *((unsigned __int8 *)v94 + 20), *((_BYTE *)v94 + 20)) )
  {
    v41 = (unsigned int)(v41 - 1);
    if ( (_DWORD)v41 )
    {
      if ( (_DWORD)v41 == 2 )
      {
        LODWORD(v89) = 1;
        XCLIPOBJ::cEnumStart(v94, 0, 0, v38, 0x14u);
      }
      v42 = (int)v89;
      goto LABEL_73;
    }
    v43 = *(RECTL *)((char *)v94 + 4);
  }
  else
  {
    v43 = *prclDest;
  }
  v42 = 0;
  LODWORD(v89) = 0;
  v131 = 1;
  v132[0] = v43;
LABEL_73:
  v44 = Gre::Base::Globals((Gre::Base *)v41);
  if ( !v6 )
  {
    v6 = (XLATEOBJ *)((char *)v44 + 4552);
  }
  v106 = v6;
  v109 = v90;
  v112 = (int)v91;
  iBitmapFormat = psoDest->iBitmapFormat;
  if ( !v33 )
  {
    v68 = 4 * (psoSrc->iBitmapFormat | (8 * iBitmapFormat));
    v69 = v68 + 2;
    v70 = v90;
    if ( (int)v90 >= 0 )
    {
      v69 = v68;
    }
    if ( (v6->flXlate & 1) != 0 )
    {
      v69 = (unsigned int)(v69 + 1);
      v71 = v119;
      if ( (psoSrc->fjBitmap & 0x20) != 0 )
      {
        v71 = 1;
      }
      v119 = v71;
    }
    v96 = (SURFOBJ *)(&SrcCopyFunctionTable)[v69];
    v101 = (__int64)v96;
    if ( !v42 )
    {
      goto LABEL_144;
    }
    while ( 1 )
    {
      LODWORD(v89) = XCLIPOBJ::bEnum(v94, 0x144u, (char *)&v131, 0LL);
LABEL_144:
      for ( i = 0; ; ++i )
      {
        LODWORD(v92) = i;
        if ( i >= v131 )
        {
          break;
        }
        left = v132[i].left;
        v74 = prclDest->left;
        if ( left < prclDest->left )
        {
          v132[i].left = v74;
          left = v74;
        }
        right = v132[i].right;
        v76 = prclDest->right;
        if ( right > v76 )
        {
          v132[i].right = v76;
          right = v76;
        }
        v77 = v132[i].top;
        v78 = prclDest->top;
        if ( v77 < v78 )
        {
          v132[i].top = v78;
          v77 = v78;
        }
        bottom = v132[i].bottom;
        v80 = prclDest->bottom;
        if ( bottom > v80 )
        {
          v132[i].bottom = v80;
          bottom = v80;
        }
        if ( v77 < bottom && left < right )
        {
          v81 = left + v93->x - v74;
          v82 = v77 + v93->y - v78;
          v83 = right - left;
          v110 = right - left;
          v111 = bottom - v77;
          if ( v70 <= 0 )
          {
            v81 = v83 + v81 - 1;
          }
          v115 = v81;
          v116 = v81 + (_DWORD)v88 * v83;
          if ( v70 <= 0 )
          {
            v117 = right - 1;
          }
          else
          {
            v117 = left;
          }
          v118 = v77;
          v84 = psoSrc->lDelta;
          pvScan0 = (char *)psoSrc->pvScan0;
          v86 = psoDest->lDelta;
          v87 = (char *)psoDest->pvScan0;
          if ( (int)v91 <= 0 )
          {
            v107 = &pvScan0[v84 * (bottom - v77 + v82 - 1)];
            v108 = &v87[v86 * (bottom - 1)];
          }
          else
          {
            v107 = &pvScan0[v84 * v82];
            v108 = &v87[v77 * v86];
          }
          ((void (__fastcall *)(XLATEOBJ **))v96)(&v106);
        }
      }
      if ( !(_DWORD)v89 )
      {
        return 1;
      }
    }
  }
  v46 = psoSrc->iBitmapFormat;
  switch ( iBitmapFormat )
  {
    case 1u:
      if ( v46 == 7 )
      {
        v47 = bSrcCopySRLE4D1;
      }
      else if ( v46 == 8 )
      {
        v47 = bSrcCopySRLE8D1;
      }
      else
      {
LABEL_81:
        if ( v46 == 7 )
        {
          v47 = bSrcCopySRLE4D4;
        }
        else if ( v46 == 8 )
        {
          v47 = bSrcCopySRLE8D4;
        }
        else
        {
LABEL_85:
          if ( v46 == 7 )
          {
            v47 = bSrcCopySRLE4D8;
          }
          else if ( v46 == 8 )
          {
            v47 = bSrcCopySRLE8D8;
          }
          else
          {
LABEL_89:
            if ( v46 == 7 )
            {
              v47 = bSrcCopySRLE4D16;
            }
            else if ( v46 == 8 )
            {
              v47 = bSrcCopySRLE8D16;
            }
            else
            {
LABEL_93:
              if ( v46 == 7 )
              {
                v47 = bSrcCopySRLE4D24;
              }
              else if ( v46 == 8 )
              {
                v47 = bSrcCopySRLE8D24;
              }
              else
              {
LABEL_97:
                v48 = v46 - 7;
                if ( v48 )
                {
                  if ( v48 != 1 )
                  {
                    return 0;
                  }
                  v47 = bSrcCopySRLE8D32;
                }
                else
                {
                  v47 = bSrcCopySRLE4D32;
                }
              }
            }
          }
        }
      }
      v88 = v47;
      v49 = 1;
      v95 = 1;
      v50 = HIDWORD(*(unsigned __int64 *)v93);
      v121 = *v93;
      v120 = p_pvScan0;
      v51 = psoSrc->sizlBitmap.cy + (__int64)prclDest->top;
      if ( v51 < (__int64)0xFFFFFFFF80000000uLL || v51 > 0x7FFFFFFF )
      {
        v52 = -2147024362;
        LODWORD(v51) = -1;
      }
      else
      {
        v52 = 0;
      }
      if ( v52 < 0 )
      {
        return 0;
      }
      v53 = (int)v51 - (__int64)(int)v50;
      if ( (unsigned __int64)(v53 + 0x80000000LL) > 0xFFFFFFFF )
      {
        return 0;
      }
      v54 = (int)v53 - 1LL;
      if ( (unsigned __int64)(v54 + 0x80000000LL) > 0xFFFFFFFF )
      {
        return 0;
      }
      v118 = v53 - 1;
      v117 = prclDest->left - v93->x;
      v127 = v117;
      v107 = (char *)psoSrc->pvScan0;
      v55 = (int)v54 * (__int64)psoDest->lDelta;
      if ( (unsigned __int64)(v55 + 0x80000000LL) > 0xFFFFFFFF )
      {
        return 0;
      }
      v56 = (char *)psoDest->pvScan0;
      if ( (int)v55 < 0 )
      {
        v58 = (unsigned int)-(int)v55;
        if ( (unsigned __int64)v56 < v58 )
        {
          return 0;
        }
        v57 = &v56[-v58];
      }
      else
      {
        v57 = &v56[(int)v55];
        if ( v57 < v56 )
        {
          return 0;
        }
      }
      v108 = v57;
      v125 = 0;
      v122.top = 0;
      if ( v42 )
      {
        goto LABEL_115;
      }
      break;
    case 2u:
      goto LABEL_81;
    case 3u:
      goto LABEL_85;
    case 4u:
      goto LABEL_89;
    case 5u:
      goto LABEL_93;
    case 6u:
      goto LABEL_97;
    default:
      return 0;
  }
  while ( 2 )
  {
    for ( j = 0; ; ++j )
    {
      LODWORD(v92) = j;
      if ( j >= v131 )
      {
        break;
      }
      v60 = v132[j].left;
      v61 = prclDest->left;
      if ( v60 < prclDest->left )
      {
        v132[j].left = v61;
        v60 = v61;
      }
      v62 = v132[j].right;
      v63 = prclDest->right;
      if ( v62 > v63 )
      {
        v132[j].right = v63;
        v62 = v63;
      }
      v64 = v132[j].top;
      v65 = prclDest->top;
      if ( v64 < v65 )
      {
        v132[j].top = v65;
        v64 = v65;
      }
      v66 = v132[j].bottom;
      v67 = prclDest->bottom;
      if ( v66 > v67 )
      {
        v132[j].bottom = v67;
        v66 = v67;
      }
      if ( v64 < v66 && v60 < v62 )
      {
        if ( v66 <= v122.top )
        {
          if ( v64 > v128 )
          {
            continue;
          }
          if ( !v49 )
          {
            return 1;
          }
          v107 = v123;
          v108 = v124;
          v118 = v128;
          v127 = v129;
          v125 = v126;
        }
        v122 = v132[j];
        v49 = v47((struct BLTINFO *)&v106);
        v95 = v49;
      }
    }
    if ( (_DWORD)v89 )
    {
LABEL_115:
      LODWORD(v89) = XCLIPOBJ::bEnum(v94, 0x144u, (char *)&v131, 0LL);
      continue;
    }
    break;
  }
  return 1;
}
