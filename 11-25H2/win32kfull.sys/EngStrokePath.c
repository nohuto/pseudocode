/*
 * XREFs of EngStrokePath
 * Callers:
 *     ?BmpDevStrokePath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_XFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@PEAU_LINEATTRS@@K@Z
 *     ?EPATHOBJ_bSimpleStroke@@YAHPEAVEPATHOBJ@@KPEAUHDEV__@@PEAVSURFACE@@PEAU_CLIPOBJ@@PEAVEXFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@PEAU_LINEATTRS@@K@Z
 *     ?MulStrokePath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_XFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@PEAU_LINEATTRS@@K@Z
 *     ?PanStrokePath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_XFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@PEAU_LINEATTRS@@K@Z
 *     ?RedirStrokePath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_XFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@PEAU_LINEATTRS@@K@Z
 *     EngStrokeAndFillPath
 *     NtGdiEngStrokePath
 *     NtGdiFastPolyPolyline
 *     OffStrokePath
 *     W32kCddStrokePath
 * Callees:
 *     ??0RGNMEMOBJTMP@@QEAA@XZ
 *     ?bStrokeCosmetic@@YAHPEAVSURFACE@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_BRUSHOBJ@@PEAU_LINEATTRS@@K@Z
 *     ?bWiden@pathwide@@YA_NAEAVEPATHOBJ@@0AEBVEXFORMOBJ@@AEBU_LINEATTRS@@@Z
 *     ?iComplexity@RGNOBJ@@QEBAJXZ
 *     ?vSolidLine@@YAXPEAVSURFACE@@PEAU_PATHOBJ@@PEAU_POINTFIX@@PEAU_CLIPOBJ@@K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     EngFillPath
 */

