/*
 * XREFs of EngFillPath
 * Callers:
 *     ?BmpDevFillPath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@KK@Z
 *     ?EPATHOBJ_bSimpleFill@@YA?AV?$ReturnValueTracer@H@@PEAVEPATHOBJ@@KPEAUHDEV__@@PEAVSURFACE@@PEAU_CLIPOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@KK@Z
 *     ?MulFillPath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@KK@Z
 *     ?RedirFillPath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@KK@Z
 *     EngStrokeAndFillPath
 *     EngStrokePath
 *     NtGdiEngFillPath
 *     OffFillPath
 * Callees:
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ??1RGNMEMOBJTMPIFNEEDED@@QEAA@XZ
 *     ??XERECTL@@QEAAAEAV0@AEBU_RECTL@@@Z
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bPreComputedFill@EPATHOBJ@@QEBAHXZ
 *     ?EngFastFill@@YAJPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_RECTL@@PEAU_BRUSHOBJ@@PEAU_POINTL@@KK@Z
 *     ?iComplexity@RGNOBJ@@QEBAJXZ
 *     __security_check_cookie
 *     EngPaint
 */

BOOL __stdcall EngFillPath(
        SURFOBJ *pso,
        PATHOBJ *ppo,
        CLIPOBJ *pco,
        BRUSHOBJ *pbo,
        POINTL *pptlBrushOrg,
        MIX mix,
        FLONG flOptions)
{
  __int64 p_hdev; // rax
  BOOL v11; // esi
  int *v12; // rcx
  RECTL *p_rclBounds; // r8
  BRUSHOBJ *v14; // r14
  BOOL result; // eax
  bool v16; // zf
  __int128 *v17; // r9
  BRUSHOBJ *v18; // rax
  __int64 v19; // r9
  __int64 v20; // rbx
  POINTL *v21; // r9
  BYTE v22; // cl
  __int64 v23; // rax
  BOOL v24; // ebx
  POINTL *v25; // r9
  BYTE iDComplexity; // dl
  __int64 p_iUniq; // rax
  BRUSHOBJ *v28; // [rsp+40h] [rbp-C0h] BYREF
  int v29; // [rsp+48h] [rbp-B8h]
  __int64 v30; // [rsp+50h] [rbp-B0h] BYREF
  BRUSHOBJ *pboa; // [rsp+58h] [rbp-A8h] BYREF
  POINTL *v32; // [rsp+60h] [rbp-A0h]
  __int64 v33; // [rsp+68h] [rbp-98h] BYREF
  _DWORD v34[4]; // [rsp+70h] [rbp-90h] BYREF
  __int128 v35; // [rsp+80h] [rbp-80h] BYREF
  __int128 v36; // [rsp+90h] [rbp-70h] BYREF
  CLIPOBJ v37; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v38; // [rsp+D8h] [rbp-28h]
  __int64 v39; // [rsp+F0h] [rbp-10h]
  int v40; // [rsp+F8h] [rbp-8h]
  int v41; // [rsp+120h] [rbp+20h]
  __int64 v42; // [rsp+130h] [rbp+30h]
  CLIPOBJ pcoa; // [rsp+140h] [rbp+40h] BYREF
  __int64 v44; // [rsp+178h] [rbp+78h]
  __int64 v45; // [rsp+190h] [rbp+90h]
  int v46; // [rsp+198h] [rbp+98h]
  int v47; // [rsp+1C0h] [rbp+C0h]
  __int64 v48; // [rsp+1D0h] [rbp+D0h]

  v32 = pptlBrushOrg;
  p_hdev = (__int64)&pso->hdev;
  pboa = pbo;
  if ( !pso )
  {
    p_hdev = 48LL;
  }
  v11 = 1;
  v33 = *(_QWORD *)p_hdev;
  if ( (ppo->fl & 1) != 0 && !(unsigned __int8)EPATHOBJ::bFlatten((__int64)ppo) )
  {
    return 0;
  }
  PDEVOBJ::vSync((__int64)&v33, (__int64)pso, (__int64)&pco->rclBounds, 0LL);
  if ( (ppo->fl & 0x4000) != 0 && (unsigned int)EPATHOBJ::bPreComputedFill((EPATHOBJ *)ppo) || pco->iDComplexity == 3 )
  {
    v14 = pboa;
    goto LABEL_15;
  }
  v12 = (int *)ppo[1];
  p_rclBounds = 0LL;
  if ( pco->rclBounds.left > v12[12] >> 4
    || pco->rclBounds.right < (int)((v12[14] + 15LL) >> 4)
    || pco->rclBounds.top > v12[13] >> 4
    || pco->rclBounds.bottom < (int)((v12[15] + 15LL) >> 4) )
  {
    p_rclBounds = &pco->rclBounds;
  }
  v14 = pboa;
  result = EngFastFill(pso, ppo, (__m128i *)p_rclBounds, pboa, v32, mix, flOptions);
  if ( result < 0 )
  {
LABEL_15:
    v16 = pco->iDComplexity == 0;
    v35 = 0LL;
    if ( v16 )
    {
      v17 = 0LL;
    }
    else
    {
      v17 = &v35;
      DWORD1(v35) = 16 * pco->rclBounds.top;
      HIDWORD(v35) = 16 * pco->rclBounds.bottom;
    }
    v29 = 0;
    if ( (ppo->fl & 0x10) != 0 )
    {
      if ( flOptions == 2 )
      {
        v18 = (BRUSHOBJ *)ppo[4];
      }
      else
      {
        v18 = (BRUSHOBJ *)ppo[3];
      }
    }
    else
    {
      v18 = (BRUSHOBJ *)ppo[2];
    }
    v28 = v18;
    if ( !v18 )
    {
      pboa = 0LL;
      v29 = 1;
      RGNMEMOBJ::vCreate((__int64)&pboa, (__int64)ppo, flOptions, (__int64)v17);
      v28 = pboa;
      RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v28);
      if ( !v28 )
      {
        if ( ppo->cCurves >= 2 )
        {
          EngSetLastError(8u);
          if ( v29 )
          {
            RGNMEMOBJ::vPopThreadGuardedObject((__int64)&v28);
            RGNOBJ::vDeleteRGNOBJ((__int64)&v28);
          }
          return 0;
        }
        goto LABEL_46;
      }
    }
    if ( (unsigned int)RGNOBJ::iComplexity((RGNOBJ *)&v28) != 1 )
    {
      v34[0] = pco->rclBounds.left;
      v34[1] = pco->rclBounds.top;
      v34[2] = pco->rclBounds.right;
      v34[3] = pco->rclBounds.bottom;
      if ( !(unsigned int)EPATHOBJ::bPreComputedFill((EPATHOBJ *)ppo) && !pco->iDComplexity )
      {
        v38 = 0LL;
        v39 = 0LL;
        v40 = 0;
        v41 = 1;
        v42 = 0LL;
        XCLIPOBJ::vSetup((__int64)&v37, (__int64)v28, (__int64)v34, 0LL);
        if ( ERECTL::bEmpty((ERECTL *)&v37.rclBounds) )
        {
          goto LABEL_42;
        }
        v25 = v32;
        iDComplexity = v37.iDComplexity;
        if ( !v37.iDComplexity )
        {
          iDComplexity = 1;
        }
        p_iUniq = (__int64)&pso->iUniq;
        v37.iDComplexity = iDComplexity;
        if ( !pso )
        {
          p_iUniq = 92LL;
        }
        ++*(_DWORD *)p_iUniq;
        v24 = EngPaint(pso, &v37, v14, v25, mix);
        goto LABEL_37;
      }
      v30 = 0LL;
      RGNMEMOBJ::vInitialize((__int64)&v30, 112LL);
      RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v30);
      if ( v30 )
      {
        LOBYTE(v19) = 8;
        if ( (unsigned int)RGNOBJ::bMerge((__int64)&v30, (__int64)&v28, (__int64)&pco[2].rclBounds.top, v19) )
        {
          v20 = v30;
          v36 = *(_OWORD *)(v30 + 52);
          ERECTL::operator*=((int *)&v36, &pco->rclBounds.left);
          v44 = 0LL;
          v45 = 0LL;
          v46 = 0;
          v47 = 1;
          v48 = 0LL;
          XCLIPOBJ::vSetup((__int64)&pcoa, v20, (__int64)&v36, 0LL);
          if ( ERECTL::bEmpty((ERECTL *)&pcoa.rclBounds) )
          {
            RGNMEMOBJ::vPopThreadGuardedObject((__int64)&v30);
            RGNOBJ::vDeleteRGNOBJ((__int64)&v30);
LABEL_42:
            if ( v29 )
            {
              RGNMEMOBJ::vPopThreadGuardedObject((__int64)&v28);
              RGNOBJ::vDeleteRGNOBJ((__int64)&v28);
            }
            return v11;
          }
          v21 = v32;
          v22 = pcoa.iDComplexity;
          if ( !pcoa.iDComplexity )
          {
            v22 = 1;
          }
          v23 = (__int64)&pso->iUniq;
          pcoa.iDComplexity = v22;
          if ( !pso )
          {
            v23 = 92LL;
          }
          ++*(_DWORD *)v23;
          v24 = EngPaint(pso, &pcoa, v14, v21, mix);
          RGNMEMOBJ::vPopThreadGuardedObject((__int64)&v30);
          RGNOBJ::vDeleteRGNOBJ((__int64)&v30);
LABEL_37:
          if ( v29 )
          {
            RGNMEMOBJ::vPopThreadGuardedObject((__int64)&v28);
            RGNOBJ::vDeleteRGNOBJ((__int64)&v28);
          }
          return v24;
        }
      }
      else
      {
        EngSetLastError(8u);
      }
      RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v30);
      v11 = 0;
    }
LABEL_46:
    RGNMEMOBJTMPIFNEEDED::~RGNMEMOBJTMPIFNEEDED((RGNMEMOBJTMPIFNEEDED *)&v28);
    return v11;
  }
  return result;
}
