/*
 * XREFs of ?bRotate@BLTRECORD@@QEAAHAEAVSURFMEM@@K@Z
 * Callers:
 *     ?bRotate@BLTRECORD@@QEAAHAEAVPROXYDCOBJ@1@0KE@Z
 *     ?bRotate@BLTRECORD@@QEAAHAEAVPROXYDCOBJ@1@AEAVSURFMEM@@1KK@Z
 * Callees:
 *     ?pSurfMskOut@BLTRECORD@@QEAAPEAVSURFACE@@XZ
 *     ?vAltUnlockFast@SURFACE@@QEAAXXZ
 *     ?vBound@BLTRECORD@@QEAAXPEAVERECTL@@@Z
 *     ?vMirror@BLTRECORD@@QEAAXPEAU_POINTFIX@@@Z
 *     __security_check_cookie
 *     EngPlgBlt
 */

__int64 __fastcall BLTRECORD::bRotate(BLTRECORD *this, struct SURFMEM *a2, ULONG a3)
{
  int v6; // esi
  int v7; // r14d
  struct SURFACE *v8; // rax
  int v9; // edx
  __int64 v10; // r15
  int v11; // esi
  int v12; // r14d
  struct SURFACE *v13; // rax
  __int64 result; // rax
  XLATEOBJ *pxlo; // [rsp+20h] [rbp-79h]
  POINTFIX *pptfx; // [rsp+38h] [rbp-61h]
  RECTL *prcl; // [rsp+40h] [rbp-59h]
  POINTL *pptl; // [rsp+48h] [rbp-51h]
  __int64 iMode; // [rsp+50h] [rbp-49h]
  POINTL pptlBrushOrg; // [rsp+60h] [rbp-39h] BYREF
  int v21; // [rsp+68h] [rbp-31h] BYREF
  int v22; // [rsp+6Ch] [rbp-2Dh]
  int v23; // [rsp+70h] [rbp-29h]
  int v24; // [rsp+74h] [rbp-25h]
  _DWORD v25[4]; // [rsp+78h] [rbp-21h] BYREF
  __int64 v26; // [rsp+88h] [rbp-11h]
  int v27; // [rsp+90h] [rbp-9h]
  int v28; // [rsp+94h] [rbp-5h]
  POINTFIX v29; // [rsp+98h] [rbp-1h] BYREF
  int v30; // [rsp+A0h] [rbp+7h]
  int v31; // [rsp+A4h] [rbp+Bh]
  int v32; // [rsp+A8h] [rbp+Fh]
  int v33; // [rsp+ACh] [rbp+13h]
  int v34; // [rsp+B0h] [rbp+17h]
  int v35; // [rsp+B4h] [rbp+1Bh]

  BLTRECORD::vBound(this, (struct ERECTL *)&v21);
  v6 = v21;
  v7 = v22;
  v25[1] = v23 - v21;
  v25[3] = 0;
  v25[2] = v24 - v22;
  v28 = 0;
  v25[0] = 1;
  v26 = 0LL;
  v8 = BLTRECORD::pSurfMskOut(this);
  LODWORD(iMode) = 0;
  LODWORD(pptl) = 0;
  LODWORD(prcl) = v9;
  LODWORD(pptfx) = 0;
  v27 = *((_DWORD *)v8 + 28) & 0x40000;
  LODWORD(pxlo) = 0;
  SURFMEM::bCreateDIB(
    (__int64)a2,
    (__int64)v25,
    0LL,
    0LL,
    (__int64)pxlo,
    0LL,
    0LL,
    (__int64)pptfx,
    (__int64)prcl,
    (__int64)pptl,
    iMode);
  v10 = *(_QWORD *)a2;
  if ( !*(_QWORD *)a2 )
  {
    return 0LL;
  }
  v11 = 16 * v6;
  v12 = 16 * v7;
  v29.x = *((_DWORD *)this + 24) - v11;
  v29.y = *((_DWORD *)this + 25) - v12;
  v30 = *((_DWORD *)this + 26) - v11;
  v31 = *((_DWORD *)this + 27) - v12;
  v32 = *((_DWORD *)this + 28) - v11;
  v33 = *((_DWORD *)this + 29) - v12;
  v34 = *((_DWORD *)this + 30) - v11;
  v35 = *((_DWORD *)this + 31) - v12;
  BLTRECORD::vMirror(this, &v29);
  pptlBrushOrg = 0LL;
  v13 = BLTRECORD::pSurfMskOut(this);
  if ( !EngPlgBlt(
          (SURFOBJ *)(v10 + 24),
          (SURFOBJ *)(((unsigned __int64)v13 + 24) & -(__int64)(v13 != 0LL)),
          0LL,
          0LL,
          0LL,
          0LL,
          &pptlBrushOrg,
          &v29,
          (RECTL *)((char *)this + 168),
          0LL,
          a3) )
  {
    return 0LL;
  }
  *((_DWORD *)this + 49) &= ~0x20000u;
  SURFACE::vAltUnlockFast(*((SURFACE **)this + 8));
  result = 1LL;
  *((_QWORD *)this + 8) = *(_QWORD *)a2;
  *((_DWORD *)this + 42) = 0;
  *((_DWORD *)this + 43) = 0;
  return result;
}
