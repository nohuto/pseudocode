/*
 * XREFs of ?bStretch@BLTRECORD@@QEAAHAEAVSURFMEM@@K@Z
 * Callers:
 *     ?bStretch@BLTRECORD@@QEAAHAEAVXDCOBJ@@AEAVPROXYDCOBJ@1@KE@Z
 * Callees:
 *     ?pSurfMskOut@BLTRECORD@@QEAAPEAVSURFACE@@XZ
 *     ?vAltUnlockFast@SURFACE@@QEAAXXZ
 *     ?vMirror@BLTRECORD@@QEAAXPEAVERECTL@@@Z
 *     __security_check_cookie
 *     EngStretchBlt
 */

__int64 __fastcall BLTRECORD::bStretch(BLTRECORD *this, struct SURFMEM *a2, ULONG a3)
{
  int v6; // edx
  int v7; // ecx
  LONG v8; // edx
  LONG v9; // r8d
  struct SURFACE *v10; // rax
  __int64 v11; // r8
  SURFACE *v12; // rcx
  __int64 result; // rax
  XLATEOBJ *pxlo; // [rsp+20h] [rbp-49h]
  RECTL *prclDest; // [rsp+38h] [rbp-31h]
  RECTL *prclSrc; // [rsp+40h] [rbp-29h]
  POINTL *pptlMask; // [rsp+48h] [rbp-21h]
  __int64 iMode; // [rsp+50h] [rbp-19h]
  POINTL pptlHTOrg; // [rsp+60h] [rbp-9h] BYREF
  int v20; // [rsp+68h] [rbp-1h] BYREF
  __int64 v21; // [rsp+6Ch] [rbp+3h]
  int v22; // [rsp+74h] [rbp+Bh]
  __int64 v23; // [rsp+78h] [rbp+Fh]
  int v24; // [rsp+80h] [rbp+17h]
  int v25; // [rsp+84h] [rbp+1Bh]
  RECTL v26; // [rsp+88h] [rbp+1Fh] BYREF

  v20 = 1;
  v21 = 0LL;
  v6 = *((_DWORD *)this + 35) - *((_DWORD *)this + 33);
  LODWORD(v21) = *((_DWORD *)this + 34) - *((_DWORD *)this + 32);
  HIDWORD(v21) = v6;
  v22 = 0;
  v25 = 0;
  v23 = 0LL;
  v7 = *((_DWORD *)BLTRECORD::pSurfMskOut(this) + 28) & 0x40000;
  v26.bottom = v8;
  v24 = v7;
  *(_QWORD *)&v26.left = 0LL;
  v26.right = v9;
  BLTRECORD::vMirror(this, (struct ERECTL *)&v26);
  LODWORD(iMode) = 0;
  LODWORD(pptlMask) = 0;
  LODWORD(prclSrc) = 1;
  LODWORD(prclDest) = 0;
  LODWORD(pxlo) = 0;
  SURFMEM::bCreateDIB(
    (__int64)a2,
    (__int64)&v20,
    0LL,
    0LL,
    (__int64)pxlo,
    0LL,
    0LL,
    (__int64)prclDest,
    (__int64)prclSrc,
    (__int64)pptlMask,
    iMode);
  if ( !*(_QWORD *)a2 )
  {
    return 0LL;
  }
  pptlHTOrg = 0LL;
  v10 = BLTRECORD::pSurfMskOut(this);
  if ( !EngStretchBlt(
          (SURFOBJ *)(v11 + 24),
          (SURFOBJ *)(((unsigned __int64)v10 + 24) & -(__int64)(v10 != 0LL)),
          0LL,
          0LL,
          0LL,
          0LL,
          &pptlHTOrg,
          &v26,
          (RECTL *)((char *)this + 168),
          0LL,
          a3) )
  {
    return 0LL;
  }
  *((_DWORD *)this + 49) &= ~0x20000u;
  v12 = (SURFACE *)*((_QWORD *)this + 8);
  *((_DWORD *)this + 42) = 0;
  *((_DWORD *)this + 43) = 0;
  SURFACE::vAltUnlockFast(v12);
  result = 1LL;
  *((_QWORD *)this + 8) = *(_QWORD *)a2;
  return result;
}
