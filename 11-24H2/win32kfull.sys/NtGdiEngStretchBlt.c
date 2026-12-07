/*
 * XREFs of NtGdiEngStretchBlt
 * Callers:
 *     <none>
 * Callees:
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
 *     ?CaptureCOLORADJUSTMENT@@YAXPEAPEAUtagCOLORADJUSTMENT@@PEAU1@@Z
 *     ?CapturePOINTL@@YAXPEAPEAU_POINTL@@PEAU1@@Z
 *     ?CaptureRECTL@@YAXPEAPEAU_RECTL@@PEAU1@@Z
 *     ?GetDDIOBJ@UMPDOBJ@@QEAAPEAU_CLIPOBJ@@PEAU2@PEAUtagSIZE@@@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?pRect@@YAPEAU_RECTL@@PEAU_POINTL@@PEAU1@KK@Z
 *     __security_check_cookie
 *     EngStretchBlt
 */

__int64 __fastcall NtGdiEngStretchBlt(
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
        ULONG iMode)
{
  unsigned int v14; // ebx
  struct _GRETHREAD *CurrentThread; // rax
  struct _SURFOBJ **v16; // r12
  SURFOBJ *v18; // rsi
  SURFOBJ *v19; // r14
  SURFOBJ *v20; // r13
  RECTL *prclSrc; // r12
  struct _XLATEOBJ *v22; // rdx
  struct _CLIPOBJ *v23; // r10
  unsigned int v24; // edi
  struct _RECTL *v25; // rax
  RECTL *v26; // r9
  RECTL *prclDest; // rdi
  BOOL v28; // eax
  unsigned int v29[2]; // [rsp+60h] [rbp-2F8h] BYREF
  struct _CLIPOBJ *v30; // [rsp+68h] [rbp-2F0h] BYREF
  struct _CLIPOBJ *DDIOBJ; // [rsp+70h] [rbp-2E8h]
  RECTL *v32; // [rsp+78h] [rbp-2E0h] BYREF
  POINTL *pptlMask; // [rsp+80h] [rbp-2D8h] BYREF
  XLATEOBJ *pxlo; // [rsp+88h] [rbp-2D0h]
  RECTL *v35; // [rsp+90h] [rbp-2C8h] BYREF
  POINTL *pptlHTOrg; // [rsp+98h] [rbp-2C0h] BYREF
  COLORADJUSTMENT *pca; // [rsp+A0h] [rbp-2B8h] BYREF
  RECTL *v38; // [rsp+A8h] [rbp-2B0h]
  RECTL *v39; // [rsp+B0h] [rbp-2A8h]
  struct _POINTL v40; // [rsp+B8h] [rbp-2A0h] BYREF
  struct _POINTL v41; // [rsp+C0h] [rbp-298h] BYREF
  UMPDOBJ *v42; // [rsp+C8h] [rbp-290h]
  SURFOBJ *v43; // [rsp+D0h] [rbp-288h]
  SURFOBJ *v44; // [rsp+D8h] [rbp-280h]
  SURFOBJ *psoMask[8]; // [rsp+E0h] [rbp-278h] BYREF
  SURFOBJ *psoSrc[8]; // [rsp+120h] [rbp-238h] BYREF
  SURFOBJ *psoDest[8]; // [rsp+160h] [rbp-1F8h] BYREF
  _BYTE v48[32]; // [rsp+1A0h] [rbp-1B8h] BYREF
  UMPDOBJ *v49; // [rsp+1C0h] [rbp-198h]
  struct _RECTL v50; // [rsp+210h] [rbp-148h] BYREF
  struct _RECTL v51; // [rsp+220h] [rbp-138h] BYREF
  struct _RECTL v52; // [rsp+230h] [rbp-128h] BYREF
  struct tagCOLORADJUSTMENT v53; // [rsp+240h] [rbp-118h] BYREF
  _BYTE v54[160]; // [rsp+260h] [rbp-F8h] BYREF
  CLIPOBJ *pco; // [rsp+300h] [rbp-58h]

  v30 = a4;
  v38 = a8;
  DDIOBJ = (struct _CLIPOBJ *)a7;
  pxlo = (XLATEOBJ *)a4;
  *(_QWORD *)v29 = a5;
  pca = a6;
  pptlHTOrg = a7;
  v32 = a8;
  v39 = a9;
  v35 = a9;
  pptlMask = a10;
  v51 = 0LL;
  v52 = 0LL;
  v14 = 0;
  v40 = 0LL;
  v41 = 0LL;
  memset(&v53, 0, sizeof(v53));
  CurrentThread = GreGetCurrentThread((__int64)a8, (__int64)a7);
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v48, CurrentThread);
  v16 = (struct _SURFOBJ **)v49;
  v42 = v49;
  if ( !v49 )
  {
    UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v48);
    return 0LL;
  }
  UMPDSURFOBJ::UMPDSURFOBJ((UMPDSURFOBJ *)psoDest, a1, (struct _SURFOBJ **)v49);
  UMPDSURFOBJ::UMPDSURFOBJ((UMPDSURFOBJ *)psoSrc, a2, v16);
  UMPDSURFOBJ::UMPDSURFOBJ((UMPDSURFOBJ *)psoMask, a3, v16);
  v18 = psoDest[0];
  v43 = psoDest[0];
  v19 = psoSrc[0];
  v44 = psoSrc[0];
  v20 = psoMask[0];
  *(SURFOBJ **)&v50.left = psoMask[0];
  if ( !DDIOBJ && iMode == 4 )
  {
    goto LABEL_11;
  }
  if ( psoDest[0] && psoSrc[0] && v38 && v39 )
  {
    CaptureRECTL(&v32, &v51);
    CapturePOINTL(&pptlMask, &v40);
    CaptureRECTL(&v35, &v52);
    CaptureCOLORADJUSTMENT(&pca, &v53);
    CapturePOINTL(&pptlHTOrg, &v41);
    if ( !bCheckDestSurfaceOverlap(v18, v32) )
    {
      v14 = 1;
LABEL_11:
      UMPDSURFOBJ::~UMPDSURFOBJ((UMPDSURFOBJ *)psoMask);
      UMPDSURFOBJ::~UMPDSURFOBJ((UMPDSURFOBJ *)psoSrc);
      UMPDSURFOBJ::~UMPDSURFOBJ((UMPDSURFOBJ *)psoDest);
      UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v48);
      return v14;
    }
    DDIOBJ = UMPDOBJ::GetDDIOBJ((UMPDOBJ *)v16, v30, &v18->sizlBitmap);
    pxlo = (XLATEOBJ *)UMPDOBJ::GetDDIOBJ<_XLATEOBJ>((__int64)v16, *(__int64 *)v29);
    prclSrc = v35;
    if ( !bOrder(v35) || (v24 = 1, !(unsigned int)bCheckXlate(v19, v22)) )
    {
      v24 = 0;
    }
    if ( v24 )
    {
      if ( v20 )
      {
        v50 = 0LL;
        LODWORD(v30) = 0;
        v29[0] = 0;
        v24 = bCheckSurfaceRectSize(v19, prclSrc, 0LL, (unsigned int *)&v30, v29);
        if ( v24 )
        {
          v25 = pRect(pptlMask, &v50, (int)v30, v29[0]);
          v24 = bCheckMask(v20, v25);
        }
        v23 = DDIOBJ;
      }
      if ( v24 )
      {
        v26 = 0LL;
        prclDest = v32;
        if ( iMode == 4 )
        {
          v26 = v32;
        }
        ECLIPOBJTMPBOUNDED::ECLIPOBJTMPBOUNDED((ECLIPOBJTMPBOUNDED *)v54, v18, v23, v26);
        if ( !ECLIPOBJTMPBOUNDED::bValid((ECLIPOBJTMPBOUNDED *)v54)
          || (v28 = EngStretchBlt(v18, v19, v20, pco, pxlo, pca, pptlHTOrg, prclDest, prclSrc, pptlMask, iMode),
              v24 = 1,
              !v28) )
        {
          v24 = 0;
        }
        ECLIPOBJTMPBOUNDED::~ECLIPOBJTMPBOUNDED((ECLIPOBJTMPBOUNDED *)v54);
      }
    }
  }
  else
  {
    v24 = 0;
  }
  UMPDSURFOBJ::~UMPDSURFOBJ((UMPDSURFOBJ *)psoMask);
  UMPDSURFOBJ::~UMPDSURFOBJ((UMPDSURFOBJ *)psoSrc);
  UMPDSURFOBJ::~UMPDSURFOBJ((UMPDSURFOBJ *)psoDest);
  UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v48);
  return v24;
}
