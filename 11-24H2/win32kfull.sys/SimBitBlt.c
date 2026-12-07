/*
 * XREFs of SimBitBlt
 * Callers:
 *     ?GrepBitBltImpl@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHKKK@Z
 *     EngBitBlt
 * Callees:
 *     ?bUMPDSecurityGateEx@@YAHXZ
 *     ?pfnBitBlt@SURFACE@@QEAAP6AHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@ZXZ
 *     ?vUnLock@DEVLOCKBLTOBJ@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     EngBitBlt
 */

int __fastcall SimBitBlt(
        SURFOBJ *psoTrg,
        SURFOBJ *psoSrc,
        SURFOBJ *a3,
        CLIPOBJ *a4,
        XLATEOBJ *a5,
        RECTL *prclTrg,
        POINTL *pptlSrc,
        POINTL *a8,
        BRUSHOBJ *a9,
        POINTL *a10,
        ROP4 a11,
        DEVLOCKBLTOBJ *a12)
{
  SURFOBJ *v13; // r14
  char v14; // r10
  int v15; // r10d
  unsigned __int64 v16; // r15
  __int16 v17; // ax
  __int64 v18; // rbx
  __int64 p_iType; // rax
  SURFOBJ *v20; // rdx
  int (*v21)(struct _SURFOBJ *, struct _SURFOBJ *, struct _SURFOBJ *, struct _CLIPOBJ *, struct _XLATEOBJ *, struct _RECTL *, struct _POINTL *, struct _POINTL *, struct _BRUSHOBJ *, struct _POINTL *, unsigned int); // rax
  int v23; // edi
  int v24; // esi
  __int64 v25; // rcx
  RECTL v26; // xmm0
  POINTL v27; // rax
  int top; // r9d
  LONG v29; // eax
  int left; // r8d
  int v31; // eax
  int bottom; // edx
  int right; // ecx
  LONG v34; // ecx
  LONG v35; // edx
  POINTL *v36; // r12
  BOOL (__stdcall *v37)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *); // rsi
  __int64 v38; // rax
  __int64 p_hdev; // rdi
  __int64 p_hsurf; // r12
  __int64 v41; // rdi
  int v42; // eax
  struct Gre::Base::SESSION_GLOBALS *v43; // rax
  int v44; // eax
  Gre::Base *v45; // rcx
  struct Gre::Base::SESSION_GLOBALS *v46; // rax
  struct Gre::Base::SESSION_GLOBALS *v47; // rdi
  BOOL (__stdcall *v48)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *); // r10
  SURFOBJ *v49; // r13
  bool v50; // zf
  int v51; // ebx
  XLATEOBJ *pxlo; // [rsp+20h] [rbp-E0h]
  POINTL *pptlMask; // [rsp+38h] [rbp-C8h]
  BRUSHOBJ *pbo; // [rsp+40h] [rbp-C0h]
  POINTL *pptlBrush; // [rsp+48h] [rbp-B8h]
  __int64 rop4; // [rsp+50h] [rbp-B0h]
  POINTL v57; // [rsp+68h] [rbp-98h] BYREF
  SURFOBJ *psoMask; // [rsp+70h] [rbp-90h]
  int v59; // [rsp+78h] [rbp-88h]
  POINTL v60; // [rsp+80h] [rbp-80h] BYREF
  POINTL *v61; // [rsp+88h] [rbp-78h]
  XLATEOBJ *v62; // [rsp+90h] [rbp-70h]
  __int64 v63; // [rsp+98h] [rbp-68h] BYREF
  char v64; // [rsp+A0h] [rbp-60h]
  int v65; // [rsp+A4h] [rbp-5Ch]
  __int64 v66; // [rsp+A8h] [rbp-58h] BYREF
  char v67; // [rsp+B0h] [rbp-50h]
  int v68; // [rsp+B4h] [rbp-4Ch]
  __int64 v69; // [rsp+B8h] [rbp-48h] BYREF
  POINTL v70; // [rsp+C0h] [rbp-40h] BYREF
  BRUSHOBJ *v71; // [rsp+C8h] [rbp-38h]
  __int64 v72; // [rsp+D0h] [rbp-30h] BYREF
  CLIPOBJ *v73; // [rsp+D8h] [rbp-28h]
  POINTL *v74; // [rsp+E0h] [rbp-20h]
  DEVLOCKBLTOBJ *v75; // [rsp+E8h] [rbp-18h]
  SURFOBJ *v76; // [rsp+F0h] [rbp-10h]
  __int64 v77; // [rsp+F8h] [rbp-8h] BYREF
  _DWORD v78[4]; // [rsp+100h] [rbp+0h] BYREF
  __int64 v79; // [rsp+110h] [rbp+10h]
  int v80; // [rsp+118h] [rbp+18h]
  int v81; // [rsp+11Ch] [rbp+1Ch]
  _DWORD v82[4]; // [rsp+120h] [rbp+20h] BYREF
  __int64 v83; // [rsp+130h] [rbp+30h]
  int v84; // [rsp+138h] [rbp+38h]
  int v85; // [rsp+13Ch] [rbp+3Ch]
  RECTL v86; // [rsp+140h] [rbp+40h] BYREF
  RECTL v87; // [rsp+150h] [rbp+50h] BYREF

  v13 = psoSrc;
  v71 = a9;
  v75 = a12;
  v76 = psoTrg;
  v73 = a4;
  psoMask = a3;
  v14 = gajRop3[(unsigned __int8)a11] | gajRop3[BYTE1(a11)];
  v62 = a5;
  v15 = v14 & 0xD4;
  v61 = pptlSrc;
  v74 = a10;
  LODWORD(v69) = v15;
  v16 = (unsigned __int64)&psoTrg[-1].pvScan0 & -(__int64)(psoTrg != 0LL);
  v17 = *(_WORD *)(v16 + 0x64);
  v18 = *(_QWORD *)(v16 + 0x30);
  if ( !v17 )
  {
    if ( !v15 )
    {
      goto LABEL_6;
    }
    p_iType = (__int64)&psoSrc->iType;
    if ( !psoSrc )
    {
      p_iType = 100LL;
    }
    if ( !*(_WORD *)p_iType )
    {
LABEL_6:
      v20 = psoMask;
      if ( !psoMask )
      {
        if ( (*(_DWORD *)(v18 + 40) & 0x8000) != 0 )
        {
          return EngBitBlt(psoTrg, v13, 0LL, a4, a5, prclTrg, pptlSrc, a8, v71, a10, a11);
        }
        v21 = SURFACE::pfnBitBlt((SURFACE *)v16);
        return ((__int64 (__fastcall *)(SURFOBJ *, SURFOBJ *, _QWORD, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *, POINTL *, BRUSHOBJ *, POINTL *, ROP4))v21)(
                 psoTrg,
                 v13,
                 0LL,
                 v73,
                 v62,
                 prclTrg,
                 v61,
                 a8,
                 v71,
                 a10,
                 a11);
      }
      goto LABEL_15;
    }
    goto LABEL_14;
  }
  if ( v17 != 1 || !v18 )
  {
LABEL_14:
    v20 = psoMask;
    goto LABEL_15;
  }
  v20 = psoMask;
  if ( (*(_DWORD *)(v18 + 40) & 0x20000) != 0 )
  {
    v23 = *(_DWORD *)(v18 + 2576);
    v24 = *(_DWORD *)(v18 + 2580);
    LODWORD(v61) = v23 + *(_DWORD *)(((unsigned __int64)&psoTrg[-1].pvScan0 & -(__int64)(psoTrg != 0LL)) + 0x38);
    v25 = (unsigned int)(v24 + *(_DWORD *)(((unsigned __int64)&psoTrg[-1].pvScan0 & -(__int64)(psoTrg != 0LL)) + 0x3C));
    goto LABEL_16;
  }
