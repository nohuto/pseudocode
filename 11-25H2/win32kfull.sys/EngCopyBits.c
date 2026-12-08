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
  unsigned int v31; // ecx
  int v32; // esi
  int v33; // r8d
  int v34; // r9d
  LONG v35; // ecx
  LONG top; // edx
  unsigned int v37; // ebx
  LONG v38; // eax
  LONG lDelta; // eax
  unsigned __int64 v40; // rcx
  int v41; // ebx
  RECTL v42; // xmm0
  struct Gre::Base::SESSION_GLOBALS *v43; // rax
  ULONG iBitmapFormat; // eax
  ULONG v45; // ecx
  __int64 (__fastcall *v46)(struct BLTINFO *); // rsi
  ULONG v47; // ecx
  int v48; // edi
  unsigned __int64 v49; // rdx
  __int64 v50; // r8
  int v51; // eax
  __int64 v52; // rcx
  __int64 v53; // rdx
  __int64 v54; // rcx
  char *v55; // rdx
  char *v56; // rcx
  unsigned __int64 v57; // rax
  unsigned int j; // ebx
  LONG v59; // r8d
  LONG v60; // eax
  LONG v61; // r10d
  LONG v62; // eax
  LONG v63; // edx
  LONG v64; // eax
  LONG v65; // eax
  LONG v66; // r9d
  ULONG v67; // eax
  __int64 v68; // rcx
  int v69; // r15d
  int v70; // eax
  unsigned int i; // ebx
  LONG left; // r8d
  LONG v73; // r10d
  LONG right; // r9d
  LONG v75; // ecx
  LONG v76; // edx
  LONG v77; // r11d
  LONG bottom; // edi
  LONG v79; // ecx
  int v80; // ecx
  int v81; // r10d
  int v82; // eax
  LONG v83; // ecx
  char *pvScan0; // r9
  LONG v85; // r8d
  char *v86; // r11
  __int64 (__fastcall *v87)(struct BLTINFO *); // [rsp+60h] [rbp-2F8h] BYREF
  XLATEOBJ *v88; // [rsp+68h] [rbp-2F0h]
  __int64 v89; // [rsp+70h] [rbp-2E8h] BYREF
  PVOID *v90; // [rsp+78h] [rbp-2E0h]
  SURFOBJ *v91; // [rsp+80h] [rbp-2D8h]
  POINTL *v92; // [rsp+88h] [rbp-2D0h]
  XCLIPOBJ *v93; // [rsp+90h] [rbp-2C8h]
  int v94; // [rsp+98h] [rbp-2C0h]
  SURFOBJ *v95; // [rsp+A0h] [rbp-2B8h]
  CLIPOBJ *v96; // [rsp+A8h] [rbp-2B0h]
  RECTL *v97; // [rsp+B0h] [rbp-2A8h]
  SURFOBJ *v98; // [rsp+B8h] [rbp-2A0h]
  SURFOBJ *v99; // [rsp+C0h] [rbp-298h]
  __int64 v100; // [rsp+C8h] [rbp-290h]
  HDEV hdev; // [rsp+D0h] [rbp-288h] BYREF
  HDEV v102; // [rsp+D8h] [rbp-280h] BYREF
  _BYTE v103[32]; // [rsp+E0h] [rbp-278h] BYREF
  __int64 v104; // [rsp+100h] [rbp-258h]
  XLATEOBJ *v105; // [rsp+110h] [rbp-248h] BYREF
  char *v106; // [rsp+118h] [rbp-240h]
  char *v107; // [rsp+120h] [rbp-238h]
  int v108; // [rsp+128h] [rbp-230h]
  int v109; // [rsp+12Ch] [rbp-22Ch]
  int v110; // [rsp+130h] [rbp-228h]
  int v111; // [rsp+134h] [rbp-224h]
  LONG v112; // [rsp+138h] [rbp-220h]
  LONG v113; // [rsp+13Ch] [rbp-21Ch]
  int v114; // [rsp+140h] [rbp-218h]
  int v115; // [rsp+144h] [rbp-214h]
  int v116; // [rsp+148h] [rbp-210h]
  LONG v117; // [rsp+14Ch] [rbp-20Ch]
  int v118; // [rsp+150h] [rbp-208h]
  PVOID *v119; // [rsp+158h] [rbp-200h]
  POINTL v120; // [rsp+160h] [rbp-1F8h]
  RECTL v121; // [rsp+168h] [rbp-1F0h]
  char *v122; // [rsp+178h] [rbp-1E0h]
  char *v123; // [rsp+180h] [rbp-1D8h]
  int v124; // [rsp+188h] [rbp-1D0h]
  int v125; // [rsp+18Ch] [rbp-1CCh]
  int v126; // [rsp+190h] [rbp-1C8h]
  unsigned int v127; // [rsp+194h] [rbp-1C4h]
  int v128; // [rsp+198h] [rbp-1C0h]
  __int64 v129[2]; // [rsp+1B0h] [rbp-1A8h] BYREF
  unsigned int v130; // [rsp+1C0h] [rbp-198h] BYREF
  RECTL v131[20]; // [rsp+1C4h] [rbp-194h]

  v6 = pxlo;
  v88 = pxlo;
  v93 = (XCLIPOBJ *)pco;
  v91 = psoSrc;
  v95 = psoDest;
  v98 = psoDest;
  v99 = psoSrc;
  v96 = pco;
  v97 = prclDest;
  v9 = pptlSrc;
  v92 = pptlSrc;
  v129[0] = (__int64)pptlSrc;
  if ( psoDest->iType )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM((__int64)psoDest);
    v9 = v92;
  }
  if ( psoSrc )
  {
    p_pvScan0 = &psoSrc[-1].pvScan0;
  }
  else
  {
    p_pvScan0 = 0LL;
  }
  v90 = p_pvScan0;
  if ( psoSrc->iType )
  {
    v11 = p_pvScan0[6];
    if ( !v11 )
    {
      return 0;
    }
    v12 = (__int64 (__fastcall *)(SURFOBJ *, SURFOBJ *, XCLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))*((_QWORD *)v11 + 354);
    v13 = 0LL;
    v89 = 0LL;
    x = v9->x;
    LODWORD(v87) = v9->x;
    y = v9->y;
    HIDWORD(v87) = y;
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
          LODWORD(v87) = x + *((_DWORD *)v11 + 644);
          v16 = (unsigned int)(y + *((_DWORD *)v11 + 645));
          HIDWORD(v87) = y + *((_DWORD *)v11 + 645);
          v92 = (POINTL *)&v87;
        }
        v20 = *((_QWORD *)v11 + 3);
        v21 = Gre::Base::Globals((Gre::Base *)v16);
        SURFREF::SURFREF((SURFREF *)v103, (__int64)v90[18], v21);
        if ( !v104 )
        {
          SURFREF::~SURFREF((SURFREF *)v103);
          return 0;
        }
        v129[0] = *((_QWORD *)v21 + 471);
        v100 = v129[0];
        v99 = (SURFOBJ *)*((_QWORD *)v11 + 224);
        v98 = *(SURFOBJ **)(v20 + 1792);
        if ( !(unsigned int)EXLATEOBJ::bInitXlateObj(
                              (Gre::Base *)&v89,
                              0LL,
                              0,
                              (__int64)v98,
                              (__int64)v99,
                              v129[0],
                              v129[0],
                              0,
                              0,
                              0,
                              0x2000) )
        {
          SURFREF::~SURFREF((SURFREF *)v103);
          v13 = v89;
          if ( !v89 )
          {
            return 0;
          }
          v24 = *(_DWORD *)(v89 + 36);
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
        v13 = v89;
        v22 = (XLATEOBJ *)v89;
        v17 = v89;
        if ( v104 )
        {
          v91 = (SURFOBJ *)(v104 + 24);
        }
        else
        {
          v91 = 0LL;
        }
        v12 = *(__int64 (__fastcall **)(SURFOBJ *, SURFOBJ *, XCLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))(v20 + 2832);
        SURFREF::~SURFREF((SURFREF *)v103);
        v18 = v13;
        v19 = v13;
        v9 = v92;
        goto LABEL_26;
      }
      v9 = v92;
    }
    v22 = v88;
