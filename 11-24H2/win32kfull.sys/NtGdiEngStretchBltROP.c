/*
 * XREFs of NtGdiEngStretchBltROP
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetDDIOBJ@U_BRUSHOBJ@@@UMPDOBJ@@QEAAPEAU_BRUSHOBJ@@PEAU1@@Z
 *     ??$GetDDIOBJ@U_XLATEOBJ@@@UMPDOBJ@@QEAAPEAU_XLATEOBJ@@PEAU1@@Z
 *     ??0ECLIPOBJTMPBOUNDED@@QEAA@PEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_RECTL@@@Z
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_GRETHREAD@@@Z
 *     ??0UMPDSURFOBJ@@QEAA@PEAU_SURFOBJ@@PEAVUMPDOBJ@@@Z
 *     ??1ECLIPOBJTMPBOUNDED@@QEAA@XZ
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 *     ??1UMPDSURFOBJ@@QEAA@XZ
 *     ?bCheckDestSurfaceOverlap@@YAHPEAU_SURFOBJ@@PEAU_RECTL@@@Z
 *     ?bCheckMask@@YAHPEAU_SURFOBJ@@PEAU_RECTL@@@Z
 *     ?bCheckSurfaceRectSize@@YAHPEAU_SURFOBJ@@PEAU_RECTL@@PEAU_CLIPOBJ@@PEAK3H@Z
 *     ?bCheckXlate@@YAHPEAU_SURFOBJ@@PEAU_XLATEOBJ@@@Z
 *     ?bOrder@@YAHPEAU_RECTL@@@Z
 *     ?bValid@ECLIPOBJTMPBOUNDED@@QEBA_NXZ
 *     ?CaptureAndFakeBRUSHOBJ@@YAPEAU_BRUSHOBJ@@PEAU1@0@Z
 *     ?CaptureCOLORADJUSTMENT@@YAXPEAPEAUtagCOLORADJUSTMENT@@PEAU1@@Z
 *     ?CapturePOINTL@@YAXPEAPEAU_POINTL@@PEAU1@@Z
 *     ?CaptureRECTL@@YAXPEAPEAU_RECTL@@PEAU1@@Z
 *     ?GetDDIOBJ@UMPDOBJ@@QEAAPEAU_CLIPOBJ@@PEAU2@PEAUtagSIZE@@@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?pRect@@YAPEAU_RECTL@@PEAU_POINTL@@PEAU1@KK@Z
 *     ?PROBEDISPATBRUSH@@YAHPEAU_BRUSHOBJ@@@Z
 *     __security_check_cookie
 *     EngStretchBltROP
 */