BOOL __stdcall EngStrokePath(
        SURFOBJ *pso,
        PATHOBJ *ppo,
        CLIPOBJ *pco,
        XFORMOBJ *pxo,
        BRUSHOBJ *pbo,
        POINTL *pptlBrushOrg,
        LINEATTRS *plineattrs,
        MIX mix)
{
  SURFOBJ *v8; // rbx
  struct EPATHOBJ *v9; // r10
  CLIPOBJ *v10; // rsi
  LONG cx; // edx
  LONG cy; // r8d
  __int64 v15; // r9
  PVOID *p_pvScan0; // rdi
  FLONG fl; // ecx
  int v18; // eax
  BOOL v19; // ebx
  __int64 (__fastcall *v21)(PVOID *, PATHOBJ *, CLIPOBJ *, XFORMOBJ *, BRUSHOBJ *, POINTL *, LINEATTRS *, MIX); // rax
  XFORMOBJ *v22; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v23; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v24; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v25; // [rsp+68h] [rbp-98h] BYREF
  POINTL *v26; // [rsp+78h] [rbp-88h]
  __int64 v27; // [rsp+80h] [rbp-80h] BYREF
  LONG v28; // [rsp+88h] [rbp-78h]
  LONG v29; // [rsp+8Ch] [rbp-74h]
  _BYTE v30[56]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v31; // [rsp+C8h] [rbp-38h]
  __int64 v32; // [rsp+E0h] [rbp-20h]
  int v33; // [rsp+E8h] [rbp-18h]
  int v34; // [rsp+110h] [rbp+10h]
  __int64 v35; // [rsp+120h] [rbp+20h]
  XFORMOBJ *v36; // [rsp+128h] [rbp+28h]
  int v37; // [rsp+130h] [rbp+30h]

  v8 = 0LL;
  v9 = (struct EPATHOBJ *)pxo;
  v10 = pco;
  v22 = pxo;
  v26 = pptlBrushOrg;
  v32 = 0LL;
  v33 = 0;
  v34 = 1;
  v35 = 0LL;
  v31 = 0LL;
  v36 = 0LL;
  v37 = 1;
  if ( pco )
  {
    cx = pso->sizlBitmap.cx;
    cy = pso->sizlBitmap.cy;
    v28 = cx;
    v29 = cy;
    v27 = 0LL;
    v25 = *(_OWORD *)(*(_QWORD *)&v10[2].rclBounds.top + 52LL);
    if ( (int)v25 < 0 || cx < SDWORD2(v25) || SDWORD1(v25) < 0 || cy < SHIDWORD(v25) )
    {
      RGNMEMOBJ::RGNMEMOBJ((__int64)&v25);
      RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v23);
      RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v24);
      v36 = (XFORMOBJ *)v25;
      if ( (_QWORD)v25
        && v23
        && v24
        && (RGNOBJ::vSet((__int64)&v24, (__int64)&v27),
            LOBYTE(v15) = 8,
            (unsigned int)RGNOBJ::bMerge((__int64)&v23, (__int64)&v10[2].rclBounds.top, (__int64)&v24, v15))
        && (unsigned int)RGNOBJ::iComplexity((RGNOBJ *)&v23) != 1 )
      {
        RGNOBJ::vSwap((__int64)&v25, (__int64)&v23);
        v36 = (XFORMOBJ *)v25;
        XCLIPOBJ::vSetup((__int64)v30, v25, (__int64)&v27, 1LL);
        v10 = (CLIPOBJ *)v30;
      }
      else
      {
        v37 = 0;
      }
      RGNMEMOBJ::vPopThreadGuardedObject((__int64)&v24);
      RGNOBJ::vDeleteRGNOBJ((__int64)&v24);
      RGNMEMOBJ::vPopThreadGuardedObject((__int64)&v23);
      RGNOBJ::vDeleteRGNOBJ((__int64)&v23);
      if ( !v37 )
      {
        goto LABEL_35;
      }
      v9 = (struct EPATHOBJ *)v22;
    }
  }
  p_pvScan0 = &pso[-1].pvScan0;
  if ( !pso )
  {
    p_pvScan0 = 0LL;
  }
  fl = ppo->fl;
  if ( (plineattrs->fl & 1) != 0 )
  {
    if ( (fl & 0x10) == 0 && !pathwide::bWiden((pathwide *)ppo, (struct EPATHOBJ *)ppo, v9, plineattrs) )
    {
      goto LABEL_35;
    }
    if ( p_pvScan0 )
    {
      v8 = (SURFOBJ *)(p_pvScan0 + 3);
    }
    v18 = EngFillPath(v8, ppo, v10, pbo, v26, mix, 2u);
LABEL_27:
    v19 = v18;
    v22 = v36;
    RGNOBJ::vDeleteRGNOBJ((__int64)&v22);
    return v19;
  }
  if ( (fl & 1) != 0 && !(unsigned __int8)EPATHOBJ::bFlatten((__int64)ppo) )
  {
    goto LABEL_35;
  }
  if ( !*((_WORD *)p_pvScan0 + 50) )
  {
    v22 = (XFORMOBJ *)p_pvScan0[6];
    PDEVOBJ::vSync((__int64)&v22, (__int64)pso, 0LL, 0LL);
    if ( (_BYTE)mix == 13
      && (!v10 || v10->iDComplexity != 3)
      && !plineattrs->pstyle
      && (plineattrs->fl & 2) == 0
      && (((_DWORD)p_pvScan0[14] & 0x200) == 0 || (*((_DWORD *)p_pvScan0[6] + 10) & 0x8000) != 0) )
    {
      vSolidLine((struct SURFACE *)p_pvScan0, ppo, 0LL, v10, pbo->iSolidColor);
      v22 = v36;
      RGNOBJ::vDeleteRGNOBJ((__int64)&v22);
      return 1;
    }
    v18 = bStrokeCosmetic((struct SURFACE *)p_pvScan0, ppo, v10, pbo, plineattrs, mix);
    goto LABEL_27;
  }
  v21 = (__int64 (__fastcall *)(PVOID *, PATHOBJ *, CLIPOBJ *, XFORMOBJ *, BRUSHOBJ *, POINTL *, LINEATTRS *, MIX))*((_QWORD *)p_pvScan0[6] + 349);
  if ( v21 )
  {
    v18 = v21(p_pvScan0 + 3, ppo, v10, v22, pbo, v26, plineattrs, mix);
    goto LABEL_27;
  }
LABEL_35:
  v22 = v36;
  RGNOBJ::vDeleteRGNOBJ((__int64)&v22);
  return 0;
}
