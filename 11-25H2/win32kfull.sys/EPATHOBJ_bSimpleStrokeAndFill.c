/*
 * XREFs of ?EPATHOBJ_bSimpleStrokeAndFill@@YAHPEAVEPATHOBJ@@KPEAUHDEV__@@PEAVSURFACE@@PEAU_CLIPOBJ@@PEAVEXFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_LINEATTRS@@5PEAU_POINTL@@KK@Z
 * Callers:
 *     ?EPATHOBJ_bStrokeAndOrFill@@YAHPEAVEPATHOBJ@@AEAVXDCOBJ@@PEAU_LINEATTRS@@PEAVEXFORMOBJ@@K@Z
 * Callees:
 *     ??1PRECOMPUTE@@QEAA@XZ
 *     ?EPATHOBJ_bSimpleFill@@YA?AV?$ReturnValueTracer@H@@PEAVEPATHOBJ@@KPEAUHDEV__@@PEAVSURFACE@@PEAU_CLIPOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@KK@Z
 *     ?EPATHOBJ_bSimpleStroke@@YAHPEAVEPATHOBJ@@KPEAUHDEV__@@PEAVSURFACE@@PEAU_CLIPOBJ@@PEAVEXFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@PEAU_LINEATTRS@@K@Z
 *     ?vInit@PRECOMPUTE@@QEAAXPEAVSURFACE@@PEAUHDEV__@@PEAVEPATHOBJ@@PEAU_CLIPOBJ@@PEAVEXFORMOBJ@@PEBU_LINEATTRS@@KKW4PRECOMPUTETYPE@@@Z
 *     _guard_dispatch_icall
 *     EngStrokeAndFillPath
 *     IsPathBoundsInRange
 */