LABEL_15:
  v23 = 0;
  v24 = 0;
  LODWORD(v61) = *(_DWORD *)(((unsigned __int64)&psoTrg[-1].pvScan0 & -(__int64)(psoTrg != 0LL)) + 0x38);
  v25 = *(unsigned int *)(((unsigned __int64)&psoTrg[-1].pvScan0 & -(__int64)(psoTrg != 0LL)) + 0x3C);
LABEL_16:
  v26 = *prclTrg;
  v59 = v25;
  v57 = 0LL;
  v27.y = 0;
  v60 = 0LL;
  v86 = v26;
  if ( v15 )
  {
    v25 = (__int64)*pptlSrc;
    v57 = *pptlSrc;
  }
  if ( v20 )
  {
    if ( (unsigned int)bUMPDSecurityGateEx(v25, (__int64)v20) && !a8 )
    {
      return 0;
    }
    v27 = *a8;
    v15 = v69;
    v60 = *a8;
  }
  top = v86.top;
  if ( v86.top < v24 )
  {
    v86.top = v24;
    v57.y += v24 - top;
    v29 = v24 + v27.y - top;
    top = v24;
    v60.y = v29;
  }
  left = v86.left;
  if ( v86.left < v23 )
  {
    v86.left = v23;
    v57.x += v23 - left;
    v31 = v23 - left;
    left = v23;
    v60.x += v31;
  }
  bottom = v86.bottom;
  right = v86.right;
  if ( v86.bottom > v59 )
  {
    bottom = v59;
  }
  v86.bottom = bottom;
  if ( v86.right > (int)v61 )
  {
    right = (int)v61;
  }
  v86.right = right;
  if ( top >= bottom || left >= right )
  {
    return 1;
  }
  v34 = right - left;
  *(_QWORD *)&v87.left = 0LL;
  v35 = bottom - top;
  v87.right = v34;
  v87.bottom = v35;
  v36 = &v57;
  if ( *(_DWORD *)(v16 + 96) != *(_DWORD *)(v18 + 2092) )
  {
    return 0;
  }
  v66 = 0LL;
  v37 = EngCopyBits;
  v67 = 0;
  v68 = 0;
  if ( v15 )
  {
    v38 = (__int64)&v13->iType;
    if ( !v13 )
    {
      v38 = 100LL;
    }
    if ( *(_WORD *)v38 )
    {
      LODWORD(rop4) = 0;
      LODWORD(pptlBrush) = 0;
      p_hdev = (__int64)&v13->hdev;
      LODWORD(pbo) = 1;
      p_hsurf = (__int64)&v13[1].hsurf;
      LODWORD(pptlMask) = 0;
      v78[1] = v34;
      if ( !v13 )
      {
        p_hdev = 48LL;
      }
      v78[2] = v35;
      v78[0] = *(_DWORD *)(v18 + 2092);
      if ( !v13 )
      {
        p_hsurf = 112LL;
      }
      v41 = *(_QWORD *)p_hdev;
      v78[3] = 0;
      v42 = *(_DWORD *)p_hsurf & 0x40000;
      v81 = 0;
      v80 = v42;
      v79 = 0LL;
      LODWORD(pxlo) = 0;
      if ( !(unsigned int)SURFMEM::bCreateDIB(
                            (__int64)&v66,
                            (__int64)v78,
                            0LL,
                            0LL,
                            (__int64)pxlo,
                            0LL,
                            0LL,
                            (__int64)pptlMask,
                            (__int64)pbo,
                            (__int64)pptlBrush,
                            rop4) )
      {
        goto LABEL_43;
      }
      if ( (*(_DWORD *)p_hsurf & 0x400) != 0 )
      {
        (*(void (__fastcall **)(__int64, SURFOBJ *, _QWORD, XLATEOBJ *, RECTL *, POINTL *))(v41 + 2832))(
          (v66 + 24) & -(__int64)(v66 != 0),
          v13,
          0LL,
          v62,
          &v87,
          &v57);
      }
      else
      {
        ((void (__fastcall *)(__int64, SURFOBJ *, _QWORD, XLATEOBJ *, RECTL *, POINTL *))EngCopyBits)(
          (v66 + 24) & -(__int64)(v66 != 0),
          v13,
          0LL,
          v62,
          &v87,
          &v57);
      }
      v36 = (POINTL *)&v69;
      v69 = 0LL;
      v13 = (SURFOBJ *)((v66 + 24) & -(__int64)(v66 != 0));
      v43 = Gre::Base::Globals((Gre::Base *)(v66 + 24));
      v35 = v87.bottom;
      v34 = v87.right;
      v62 = (XLATEOBJ *)((char *)v43 + 4552);
    }
  }
  LODWORD(rop4) = 0;
  LODWORD(pptlBrush) = 0;
  LODWORD(pbo) = 1;
  LODWORD(pptlMask) = 0;
  v82[3] = 0;
  v85 = 0;
  v82[0] = *(_DWORD *)(v18 + 2092);
  v44 = *(_DWORD *)(v16 + 112) & 0x40000;
  v82[1] = v34;
  v82[2] = v35;
  v84 = v44;
  v83 = 0LL;
  v63 = 0LL;
  v64 = 0;
  v65 = 0;
  LODWORD(pxlo) = 0;
  SURFMEM::bCreateDIB(
    (__int64)&v63,
    (__int64)v82,
    0LL,
    0LL,
    (__int64)pxlo,
    0LL,
    0LL,
    (__int64)pptlMask,
    (__int64)pbo,
    (__int64)pptlBrush,
    rop4);
  if ( !v63 )
  {
    SURFMEM::~SURFMEM((__int64)&v63);
LABEL_43:
    SURFMEM::~SURFMEM((__int64)&v66);
    return 0;
  }
  v72 = *(_QWORD *)&v86.left;
  v70 = 0LL;
  if ( v74 )
  {
    v70.x = v74->x - v86.left;
    v70.y = v74->y - v86.top;
  }
  if ( (*(_DWORD *)(v18 + 40) & 0x80u) != 0 && v75 )
  {
    DEVLOCKBLTOBJ::vUnLock(v75, v86.left);
  }
  v46 = Gre::Base::Globals(v45);
  v47 = v46;
  if ( (*(_DWORD *)(v16 + 112) & 0x400) != 0 )
  {
    v48 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))(v18 + 2832);
  }
  else
  {
    v48 = EngCopyBits;
  }
  v49 = v76;
  ((void (__fastcall *)(__int64, SURFOBJ *, _QWORD, char *, RECTL *, __int64 *))v48)(
    (v63 + 24) & -(__int64)(v63 != 0),
    v76,
    0LL,
    (char *)v46 + 4552,
    &v87,
    &v72);
  EngBitBlt((SURFOBJ *)((v63 + 24) & -(__int64)(v63 != 0)), v13, psoMask, 0LL, v62, &v87, v36, &v60, v71, &v70, a11);
  ++*(_DWORD *)(v16 + 92);
  v50 = (*(_DWORD *)(v16 + 112) & 0x400) == 0;
  v77 = 0LL;
  if ( !v50 )
  {
    v37 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))(v18 + 2832);
  }
  v51 = ((__int64 (__fastcall *)(SURFOBJ *, __int64, CLIPOBJ *, char *, RECTL *, __int64 *))v37)(
          v49,
          (v63 + 24) & -(__int64)(v63 != 0),
          v73,
          (char *)v47 + 4552,
          &v86,
          &v77);
  SURFMEM::~SURFMEM((__int64)&v63);
  SURFMEM::~SURFMEM((__int64)&v66);
  return v51;
}
