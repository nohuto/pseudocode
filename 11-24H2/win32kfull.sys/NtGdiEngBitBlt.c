/*
 * XREFs of NtGdiEngBitBlt
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetDDIOBJ@U_BRUSHOBJ@@@UMPDOBJ@@QEAAPEAU_BRUSHOBJ@@PEAU1@@Z
 *     ??$GetDDIOBJ@U_XLATEOBJ@@@UMPDOBJ@@QEAAPEAU_XLATEOBJ@@PEAU1@@Z
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_GRETHREAD@@@Z
 *     ??0UMPDSURFOBJ@@QEAA@PEAU_SURFOBJ@@PEAVUMPDOBJ@@@Z
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 *     ??1UMPDSURFOBJ@@QEAA@XZ
 *     ?bCheckMask@@YAHPEAU_SURFOBJ@@PEAU_RECTL@@@Z
 *     ?bCheckRectIntersectSurface@@YAHPEAU_SURFOBJ@@PEAU_RECTL@@KK@Z
 *     ?bCheckSurfaceRect@@YAHPEAU_SURFOBJ@@PEAU_RECTL@@PEAU_CLIPOBJ@@@Z
 *     ?bCheckSurfaceRectSize@@YAHPEAU_SURFOBJ@@PEAU_RECTL@@PEAU_CLIPOBJ@@PEAK3H@Z
 *     ?bCheckXlate@@YAHPEAU_SURFOBJ@@PEAU_XLATEOBJ@@@Z
 *     ?CaptureAndFakeBRUSHOBJ@@YAPEAU_BRUSHOBJ@@PEAU1@0@Z
 *     ?CapturePOINTL@@YAXPEAPEAU_POINTL@@PEAU1@@Z
 *     ?CaptureRECTL@@YAXPEAPEAU_RECTL@@PEAU1@@Z
 *     ?GetDDIOBJ@UMPDOBJ@@QEAAPEAU_CLIPOBJ@@PEAU2@PEAUtagSIZE@@@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?pRect@@YAPEAU_RECTL@@PEAU_POINTL@@PEAU1@KK@Z
 *     __security_check_cookie
 *     EngBitBlt
 *     Feature_1841195320__private_IsEnabledDeviceUsageNoInline
 *     Feature_3265679674__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall NtGdiEngBitBlt(
        struct _SURFOBJ *a1,
        struct _SURFOBJ *a2,
        struct _SURFOBJ *a3,
        struct _CLIPOBJ *a4,
        XLATEOBJ *a5,
        RECTL *a6,
        POINTL *a7,
        POINTL *a8,
        CLIPOBJ *a9,
        POINTL *a10,
        ROP4 rop4)
{
  struct _GRETHREAD *CurrentThread; // rax
  struct _SURFOBJ **v15; // rsi
  SURFOBJ *v16; // r15
  SURFOBJ *v17; // r14
  SURFOBJ *v18; // r13
  unsigned __int64 pbo; // rsi
  struct _BRUSHOBJ *v20; // r9
  char v21; // cl
  __int64 v23; // rcx
  unsigned int v24; // edi
  int v25; // r9d
  int v26; // r8d
  POINTL *pptlMask; // r12
  struct _RECTL *v28; // rdi
  int v29; // eax
  struct _RECTL *v30; // [rsp+68h] [rbp-250h] BYREF
  unsigned int v31[2]; // [rsp+70h] [rbp-248h] BYREF
  struct _RECTL *v32; // [rsp+78h] [rbp-240h]
  CLIPOBJ *pco; // [rsp+80h] [rbp-238h]
  RECTL *prclTrg; // [rsp+88h] [rbp-230h] BYREF
  XLATEOBJ *pxlo; // [rsp+90h] [rbp-228h]
  POINTL *pptlSrc; // [rsp+98h] [rbp-220h] BYREF
  POINTL *v37; // [rsp+A0h] [rbp-218h] BYREF
  POINTL *pptlBrush; // [rsp+A8h] [rbp-210h] BYREF
  POINTL *v39; // [rsp+B0h] [rbp-208h]
  POINTL *v40; // [rsp+B8h] [rbp-200h]
  struct _POINTL v41; // [rsp+C0h] [rbp-1F8h] BYREF
  struct _POINTL v42; // [rsp+C8h] [rbp-1F0h] BYREF
  struct _POINTL v43; // [rsp+D0h] [rbp-1E8h] BYREF
  struct _CLIPOBJ *v44; // [rsp+D8h] [rbp-1E0h]
  UMPDOBJ *v45; // [rsp+E0h] [rbp-1D8h]
  SURFOBJ *v46; // [rsp+E8h] [rbp-1D0h]
  SURFOBJ *v47; // [rsp+F0h] [rbp-1C8h]
  struct _BRUSHOBJ v48; // [rsp+F8h] [rbp-1C0h] BYREF
  SURFOBJ *psoMask[8]; // [rsp+110h] [rbp-1A8h] BYREF
  SURFOBJ *psoSrc[8]; // [rsp+150h] [rbp-168h] BYREF
  SURFOBJ *psoTrg[8]; // [rsp+190h] [rbp-128h] BYREF
  _BYTE v52[32]; // [rsp+1D0h] [rbp-E8h] BYREF
  struct UMPDOBJ *v53; // [rsp+1F0h] [rbp-C8h]
  struct _RECTL v54; // [rsp+240h] [rbp-78h] BYREF
  struct _RECTL v55; // [rsp+250h] [rbp-68h] BYREF
  struct _RECTL v56; // [rsp+260h] [rbp-58h] BYREF

  v44 = a4;
  *(_QWORD *)v31 = a6;
  *(_QWORD *)&v54.left = a4;
  pxlo = a5;
  prclTrg = a6;
  v40 = a7;
  pptlSrc = a7;
  v37 = a8;
  pco = a9;
  v39 = a10;
  pptlBrush = a10;
  v56 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  memset(&v48, 0, sizeof(v48));
  CurrentThread = GreGetCurrentThread((__int64)a5, (__int64)a2);
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v52, CurrentThread);
  v15 = (struct _SURFOBJ **)v53;
  v32 = (struct _RECTL *)v53;
  v45 = v53;
  if ( !v53 )
  {
    goto LABEL_11;
  }
  UMPDSURFOBJ::UMPDSURFOBJ((UMPDSURFOBJ *)psoTrg, a1, (struct _SURFOBJ **)v53);
  UMPDSURFOBJ::UMPDSURFOBJ((UMPDSURFOBJ *)psoSrc, a2, v15);
  UMPDSURFOBJ::UMPDSURFOBJ((UMPDSURFOBJ *)psoMask, a3, v15);
  v16 = psoTrg[0];
  v46 = psoTrg[0];
  v17 = psoSrc[0];
  v47 = psoSrc[0];
  v18 = psoMask[0];
  *(SURFOBJ **)&v55.left = psoMask[0];
  pbo = UMPDOBJ::GetDDIOBJ<_BRUSHOBJ>((__int64)v15, (__int64)pco);
  if ( !pbo )
  {
    pbo = (unsigned __int64)CaptureAndFakeBRUSHOBJ(v20, &v48);
  }
  v30 = (struct _RECTL *)pbo;
  pxlo = (XLATEOBJ *)UMPDOBJ::GetDDIOBJ<_XLATEOBJ>((__int64)v32, (__int64)pxlo);
  if ( (rop4 & 0xFFFF0000) != 0
    || !*(_QWORD *)v31
    || (*(_QWORD *)v31 = BYTE1(rop4),
        pco = (CLIPOBJ *)(unsigned __int8)rop4,
        v21 = gajRop3[(unsigned __int8)rop4] | gajRop3[BYTE1(rop4)],
        (v21 & 0xE8) != 0)
    && (!pbo || *(_DWORD *)pbo == -1 && !v39)
    || (v21 & 0xD4) != 0 && (!v40 || !v17)
    || (unsigned __int8)rop4 != BYTE1(rop4) && !v18 && (!pbo || *(_DWORD *)pbo != -1) )
  {
LABEL_10:
    UMPDSURFOBJ::~UMPDSURFOBJ((UMPDSURFOBJ *)psoMask);
    UMPDSURFOBJ::~UMPDSURFOBJ((UMPDSURFOBJ *)psoSrc);
    UMPDSURFOBJ::~UMPDSURFOBJ((UMPDSURFOBJ *)psoTrg);
LABEL_11:
    UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v52);
    return 0LL;
  }
  if ( v16 )
  {
    if ( (unsigned int)Feature_3265679674__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( ((gajRop3[(_QWORD)pco] | gajRop3[*(_QWORD *)v31]) & 0xE8) != 0 )
      {
        if ( pbo )
        {
          if ( *(_DWORD *)pbo == -1 )
          {
            v23 = *(_QWORD *)(pbo + 80);
            if ( v23 )
            {
              if ( *(_DWORD *)(v23 + 96) != v16->iBitmapFormat )
              {
                v54.left = 63502265;
                v54.top = 4;
                v54.right = 0;
                RtlLogUnexpectedCodepath((__int64)&v54);
                goto LABEL_10;
              }
            }
          }
        }
      }
    }
    CaptureRECTL(&prclTrg, &v56);
    CapturePOINTL(&pptlSrc, &v41);
    CapturePOINTL(&v37, &v42);
    CapturePOINTL(&pptlBrush, &v43);
    v31[0] = 0;
    LODWORD(v30) = 0;
    pco = UMPDOBJ::GetDDIOBJ((UMPDOBJ *)v32, v44, &v16->sizlBitmap);
    v24 = (unsigned int)bCheckSurfaceRectSize(v16, prclTrg, pco, v31, (unsigned int *)&v30)
       && (unsigned int)bCheckXlate(v17, pxlo);
    if ( v24 )
    {
      v54 = 0LL;
      v55 = 0LL;
      v25 = (int)v30;
      v26 = v31[0];
      if ( v17 )
      {
        v32 = pRect(pptlSrc, &v54, v31[0], (int)v30);
      }
      else
      {
        v32 = 0LL;
      }
      pptlMask = v37;
      if ( v18 )
      {
        v28 = pRect(v37, &v55, v26, v25);
        v30 = v28;
      }
      else
      {
        v28 = 0LL;
        v30 = 0LL;
      }
      if ( (unsigned int)Feature_1841195320__private_IsEnabledDeviceUsageNoInline() )
      {
        v24 = (unsigned int)bCheckSurfaceRect(v17, v32, 0LL) && (unsigned int)bCheckMask(v18, v28);
        if ( !v24 )
        {
          goto LABEL_50;
        }
        v29 = bCheckRectIntersectSurface(v16, prclTrg);
        goto LABEL_47;
      }
      v24 = 0;
      if ( (unsigned int)bCheckSurfaceRect(v17, v32, 0LL) )
      {
        v29 = bCheckMask(v18, v30);
LABEL_47:
        if ( v29 )
        {
          v24 = EngBitBlt(v16, v17, v18, pco, pxlo, prclTrg, pptlSrc, pptlMask, (BRUSHOBJ *)pbo, pptlBrush, rop4);
        }
      }
    }
  }
  else
  {
    v24 = 0;
  }
LABEL_50:
  UMPDSURFOBJ::~UMPDSURFOBJ((UMPDSURFOBJ *)psoMask);
  UMPDSURFOBJ::~UMPDSURFOBJ((UMPDSURFOBJ *)psoSrc);
  UMPDSURFOBJ::~UMPDSURFOBJ((UMPDSURFOBJ *)psoTrg);
  UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v52);
  return v24;
}