BOOL __fastcall EPATHOBJ_bSimpleStrokeAndFill(
        struct EPATHOBJ *a1,
        unsigned int a2,
        HDEV a3,
        struct SURFACE *a4,
        CLIPOBJ *pco,
        XFORMOBJ *pxo,
        BRUSHOBJ *pboStroke,
        LINEATTRS *a8,
        BRUSHOBJ *pboFill,
        struct _POINTL *pptlBrushOrg,
        MIX a11,
        FLONG flOptions)
{
  MIX mixFill; // r15d
  int *v14; // rcx
  char v16; // r12
  HDEV v17; // r11
  BOOL v18; // edi
  int v19; // eax
  BOOL v20; // ebx
  LINEATTRS *plineattrs; // r13
  int v22; // ecx
  MIX v23; // r8d
  CLIPOBJ *v24; // r12
  int v26; // r12d
  __int64 (__fastcall *v27)(unsigned __int64, struct EPATHOBJ *, CLIPOBJ *, XFORMOBJ *, BRUSHOBJ *, LINEATTRS *, BRUSHOBJ *, struct _POINTL *, MIX, FLONG); // r10
  __int64 (__fastcall *v28)(unsigned __int64, struct EPATHOBJ *, CLIPOBJ *, XFORMOBJ *, BRUSHOBJ *, LINEATTRS *, BRUSHOBJ *, struct _POINTL *, MIX, FLONG); // r10
  _OWORD v29[2]; // [rsp+68h] [rbp-49h] BYREF
  _OWORD v30[2]; // [rsp+88h] [rbp-29h] BYREF
  __int64 v31; // [rsp+A8h] [rbp-9h]
  int v32; // [rsp+F8h] [rbp+47h] BYREF
  unsigned int v33; // [rsp+100h] [rbp+4Fh]
  HDEV v34; // [rsp+108h] [rbp+57h]

  v34 = a3;
  v33 = a2;
  mixFill = a11;
  v14 = (int *)(*((_QWORD *)a1 + 1) + 48LL);
  v16 = a2;
  memset(v29, 0, sizeof(v29));
  v18 = 0;
  if ( !IsPathBoundsInRange(v14) )
  {
    return 0;
  }
  if ( !*((_DWORD *)a1 + 1) )
  {
    return 1;
  }
  v19 = *((_DWORD *)a4 + 28);
  v20 = 1;
  ++*((_DWORD *)a4 + 23);
  plineattrs = a8;
  if ( (v19 & 0x80u) != 0 )
  {
    memset(v30, 0, sizeof(v30));
    v31 = 0LL;
    PRECOMPUTE::vInit(
      (__int64)v30,
      a4,
      (__int64)v17,
      a1,
      (__int64)pco,
      (struct EPATHOBJ *)pxo,
      (struct EXFORMOBJ *)a8,
      mixFill,
      flOptions,
      2);
    if ( !v31 )
    {
      EngSetLastError(8u);
      goto LABEL_28;
    }
    if ( (plineattrs->fl & 1) == 0 || (v16 & 2) != 0 )
    {
      v26 = -1;
      if ( (*(_BYTE *)a1 & 1) != 0 )
      {
        if ( (v33 & 1) != 0 )
        {
          if ( (*(_DWORD *)(*((_QWORD *)a1 + 1) + 88LL) & 1) != 0 )
          {
            PushThreadGuardedObject((__int64)v29, (__int64)a1, (__int64)vCleanupPathStackObj);
          }
          v27 = (__int64 (__fastcall *)(unsigned __int64, struct EPATHOBJ *, CLIPOBJ *, XFORMOBJ *, BRUSHOBJ *, LINEATTRS *, BRUSHOBJ *, struct _POINTL *, MIX, FLONG))*((_QWORD *)v34 + 351);
          if ( v27 )
          {
            v26 = v27(
                    ((unsigned __int64)a4 + 24) & -(__int64)(a4 != 0LL),
                    a1,
                    pco,
                    pxo,
                    pboStroke,
                    plineattrs,
                    pboFill,
                    pptlBrushOrg,
                    mixFill,
                    flOptions);
          }
          if ( (*(_DWORD *)(*((_QWORD *)a1 + 1) + 88LL) & 1) != 0 )
          {
            PopThreadGuardedObject((__int64)v29);
          }
          if ( v26 == 1 )
          {
            goto LABEL_27;
          }
          if ( v26 == -1 )
          {
            goto LABEL_28;
          }
          v26 = -1;
        }
        if ( !(unsigned __int8)EPATHOBJ::bFlatten((__int64)a1) )
        {
          goto LABEL_28;
        }
      }
      if ( (*(_DWORD *)(*((_QWORD *)a1 + 1) + 88LL) & 1) != 0 )
      {
        PushThreadGuardedObject((__int64)v29, (__int64)a1, (__int64)vCleanupPathStackObj);
      }
      v28 = (__int64 (__fastcall *)(unsigned __int64, struct EPATHOBJ *, CLIPOBJ *, XFORMOBJ *, BRUSHOBJ *, LINEATTRS *, BRUSHOBJ *, struct _POINTL *, MIX, FLONG))*((_QWORD *)v34 + 351);
      if ( v28 )
      {
        v26 = v28(
                ((unsigned __int64)a4 + 24) & -(__int64)(a4 != 0LL),
                a1,
                pco,
                pxo,
                pboStroke,
                plineattrs,
                pboFill,
                pptlBrushOrg,
                mixFill,
                flOptions);
      }
      if ( (*(_DWORD *)(*((_QWORD *)a1 + 1) + 88LL) & 1) != 0 )
      {
        PopThreadGuardedObject((__int64)v29);
      }
      if ( v26 == 1 )
      {
LABEL_27:
        v18 = 1;
LABEL_28:
        PRECOMPUTE::~PRECOMPUTE((PRECOMPUTE *)v30);
        return v18;
      }
      if ( v26 == -1 )
      {
        goto LABEL_28;
      }
    }
    PRECOMPUTE::~PRECOMPUTE((PRECOMPUTE *)v30);
    v17 = v34;
  }
  if ( (plineattrs->fl & 1) != 0
    && ((unsigned __int8)mixFill != 13 || (unsigned int)(*(_DWORD *)(*((_QWORD *)a4 + 6) + 2124LL) - 1) > 1) )
  {
    return EngStrokeAndFillPath(
             (SURFOBJ *)(((unsigned __int64)a4 + 24) & -(__int64)(a4 != 0LL)),
             (PATHOBJ *)a1,
             pco,
             pxo,
             pboStroke,
             plineattrs,
             pboFill,
             pptlBrushOrg,
             mixFill,
             flOptions);
  }
  v22 = (unsigned __int8)mixFill << 8;
  v23 = mixFill;
  if ( !_bittest((const signed __int32 *)&pboFill[5], 0xFu) )
  {
    v23 = (unsigned __int8)mixFill | v22;
  }
  if ( !_bittest((const signed __int32 *)&pboStroke[5], 0xFu) )
  {
    mixFill = v22 | (unsigned __int8)mixFill;
  }
  v24 = pco;
  if ( !*EPATHOBJ_bSimpleFill(&v32, (__int64)a1, v33, (__int64)v17, a4, pco, pboFill, pptlBrushOrg, v23, flOptions)
    || !EPATHOBJ_bSimpleStroke(a1, v33, v34, a4, v24, pxo, pboStroke, pptlBrushOrg, plineattrs, mixFill) )
  {
    return 0;
  }
  return v20;
}
