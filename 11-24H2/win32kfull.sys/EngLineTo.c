/*
 * XREFs of EngLineTo
 * Callers:
 *     ?BmpDevLineTo@@YAHPEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_BRUSHOBJ@@JJJJPEAU_RECTL@@K@Z
 *     ?GrepLineTo@@YAHAEAVXDCOBJ@@HH@Z
 *     ?MulLineTo@@YAHPEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_BRUSHOBJ@@JJJJPEAU_RECTL@@K@Z
 *     ?RedirLineTo@@YAHPEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_BRUSHOBJ@@JJJJPEAU_RECTL@@K@Z
 *     NtGdiEngLineTo
 *     OffLineTo
 *     W32kCddLineTo
 * Callees:
 *     ??0PRECOMPUTE@@QEAA@PEAVSURFACE@@PEAUHDEV__@@PEAVEPATHOBJ@@PEAU_CLIPOBJ@@PEAVEXFORMOBJ@@PEBU_LINEATTRS@@KKW4PRECOMPUTETYPE@@@Z
 *     ??0RGNMEMOBJTMP@@QEAA@XZ
 *     ??1PRECOMPUTE@@QEAA@XZ
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ?bStrokeCosmetic@@YAHPEAVSURFACE@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_BRUSHOBJ@@PEAU_LINEATTRS@@K@Z
 *     ?bUMPDSecurityGateEx@@YAHXZ
 *     ?vSolidLine@@YAXPEAVSURFACE@@PEAU_PATHOBJ@@PEAU_POINTFIX@@PEAU_CLIPOBJ@@K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     EngCreatePath
 *     EngDeletePath
 */

BOOL __stdcall EngLineTo(
        SURFOBJ *pso,
        CLIPOBJ *pco,
        BRUSHOBJ *pbo,
        LONG x1,
        LONG y1,
        LONG x2,
        LONG y2,
        RECTL *prclBounds,
        MIX mix)
{
  unsigned __int64 v11; // r14
  int v12; // edi
  PATHOBJ *Path; // rax
  PATHOBJ *v15; // rbx
  PATHOBJ *v16; // rcx
  PATHOBJ *v17; // rax
  PATHOBJ *v18; // r15
  __int64 v19; // rbx
  __int64 v20; // rdx
  __int64 v21; // rcx
  int v22; // eax
  __int64 v23; // [rsp+50h] [rbp-B0h] BYREF
  POINTFIX ptfx; // [rsp+58h] [rbp-A8h] BYREF
  POINTFIX pptfx; // [rsp+60h] [rbp-A0h] BYREF
  SURFOBJ *v26; // [rsp+68h] [rbp-98h] BYREF
  BRUSHOBJ *v27; // [rsp+70h] [rbp-90h]
  struct _LINEATTRS v28; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v29[6]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v30[56]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v31; // [rsp+108h] [rbp+8h]
  __int64 v32; // [rsp+120h] [rbp+20h]
  int v33; // [rsp+128h] [rbp+28h]
  int v34; // [rsp+150h] [rbp+50h]
  __int64 v35; // [rsp+160h] [rbp+60h]

  v26 = pso;
  v27 = pbo;
  ptfx.y = 16 * y1;
  v11 = (unsigned __int64)&pso[-1].pvScan0 & -(__int64)(pso != 0LL);
  v12 = 0;
  pptfx.x = 16 * x2;
  ptfx.x = 16 * x1;
  pptfx.y = 16 * y2;
  if ( !*(_WORD *)(v11 + 0x64) )
  {
    v26 = *(SURFOBJ **)(((unsigned __int64)&pso[-1].pvScan0 & -(__int64)(pso != 0LL)) + 0x30);
    PDEVOBJ::vSync((__int64)&v26, (__int64)pso, 0LL, 0LL);
    if ( (!pco || pco->iDComplexity != 3) && mix == 3341 )
    {
      vSolidLine((struct SURFACE *)v11, 0LL, &ptfx, pco, pbo->iSolidColor);
      return 1;
    }
    memset(&v28, 0, sizeof(v28));
    Path = EngCreatePath();
    v15 = Path;
    if ( !Path )
    {
      return v12;
    }
    if ( PATHOBJ_bMoveTo(Path, ptfx) )
    {
      if ( PATHOBJ_bPolyLineTo(v15, &pptfx, 1u) )
      {
        v12 = bStrokeCosmetic((struct SURFACE *)v11, v15, pco, pbo, &v28, mix);
      }
    }
    v16 = v15;
LABEL_12:
    EngDeletePath(v16);
    return v12;
  }
  memset(&v28, 0, sizeof(v28));
  v28.elWidth.l = 1;
  v17 = EngCreatePath();
  v18 = v17;
  if ( !v17 )
  {
    return v12;
  }
  if ( !PATHOBJ_bMoveTo(v17, ptfx) || !PATHOBJ_bPolyLineTo(v18, &pptfx, 1u) )
  {
LABEL_29:
    v16 = v18;
    goto LABEL_12;
  }
  v19 = *(_QWORD *)(v11 + 48);
  v32 = 0LL;
  v33 = 0;
  v34 = 1;
  v35 = 0LL;
  v31 = 0LL;
  RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v23);
  if ( pco )
  {
    goto LABEL_22;
  }
  if ( !v23 )
  {
LABEL_28:
    RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v23);
    goto LABEL_29;
  }
  if ( !(unsigned int)bUMPDSecurityGateEx(v21, v20) || prclBounds )
  {
    RGNOBJ::vSet((__int64)&v23, (__int64)prclBounds);
    XCLIPOBJ::vSetup((__int64)v30, v23, (__int64)prclBounds, 0LL);
    pco = (CLIPOBJ *)v30;
LABEL_22:
    PRECOMPUTE::PRECOMPUTE(
      v29,
      (SURFACE *)v11,
      v19,
      (struct EPATHOBJ *)v18,
      (__int64)pco,
      0LL,
      (struct EXFORMOBJ *)&v28,
      mix,
      0,
      0);
    if ( v29[4] )
    {
      if ( (*(_DWORD *)(v11 + 112) & 0x20) != 0 )
      {
        v22 = (*(__int64 (__fastcall **)(SURFOBJ *, PATHOBJ *, CLIPOBJ *, _QWORD, BRUSHOBJ *, _QWORD, struct _LINEATTRS *, MIX))(v19 + 2792))(
                v26,
                v18,
                pco,
                0LL,
                v27,
                0LL,
                &v28,
                mix);
      }
      else
      {
        v22 = ((__int64 (__fastcall *)(SURFOBJ *, PATHOBJ *, CLIPOBJ *, _QWORD, BRUSHOBJ *, _QWORD, struct _LINEATTRS *, MIX))EngStrokePath)(
                v26,
                v18,
                pco,
                0LL,
                v27,
                0LL,
                &v28,
                mix);
      }
      v12 = v22;
    }
    PRECOMPUTE::~PRECOMPUTE((PRECOMPUTE *)v29);
    goto LABEL_28;
  }
  RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v23);
  return 0;
}
