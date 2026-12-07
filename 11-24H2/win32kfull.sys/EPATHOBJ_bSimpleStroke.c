/*
 * XREFs of ?EPATHOBJ_bSimpleStroke@@YAHPEAVEPATHOBJ@@KPEAUHDEV__@@PEAVSURFACE@@PEAU_CLIPOBJ@@PEAVEXFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@PEAU_LINEATTRS@@K@Z
 * Callers:
 *     ?bProxyDrvTextOut@@YA?AV?$ReturnValueTracer@H@@AEAVXDCOBJ@@PEAVSURFACE@@AEAVESTROBJ@@AEAVECLIPOBJ@@PEAU_RECTL@@4PEAU_BRUSHOBJ@@5PEAU_POINTL@@AEAVRFONTOBJ@@PEAUHDEV__@@K4@Z
 *     ?EPATHOBJ_bSimpleStrokeAndFill@@YAHPEAVEPATHOBJ@@KPEAUHDEV__@@PEAVSURFACE@@PEAU_CLIPOBJ@@PEAVEXFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_LINEATTRS@@5PEAU_POINTL@@KK@Z
 *     ?EPATHOBJ_bStrokeAndOrFill@@YAHPEAVEPATHOBJ@@AEAVXDCOBJ@@PEAU_LINEATTRS@@PEAVEXFORMOBJ@@K@Z
 *     ?GrepExtTextOutWLocked@@YA?AV?$ReturnValueTracer@H@@AEAVXDCOBJ@@HHIPEBUtagRECT@@PEBGHPEBHKPEAXKAEBUTag@RFONTOBJ@@@Z
 * Callees:
 *     ??1PRECOMPUTE@@QEAA@XZ
 *     ?bWiden@pathwide@@YA_NAEAVEPATHOBJ@@0AEBVEXFORMOBJ@@AEBU_LINEATTRS@@@Z
 *     ?EPATHOBJ_bSimpleFill@@YA?AV?$ReturnValueTracer@H@@PEAVEPATHOBJ@@KPEAUHDEV__@@PEAVSURFACE@@PEAU_CLIPOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@KK@Z
 *     ?vInit@PRECOMPUTE@@QEAAXPEAVSURFACE@@PEAUHDEV__@@PEAVEPATHOBJ@@PEAU_CLIPOBJ@@PEAVEXFORMOBJ@@PEBU_LINEATTRS@@KKW4PRECOMPUTETYPE@@@Z
 *     _guard_dispatch_icall
 *     EngStrokePath
 *     IsPathBoundsInRange
 */

