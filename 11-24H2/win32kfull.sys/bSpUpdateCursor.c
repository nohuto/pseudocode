/*
 * XREFs of ?bSpUpdateCursor@@YAHPEAVSPRITE@@PEAU_SURFOBJ@@1PEAU_XLATEOBJ@@PEAU_RECTL@@@Z
 * Callers:
 *     ?GdiSetPointerShape@@YAKPEAU_SURFOBJ@@00PEAU_XLATEOBJ@@JJJJPEAU_RECTL@@K@Z
 * Callees:
 *     ?bSpCreateShape@@YAHPEAVSPRITE@@PEAU_POINTL@@PEAU_SURFOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAVPALETTE@@KK4@Z
 *     ?vSetPID@SURFMEM@@QEAAXK@Z
 *     ?vSpDeleteShape@@YAXPEAVSPRITE@@@Z
 *     __security_check_cookie
 *     EngCopyBits
 */

__int64 __fastcall bSpUpdateCursor(
        struct SPRITE *a1,
        SURFOBJ *psoSrc,
        struct _SURFOBJ *a3,
        struct _XLATEOBJ *a4,
        struct _RECTL *a5)
{
  _QWORD *v5; // rax
  unsigned int v6; // edi
  struct _RECTL v8; // xmm0
  __int64 v11; // rbx
  struct Gre::Base::SESSION_GLOBALS *v12; // rax
  __int64 v13; // r14
  LONG cy; // eax
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // rcx
  _QWORD *v18; // rdx
  RECTL *prclDest; // [rsp+20h] [rbp-91h]
  __int64 v21; // [rsp+38h] [rbp-79h]
  struct _RECTL *v22; // [rsp+40h] [rbp-71h]
  __int64 v23; // [rsp+48h] [rbp-69h]
  __int64 v24; // [rsp+50h] [rbp-61h]
  __int64 v25; // [rsp+60h] [rbp-51h] BYREF
  char v26; // [rsp+68h] [rbp-49h]
  int v27; // [rsp+6Ch] [rbp-45h]
  struct _POINTL v28; // [rsp+78h] [rbp-39h] BYREF
  struct _SURFOBJ *v29; // [rsp+80h] [rbp-31h]
  struct _XLATEOBJ *v30; // [rsp+88h] [rbp-29h]
  _QWORD *v31; // [rsp+90h] [rbp-21h]
  __int128 v32; // [rsp+98h] [rbp-19h] BYREF
  __int128 v33; // [rsp+A8h] [rbp-9h]
  RECTL pptlSrc; // [rsp+B8h] [rbp+7h] BYREF

  v5 = (_QWORD *)*((_QWORD *)a1 + 2);
  pptlSrc = 0LL;
  v6 = 0;
  v30 = a4;
  v32 = 0LL;
  v25 = 0LL;
  v8 = *a5;
  v26 = 0;
  v33 = 0LL;
  v27 = 0;
  v11 = *v5;
  *((struct _RECTL *)a1 + 6) = v8;
  v29 = a3;
  v31 = v5;
  v12 = Gre::Base::Globals(a1);
  v28 = 0LL;
  if ( !psoSrc )
  {
    *((_DWORD *)a1 + 1) = 2;
    *((_DWORD *)a1 + 50) = 33488896;
    bSpCreateShape(a1, &v28, a3, 0LL, a5, *((struct PALETTE **)v12 + 472), 6u, 1u, 0LL);
    LOBYTE(v6) = *((_QWORD *)a1 + 16) != 0LL;
    goto LABEL_15;
  }
  v13 = *((_QWORD *)a1 + 15);
  if ( !v13 )
  {
    goto LABEL_7;
  }
  if ( *(_DWORD *)(v13 + 32) != psoSrc->sizlBitmap.cx || *(_DWORD *)(v13 + 36) != psoSrc->sizlBitmap.cy )
  {
    bDeleteSurface(*(_QWORD *)(v13 + 8));
    v13 = 0LL;
LABEL_7:
    LODWORD(v24) = 0;
    LODWORD(v23) = 0;
    LODWORD(v22) = 1;
    LODWORD(v21) = 0;
    DWORD1(v32) = psoSrc->sizlBitmap.cx;
    cy = psoSrc->sizlBitmap.cy;
    LODWORD(prclDest) = 0;
    LODWORD(v32) = 1;
    DWORD2(v32) = cy;
    DWORD2(v33) = 1;
    *(_QWORD *)&v33 = 0LL;
    if ( (unsigned int)SURFMEM::bCreateDIB(
                         (__int64)&v25,
                         (__int64)&v32,
                         0LL,
                         0LL,
                         (__int64)prclDest,
                         0LL,
                         0LL,
                         v21,
                         (__int64)v22,
                         v23,
                         v24) )
    {
      v26 |= 1u;
      v13 = (v25 + 24) & -(__int64)(v25 != 0);
      SURFMEM::vSetPID((SURFMEM *)&v25, v15, v16);
    }
  }
  *((_QWORD *)a1 + 15) = v13;
  if ( v13 )
  {
    v17 = HIDWORD(*(_QWORD *)&a5->right);
    pptlSrc = *a5;
    pptlSrc.bottom = (*(int *)(v13 + 36) >> 1) + v17;
    EngCopyBits((SURFOBJ *)v13, psoSrc, 0LL, 0LL, &pptlSrc, (POINTL *)&pptlSrc);
  }
  if ( v29 )
  {
    bSpCreateShape(a1, &v28, v29, v30, a5, *(struct PALETTE **)(v11 + 1792), 0, 0, 0LL);
    LOBYTE(v6) = *((_QWORD *)a1 + 16) != 0LL;
  }
  else
  {
    vSpDeleteShape(a1);
    v6 = 1;
  }
  v18 = v31;
  *((_DWORD *)a1 + 1) = 0x1000000;
  *((_DWORD *)a1 + 39) = *((_DWORD *)v18 + 28);
  *((_DWORD *)a1 + 38) = *((_DWORD *)v18 + 27);
LABEL_15:
  SURFMEM::~SURFMEM((__int64)&v25);
  return v6;
}