LABEL_26:
    if ( v12 )
    {
      v28 = v12(v95, v91, v93, v22, prclDest, v9);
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
  v31 = *((_DWORD *)p_pvScan0 + 24);
  if ( IsEnabledDeviceUsageNoInline )
  {
    if ( v31 > 8 || psoDest->iBitmapFormat > 6 )
    {
      if ( psoDest->iBitmapFormat - 7 <= 1 )
      {
        *(__int64 *)((char *)v129 + 4) = 3LL;
        LODWORD(v129[0]) = 63500976;
        RtlLogUnexpectedCodepath((__int64)v129);
      }
      return 0;
    }
  }
  else if ( (v31 > 8 || psoDest->iBitmapFormat > 8) && (unsigned int)bUMPDSecurityGateEx() )
  {
    return 0;
  }
  hdev = psoDest->hdev;
  PDEVOBJ::vSync((__int64)&hdev, (__int64)psoDest, 0LL, 0LL);
  v102 = psoSrc->hdev;
  PDEVOBJ::vSync((__int64)&v102, (__int64)psoSrc, 0LL, 0LL);
  LODWORD(v88) = 0;
  v32 = 0;
  v118 = 0;
  v33 = 1;
  LODWORD(v89) = 1;
  v34 = 1;
  LODWORD(v90) = 1;
  if ( psoSrc->iBitmapFormat - 7 <= 1 )
  {
    v37 = 2;
    LODWORD(v89) = 1;
    LODWORD(v90) = -1;
    lDelta = psoDest->lDelta;
    v112 = 0;
    v32 = 1;
LABEL_63:
    lDelta = -lDelta;
    goto LABEL_64;
  }
  if ( psoSrc->pvScan0 == psoDest->pvScan0 )
  {
    v35 = v92->y;
    top = prclDest->top;
    if ( v92->x >= prclDest->left )
    {
      if ( v35 >= top )
      {
        v37 = 0;
      }
      else
      {
        v34 = -1;
        LODWORD(v90) = -1;
        v37 = 2;
      }
    }
    else
    {
      v33 = -1;
      LODWORD(v89) = -1;
      v34 = -1;
      if ( v35 >= top )
      {
        v34 = 1;
      }
      LODWORD(v90) = v34;
      v37 = 3;
      if ( v35 >= top )
      {
        v37 = 1;
      }
    }
  }
  else
  {
    v37 = 4;
  }
  v38 = psoSrc->lDelta;
  if ( v34 <= 0 )
  {
    v38 = -v38;
  }
  v112 = v38;
  lDelta = psoDest->lDelta;
  if ( v34 <= 0 )
  {
    goto LABEL_63;
  }
LABEL_64:
  v113 = lDelta;
  LODWORD(v87) = v33;
  memset_0(&v130, 0, 0x144uLL);
  if ( v93 && (v40 = *((unsigned __int8 *)v93 + 20), *((_BYTE *)v93 + 20)) )
  {
    v40 = (unsigned int)(v40 - 1);
    if ( (_DWORD)v40 )
    {
      if ( (_DWORD)v40 == 2 )
      {
        LODWORD(v88) = 1;
        XCLIPOBJ::cEnumStart(v93, 0, 0, v37, 0x14u);
      }
      v41 = (int)v88;
      goto LABEL_73;
    }
    v42 = *(RECTL *)((char *)v93 + 4);
  }
  else
  {
    v42 = *prclDest;
  }
  v41 = 0;
  LODWORD(v88) = 0;
  v130 = 1;
  v131[0] = v42;
LABEL_73:
  v43 = Gre::Base::Globals((Gre::Base *)v40);
  if ( !v6 )
  {
    v6 = (XLATEOBJ *)((char *)v43 + 4552);
  }
  v105 = v6;
  v108 = v89;
  v111 = (int)v90;
  iBitmapFormat = psoDest->iBitmapFormat;
  if ( !v32 )
  {
    v67 = 4 * (psoSrc->iBitmapFormat | (8 * iBitmapFormat));
    v68 = v67 + 2;
    v69 = v89;
    if ( (int)v89 >= 0 )
    {
      v68 = v67;
    }
    if ( (v6->flXlate & 1) != 0 )
    {
      v68 = (unsigned int)(v68 + 1);
      v70 = v118;
      if ( (psoSrc->fjBitmap & 0x20) != 0 )
      {
        v70 = 1;
      }
      v118 = v70;
    }
    v95 = (SURFOBJ *)(&SrcCopyFunctionTable)[v68];
    v100 = (__int64)v95;
    if ( !v41 )
    {
      goto LABEL_144;
    }
    while ( 1 )
    {
      LODWORD(v88) = XCLIPOBJ::bEnum(v93, 0x144u, (char *)&v130, 0LL);
LABEL_144:
      for ( i = 0; ; ++i )
      {
        LODWORD(v91) = i;
        if ( i >= v130 )
        {
          break;
        }
        left = v131[i].left;
        v73 = prclDest->left;
        if ( left < prclDest->left )
        {
          v131[i].left = v73;
          left = v73;
        }
        right = v131[i].right;
        v75 = prclDest->right;
        if ( right > v75 )
        {
          v131[i].right = v75;
          right = v75;
        }
        v76 = v131[i].top;
        v77 = prclDest->top;
        if ( v76 < v77 )
        {
          v131[i].top = v77;
          v76 = v77;
        }
        bottom = v131[i].bottom;
        v79 = prclDest->bottom;
        if ( bottom > v79 )
        {
          v131[i].bottom = v79;
          bottom = v79;
        }
        if ( v76 < bottom && left < right )
        {
          v80 = left + v92->x - v73;
          v81 = v76 + v92->y - v77;
          v82 = right - left;
          v109 = right - left;
          v110 = bottom - v76;
          if ( v69 <= 0 )
          {
            v80 = v82 + v80 - 1;
          }
          v114 = v80;
          v115 = v80 + (_DWORD)v87 * v82;
          if ( v69 <= 0 )
          {
            v116 = right - 1;
          }
          else
          {
            v116 = left;
          }
          v117 = v76;
          v83 = psoSrc->lDelta;
          pvScan0 = (char *)psoSrc->pvScan0;
          v85 = psoDest->lDelta;
          v86 = (char *)psoDest->pvScan0;
          if ( (int)v90 <= 0 )
          {
            v106 = &pvScan0[v83 * (bottom - v76 + v81 - 1)];
            v107 = &v86[v85 * (bottom - 1)];
          }
          else
          {
            v106 = &pvScan0[v83 * v81];
            v107 = &v86[v76 * v85];
          }
          ((void (__fastcall *)(XLATEOBJ **))v95)(&v105);
        }
      }
      if ( !(_DWORD)v88 )
      {
        return 1;
      }
    }
  }
  v45 = psoSrc->iBitmapFormat;
  switch ( iBitmapFormat )
  {
    case 1u:
      if ( v45 == 7 )
      {
        v46 = bSrcCopySRLE4D1;
      }
      else if ( v45 == 8 )
      {
        v46 = bSrcCopySRLE8D1;
      }
      else
      {
LABEL_81:
        if ( v45 == 7 )
        {
          v46 = bSrcCopySRLE4D4;
        }
        else if ( v45 == 8 )
        {
          v46 = bSrcCopySRLE8D4;
        }
        else
        {
LABEL_85:
          if ( v45 == 7 )
          {
            v46 = bSrcCopySRLE4D8;
          }
          else if ( v45 == 8 )
          {
            v46 = bSrcCopySRLE8D8;
          }
          else
          {
LABEL_89:
            if ( v45 == 7 )
            {
              v46 = bSrcCopySRLE4D16;
            }
            else if ( v45 == 8 )
            {
              v46 = bSrcCopySRLE8D16;
            }
            else
            {
LABEL_93:
              if ( v45 == 7 )
              {
                v46 = bSrcCopySRLE4D24;
              }
              else if ( v45 == 8 )
              {
                v46 = bSrcCopySRLE8D24;
              }
              else
              {
LABEL_97:
                v47 = v45 - 7;
                if ( v47 )
                {
                  if ( v47 != 1 )
                  {
                    return 0;
                  }
                  v46 = bSrcCopySRLE8D32;
                }
                else
                {
                  v46 = bSrcCopySRLE4D32;
                }
              }
            }
          }
        }
      }
      v87 = v46;
      v48 = 1;
      v94 = 1;
      v49 = HIDWORD(*(unsigned __int64 *)v92);
      v120 = *v92;
      v119 = p_pvScan0;
      v50 = psoSrc->sizlBitmap.cy + (__int64)prclDest->top;
      if ( v50 < (__int64)0xFFFFFFFF80000000uLL || v50 > 0x7FFFFFFF )
      {
        v51 = -2147024362;
        LODWORD(v50) = -1;
      }
      else
      {
        v51 = 0;
      }
      if ( v51 < 0 )
      {
        return 0;
      }
      v52 = (int)v50 - (__int64)(int)v49;
      if ( (unsigned __int64)(v52 + 0x80000000LL) > 0xFFFFFFFF )
      {
        return 0;
      }
      v53 = (int)v52 - 1LL;
      if ( (unsigned __int64)(v53 + 0x80000000LL) > 0xFFFFFFFF )
      {
        return 0;
      }
      v117 = v52 - 1;
      v116 = prclDest->left - v92->x;
      v126 = v116;
      v106 = (char *)psoSrc->pvScan0;
      v54 = (int)v53 * (__int64)psoDest->lDelta;
      if ( (unsigned __int64)(v54 + 0x80000000LL) > 0xFFFFFFFF )
      {
        return 0;
      }
      v55 = (char *)psoDest->pvScan0;
      if ( (int)v54 < 0 )
      {
        v57 = (unsigned int)-(int)v54;
        if ( (unsigned __int64)v55 < v57 )
        {
          return 0;
        }
        v56 = &v55[-v57];
      }
      else
      {
        v56 = &v55[(int)v54];
        if ( v56 < v55 )
        {
          return 0;
        }
      }
      v107 = v56;
      v124 = 0;
      v121.top = 0;
      if ( v41 )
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
      LODWORD(v91) = j;
      if ( j >= v130 )
      {
        break;
      }
      v59 = v131[j].left;
      v60 = prclDest->left;
      if ( v59 < prclDest->left )
      {
        v131[j].left = v60;
        v59 = v60;
      }
      v61 = v131[j].right;
      v62 = prclDest->right;
      if ( v61 > v62 )
      {
        v131[j].right = v62;
        v61 = v62;
      }
      v63 = v131[j].top;
      v64 = prclDest->top;
      if ( v63 < v64 )
      {
        v131[j].top = v64;
        v63 = v64;
      }
      v65 = v131[j].bottom;
      v66 = prclDest->bottom;
      if ( v65 > v66 )
      {
        v131[j].bottom = v66;
        v65 = v66;
      }
      if ( v63 < v65 && v59 < v61 )
      {
        if ( v65 <= v121.top )
        {
          if ( v63 > v127 )
          {
            continue;
          }
          if ( !v48 )
          {
            return 1;
          }
          v106 = v122;
          v107 = v123;
          v117 = v127;
          v126 = v128;
          v124 = v125;
        }
        v121 = v131[j];
        v48 = v46((struct BLTINFO *)&v105);
        v94 = v48;
      }
    }
    if ( (_DWORD)v88 )
    {
LABEL_115:
      LODWORD(v88) = XCLIPOBJ::bEnum(v93, 0x144u, (char *)&v130, 0LL);
      continue;
    }
    break;
  }
  return 1;
}