int __fastcall EPATHOBJ_bSimpleStroke(
        struct EPATHOBJ *a1,
        int a2,
        HDEV a3,
        struct SURFACE *a4,
        CLIPOBJ *pco,
        XFORMOBJ *pxo,
        BRUSHOBJ *pbo,
        struct _POINTL *pptlBrushOrg,
        struct _LINEATTRS *a9,
        MIX mix)
{
  int *v12; // rcx
  HDEV v13; // r13
  char v14; // r12
  int v15; // edi
  struct _LINEATTRS *plineattrs; // r15
  MIX v18; // r12d
  int v19; // r13d
  __int64 (__fastcall *v20)(unsigned __int64, struct EPATHOBJ *, CLIPOBJ *, XFORMOBJ *, BRUSHOBJ *, struct _POINTL *, struct _LINEATTRS *, MIX); // rax
  __int64 (__fastcall *v21)(unsigned __int64, struct EPATHOBJ *, CLIPOBJ *, XFORMOBJ *, BRUSHOBJ *, struct _POINTL *, struct _LINEATTRS *, MIX); // rax
  int v22; // r12d
  _OWORD v23[2]; // [rsp+50h] [rbp-49h] BYREF
  _OWORD v24[2]; // [rsp+70h] [rbp-29h] BYREF
  __int64 v25; // [rsp+90h] [rbp-9h]
  int v26; // [rsp+E0h] [rbp+47h] BYREF
  int v27; // [rsp+E8h] [rbp+4Fh]
  HDEV v28; // [rsp+F0h] [rbp+57h]

  v28 = a3;
  v27 = a2;
  v12 = (int *)(*((_QWORD *)a1 + 1) + 48LL);
  v13 = a3;
  v14 = a2;
  memset(v23, 0, sizeof(v23));
  v15 = 0;
  if ( !IsPathBoundsInRange(v12) )
  {
    return 0;
  }
  if ( *((_DWORD *)a1 + 1) )
  {
    ++*((_DWORD *)a4 + 23);
    plineattrs = a9;
    if ( (*((_DWORD *)a4 + 28) & 0x20) == 0 )
    {
      goto LABEL_4;
    }
    v18 = mix;
    memset(v24, 0, sizeof(v24));
    v25 = 0LL;
    PRECOMPUTE::vInit(
      (__int64)v24,
      a4,
      (__int64)v13,
      a1,
      (__int64)pco,
      (struct EPATHOBJ *)pxo,
      (struct EXFORMOBJ *)a9,
      mix,
      0,
      0);
    if ( !v25 )
    {
      EngSetLastError(8u);
      goto LABEL_19;
    }
    if ( (plineattrs->fl & 1) == 0 || (v27 & 2) != 0 )
    {
      v19 = -1;
      if ( (*(_BYTE *)a1 & 1) != 0 )
      {
        if ( (v27 & 1) != 0 )
        {
          if ( (*(_DWORD *)(*((_QWORD *)a1 + 1) + 88LL) & 1) != 0 )
          {
            PushThreadGuardedObject((__int64)v23, (__int64)a1, (__int64)vCleanupPathStackObj);
          }
          v21 = (__int64 (__fastcall *)(unsigned __int64, struct EPATHOBJ *, CLIPOBJ *, XFORMOBJ *, BRUSHOBJ *, struct _POINTL *, struct _LINEATTRS *, MIX))*((_QWORD *)v28 + 349);
          if ( v21 )
          {
            v22 = v21(
                    ((unsigned __int64)a4 + 24) & -(__int64)(a4 != 0LL),
                    a1,
                    pco,
                    pxo,
                    pbo,
                    pptlBrushOrg,
                    plineattrs,
                    v18);
          }
          else
          {
            v22 = -1;
          }
          if ( (*(_DWORD *)(*((_QWORD *)a1 + 1) + 88LL) & 1) != 0 )
          {
            PopThreadGuardedObject((__int64)v23);
          }
          if ( v22 == 1 )
          {
            goto LABEL_18;
          }
          if ( v22 == -1 )
          {
            goto LABEL_19;
          }
          v18 = mix;
        }
        if ( !(unsigned __int8)EPATHOBJ::bFlatten((__int64)a1) )
        {
          goto LABEL_19;
        }
      }
      if ( (*(_DWORD *)(*((_QWORD *)a1 + 1) + 88LL) & 1) != 0 )
      {
        PushThreadGuardedObject((__int64)v23, (__int64)a1, (__int64)vCleanupPathStackObj);
      }
      v20 = (__int64 (__fastcall *)(unsigned __int64, struct EPATHOBJ *, CLIPOBJ *, XFORMOBJ *, BRUSHOBJ *, struct _POINTL *, struct _LINEATTRS *, MIX))*((_QWORD *)v28 + 349);
      if ( v20 )
      {
        v19 = v20(((unsigned __int64)a4 + 24) & -(__int64)(a4 != 0LL), a1, pco, pxo, pbo, pptlBrushOrg, plineattrs, v18);
      }
      if ( (*(_DWORD *)(*((_QWORD *)a1 + 1) + 88LL) & 1) != 0 )
      {
        PopThreadGuardedObject((__int64)v23);
      }
      if ( v19 == 1 )
      {
LABEL_18:
        v15 = 1;
LABEL_19:
        PRECOMPUTE::~PRECOMPUTE((PRECOMPUTE *)v24);
        return v15;
      }
      if ( v19 == -1 )
      {
        goto LABEL_19;
      }
      v13 = v28;
    }
    PRECOMPUTE::~PRECOMPUTE((PRECOMPUTE *)v24);
    v14 = v27;
LABEL_4:
    if ( (plineattrs->fl & 1) == 0 )
    {
      return EngStrokePath(
               (SURFOBJ *)(((unsigned __int64)a4 + 24) & -(__int64)(a4 != 0LL)),
               (PATHOBJ *)a1,
               pco,
               pxo,
               pbo,
               pptlBrushOrg,
               plineattrs,
               mix);
    }
    if ( pathwide::bWiden(a1, a1, (struct EPATHOBJ *)pxo, plineattrs) )
    {
      return *EPATHOBJ_bSimpleFill(&v26, (__int64)a1, v14, (__int64)v13, a4, pco, pbo, pptlBrushOrg, mix, 2u);
    }
    return 0;
  }
  return 1;
}
