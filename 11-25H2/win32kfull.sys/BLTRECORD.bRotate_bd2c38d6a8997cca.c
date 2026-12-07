/*
 * XREFs of ?bRotate@BLTRECORD@@QEAAHAEAVPROXYDCOBJ@1@AEAVSURFMEM@@1KK@Z
 * Callers:
 *     ?bRotate@BLTRECORD@@QEAAHAEAVPROXYDCOBJ@1@0KE@Z
 * Callees:
 *     ?bOffsetAdd@ERECTL@@QEAAHAEBU_POINTL@@H@Z
 *     ?bRotate@BLTRECORD@@QEAAHAEAVSURFMEM@@K@Z
 *     ?vBound@BLTRECORD@@QEAAXPEAVERECTL@@@Z
 *     ?vMirror@BLTRECORD@@QEAAXPEAU_POINTFIX@@@Z
 *     __security_check_cookie
 *     EngPlgBlt
 */

__int64 __fastcall BLTRECORD::bRotate(
        BLTRECORD *this,
        struct BLTRECORD::PROXYDCOBJ *a2,
        struct SURFMEM *a3,
        struct SURFMEM *a4,
        unsigned int a5,
        ULONG a6)
{
  __int64 v9; // rcx
  LONG x; // r14d
  LONG y; // r15d
  int v12; // r14d
  int v13; // r15d
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 result; // rax
  XLATEOBJ *pxlo; // [rsp+20h] [rbp-99h]
  POINTFIX *pptfx; // [rsp+38h] [rbp-81h]
  RECTL *prcl; // [rsp+40h] [rbp-79h]
  POINTL *pptl; // [rsp+48h] [rbp-71h]
  __int64 iMode; // [rsp+50h] [rbp-69h]
  POINTL pptlBrushOrg; // [rsp+60h] [rbp-59h] BYREF
  int v23; // [rsp+68h] [rbp-51h]
  int v24; // [rsp+6Ch] [rbp-4Dh]
  int v25; // [rsp+70h] [rbp-49h] BYREF
  int v26; // [rsp+74h] [rbp-45h]
  int v27; // [rsp+78h] [rbp-41h]
  int v28; // [rsp+7Ch] [rbp-3Dh]
  __int64 v29; // [rsp+80h] [rbp-39h]
  int v30; // [rsp+88h] [rbp-31h]
  int v31; // [rsp+8Ch] [rbp-2Dh]
  POINTFIX v32; // [rsp+90h] [rbp-29h] BYREF
  int v33; // [rsp+98h] [rbp-21h]
  int v34; // [rsp+9Ch] [rbp-1Dh]
  int v35; // [rsp+A0h] [rbp-19h]
  int v36; // [rsp+A4h] [rbp-15h]
  int v37; // [rsp+A8h] [rbp-11h]
  int v38; // [rsp+ACh] [rbp-Dh]

  if ( (a5 & 0x10000) != 0 && !(unsigned int)BLTRECORD::bRotate(this, a4, a6) )
  {
    return 0LL;
  }
  BLTRECORD::vBound(this, (struct ERECTL *)&pptlBrushOrg);
  v9 = *((_QWORD *)this + 7);
  x = pptlBrushOrg.x;
  y = pptlBrushOrg.y;
  v26 = v23 - pptlBrushOrg.x;
  LODWORD(iMode) = 0;
  LODWORD(pptl) = 0;
  v27 = v24 - pptlBrushOrg.y;
  LODWORD(prcl) = 1;
  v28 = 0;
  v31 = 0;
  v29 = 0LL;
  v25 = *(_DWORD *)(v9 + 96);
  LODWORD(pptfx) = 0;
  v30 = *(_DWORD *)(v9 + 112) & 0x40000;
  LODWORD(pxlo) = 0;
  SURFMEM::bCreateDIB(
    (__int64)a3,
    (__int64)&v25,
    0LL,
    0LL,
    (__int64)pxlo,
    0LL,
    0LL,
    (__int64)pptfx,
    (__int64)prcl,
    (__int64)pptl,
    iMode);
  if ( !*(_QWORD *)a3 )
  {
    return 0LL;
  }
  v12 = 16 * x;
  v13 = 16 * y;
  v32.x = *((_DWORD *)this + 24) - v12;
  v32.y = *((_DWORD *)this + 25) - v13;
  v33 = *((_DWORD *)this + 26) - v12;
  v34 = *((_DWORD *)this + 27) - v13;
  v35 = *((_DWORD *)this + 28) - v12;
  v36 = *((_DWORD *)this + 29) - v13;
  v37 = *((_DWORD *)this + 30) - v12;
  v38 = *((_DWORD *)this + 31) - v13;
  BLTRECORD::vMirror(this, &v32);
  if ( !(unsigned int)ERECTL::bOffsetAdd(
                        (BLTRECORD *)((char *)this + 152),
                        (const struct _POINTL *)(*(_QWORD *)a2 + 1016LL + 8 * (*(_DWORD *)(*(_QWORD *)a2 + 40LL) & 1LL)),
                        1) )
  {
    return 0LL;
  }
  v14 = *((_QWORD *)this + 7);
  v15 = *(_QWORD *)a3;
  pptlBrushOrg = 0LL;
  if ( !EngPlgBlt(
          (SURFOBJ *)((v15 + 24) & -(__int64)(v15 != 0)),
          (SURFOBJ *)((v14 + 24) & -(__int64)(v14 != 0)),
          0LL,
          0LL,
          0LL,
          0LL,
          &pptlBrushOrg,
          &v32,
          (RECTL *)((char *)this + 152),
          0LL,
          a6) )
  {
    return 0LL;
  }
  *((_QWORD *)this + 7) = *(_QWORD *)a3;
  *((_DWORD *)this + 38) = -*(_DWORD *)(*(_QWORD *)a2 + 8 * (*(_DWORD *)(*(_QWORD *)a2 + 40LL) & 1LL) + 1016);
  result = 1LL;
  *((_DWORD *)this + 39) = -*(_DWORD *)(*(_QWORD *)a2 + 8 * (*(_DWORD *)(*(_QWORD *)a2 + 40LL) & 1LL) + 1020);
  *((_DWORD *)this + 40) = v26 - *(_DWORD *)(*(_QWORD *)a2 + 8 * (*(_DWORD *)(*(_QWORD *)a2 + 40LL) & 1LL) + 1016);
  *((_DWORD *)this + 41) = v27 - *(_DWORD *)(*(_QWORD *)a2 + 8 * (*(_DWORD *)(*(_QWORD *)a2 + 40LL) & 1LL) + 1020);
  return result;
}