__int64 __fastcall NtGdiEngStretchBltROP(
        struct _SURFOBJ *a1,
        struct _SURFOBJ *a2,
        struct _SURFOBJ *a3,
        struct _CLIPOBJ *a4,
        __int64 a5,
        COLORADJUSTMENT *a6,
        POINTL *a7,
        RECTL *a8,
        RECTL *a9,
        POINTL *a10,
        ULONG iMode,
        struct _BRUSHOBJ *a12,
        DWORD rop4)
{
  unsigned int v16; // ebx
  struct _GRETHREAD *CurrentThread; // rax
  struct _SURFOBJ **v18; // r15
  SURFOBJ *v20; // r13
  struct _SURFOBJ *v21; // rsi
  SURFOBJ *v22; // r14
  struct _XLATEOBJ *v23; // r8
  unsigned int v24; // esi
  int v25; // r15d
  unsigned int v26; // edi
  SURFOBJ *v27; // r15
  struct _RECTL *v28; // rax
  BRUSHOBJ *pbo; // rsi
  struct _BRUSHOBJ *v30; // r9
  RECTL *v31; // r9
  RECTL *prclDest; // rdi
  BOOL v33; // eax
  unsigned int v34; // [rsp+70h] [rbp-328h] BYREF
  unsigned int v35; // [rsp+78h] [rbp-320h] BYREF
  SURFOBJ *psoSrc; // [rsp+80h] [rbp-318h]
  POINTL *pptlMask; // [rsp+88h] [rbp-310h] BYREF
  RECTL *prclSrc; // [rsp+90h] [rbp-308h] BYREF
  struct _BRUSHOBJ *v39; // [rsp+98h] [rbp-300h]
  RECTL *v40; // [rsp+A0h] [rbp-2F8h] BYREF
  XLATEOBJ *pxlo; // [rsp+A8h] [rbp-2F0h]
  struct _CLIPOBJ *DDIOBJ; // [rsp+B0h] [rbp-2E8h]
  struct _CLIPOBJ *v43; // [rsp+B8h] [rbp-2E0h]
  __int64 v44; // [rsp+C0h] [rbp-2D8h]
  UMPDOBJ *v45; // [rsp+C8h] [rbp-2D0h]
  POINTL *pptlHTOrg; // [rsp+D0h] [rbp-2C8h] BYREF
  COLORADJUSTMENT *pca; // [rsp+D8h] [rbp-2C0h] BYREF
  POINTL *v48; // [rsp+E0h] [rbp-2B8h]
  RECTL *v49; // [rsp+E8h] [rbp-2B0h]
  RECTL *v50; // [rsp+F0h] [rbp-2A8h]
  struct _POINTL v51; // [rsp+F8h] [rbp-2A0h] BYREF
  struct _POINTL v52; // [rsp+100h] [rbp-298h] BYREF
  struct _BRUSHOBJ v53; // [rsp+108h] [rbp-290h] BYREF
  SURFOBJ *psoMask[8]; // [rsp+120h] [rbp-278h] BYREF
  struct _SURFOBJ *v55[8]; // [rsp+160h] [rbp-238h] BYREF
  SURFOBJ *psoDest[8]; // [rsp+1A0h] [rbp-1F8h] BYREF
  _BYTE v57[32]; // [rsp+1E0h] [rbp-1B8h] BYREF
  UMPDOBJ *v58; // [rsp+200h] [rbp-198h]
  struct _RECTL v59; // [rsp+250h] [rbp-148h] BYREF
  struct _RECTL v60; // [rsp+260h] [rbp-138h] BYREF
  struct _RECTL v61; // [rsp+270h] [rbp-128h] BYREF
  struct tagCOLORADJUSTMENT v62; // [rsp+280h] [rbp-118h] BYREF
  _BYTE v63[160]; // [rsp+2A0h] [rbp-F8h] BYREF
  CLIPOBJ *pco; // [rsp+340h] [rbp-58h]

  v43 = a4;
  v49 = a8;
  v48 = a7;
  DDIOBJ = a4;
  v44 = a5;
  pca = a6;
  pptlHTOrg = a7;
  v40 = a8;
  v50 = a9;
  prclSrc = a9;
  pptlMask = a10;
  v39 = a12;
  v35 = rop4;
  v34 = rop4;
  v60 = 0LL;
  v61 = 0LL;
  v16 = 0;
  v51 = 0LL;
  v52 = 0LL;
  memset(&v62, 0, sizeof(v62));
  CurrentThread = GreGetCurrentThread((__int64)a8, (__int64)a7);
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v57, CurrentThread);
  v18 = (struct _SURFOBJ **)v58;
  v45 = v58;
  if ( !v58 )
  {
    UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v57);
    return 0LL;
  }
  UMPDSURFOBJ::UMPDSURFOBJ((UMPDSURFOBJ *)psoDest, a1, (struct _SURFOBJ **)v58);
  UMPDSURFOBJ::UMPDSURFOBJ((UMPDSURFOBJ *)v55, a2, v18);
  UMPDSURFOBJ::UMPDSURFOBJ((UMPDSURFOBJ *)psoMask, a3, v18);
  v20 = psoDest[0];
  *(SURFOBJ **)&v59.left = psoDest[0];
  v21 = v55[0];
  psoSrc = v55[0];
  v22 = psoMask[0];
  pxlo = (XLATEOBJ *)psoMask[0];
  if ( !v48 && iMode == 4 )
  {
    goto LABEL_11;
  }
  if ( psoDest[0] && v55[0] && v49 && v50 )
  {
    CaptureRECTL(&v40, &v60);
    CaptureRECTL(&prclSrc, &v61);
    CapturePOINTL(&pptlMask, &v51);
    CapturePOINTL(&pptlHTOrg, &v52);
    CaptureCOLORADJUSTMENT(&pca, &v62);
    if ( !bCheckDestSurfaceOverlap(v20, v40) )
    {
      v16 = 1;
LABEL_11:
      UMPDSURFOBJ::~UMPDSURFOBJ((UMPDSURFOBJ *)psoMask);
      UMPDSURFOBJ::~UMPDSURFOBJ((UMPDSURFOBJ *)v55);
      UMPDSURFOBJ::~UMPDSURFOBJ((UMPDSURFOBJ *)psoDest);
      UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v57);
      return v16;
    }
    memset(&v53, 0, sizeof(v53));
    DDIOBJ = UMPDOBJ::GetDDIOBJ((UMPDOBJ *)v18, v43, &v20->sizlBitmap);
    v23 = (struct _XLATEOBJ *)UMPDOBJ::GetDDIOBJ<_XLATEOBJ>((__int64)v18, v44);
    pxlo = v23;
    if ( (((gajRop3[(unsigned __int8)rop4] | gajRop3[BYTE1(rop4)]) & 0xD4) == 0 || bOrder(prclSrc))
      && (unsigned int)bCheckXlate(v21, v23)
      && ((v24 = rop4 >> 8, v25 = (unsigned __int8)rop4, (unsigned __int8)rop4 == BYTE1(rop4))
       || v22
       || (unsigned int)PROBEDISPATBRUSH(v39)) )
    {
      v26 = 1;
    }
    else
    {
      v26 = 0;
      v24 = v34 >> 8;
      v25 = (unsigned __int8)v34;
    }
    if ( v25 != (unsigned __int8)v24 && (!v22 || !pptlMask) )
    {
      v26 = 0;
    }
    if ( v26 && rop4 == 43724 )
    {
      v27 = psoSrc;
      if ( v22 )
      {
        v59 = 0LL;
        v35 = 0;
        v34 = 0;
        v26 = bCheckSurfaceRectSize(psoSrc, prclSrc, 0LL, &v35, &v34);
        if ( v26 )
        {
          v28 = pRect(pptlMask, &v59, v35, v34);
          v26 = bCheckMask(v22, v28);
        }
      }
    }
    else
    {
      v27 = psoSrc;
    }
    pbo = (BRUSHOBJ *)UMPDOBJ::GetDDIOBJ<_BRUSHOBJ>((__int64)v45, (__int64)v39);
    if ( !pbo )
    {
      pbo = CaptureAndFakeBRUSHOBJ(v30, &v53);
    }
    if ( v26 )
    {
      v31 = 0LL;
      prclDest = v40;
      if ( iMode == 4 )
      {
        v31 = v40;
      }
      ECLIPOBJTMPBOUNDED::ECLIPOBJTMPBOUNDED((ECLIPOBJTMPBOUNDED *)v63, v20, DDIOBJ, v31);
      if ( !ECLIPOBJTMPBOUNDED::bValid((ECLIPOBJTMPBOUNDED *)v63)
        || (v33 = EngStretchBltROP(
                    v20,
                    v27,
                    v22,
                    pco,
                    pxlo,
                    pca,
                    pptlHTOrg,
                    prclDest,
                    prclSrc,
                    pptlMask,
                    iMode,
                    pbo,
                    rop4),
            v26 = 1,
            !v33) )
      {
        v26 = 0;
      }
      ECLIPOBJTMPBOUNDED::~ECLIPOBJTMPBOUNDED((ECLIPOBJTMPBOUNDED *)v63);
    }
  }
  else
  {
    v26 = 0;
  }
  UMPDSURFOBJ::~UMPDSURFOBJ((UMPDSURFOBJ *)psoMask);
  UMPDSURFOBJ::~UMPDSURFOBJ((UMPDSURFOBJ *)v55);
  UMPDSURFOBJ::~UMPDSURFOBJ((UMPDSURFOBJ *)psoDest);
  UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v57);
  return v26;
}
