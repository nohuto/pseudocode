/*
 * XREFs of EngStretchBltROP
 * Callers:
 *     ?RedirStretchBltROP@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAUtagCOLORADJUSTMENT@@PEAU_POINTL@@PEAU_RECTL@@54KPEAU_BRUSHOBJ@@K@Z
 *     ?SpStretchBltROP@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAUtagCOLORADJUSTMENT@@PEAU_POINTL@@PEAU_RECTL@@54KPEAU_BRUSHOBJ@@K@Z
 *     NtGdiEngStretchBltROP
 * Callees:
 *     ?pfnBitBlt@SURFACE@@QEAAP6AHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@ZXZ
 *     ?vOrder@ERECTL@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     EngBitBlt
 *     EngStretchBlt
 */

BOOL __stdcall EngStretchBltROP(
        SURFOBJ *psoDest,
        SURFOBJ *psoSrc,
        SURFOBJ *psoMask,
        CLIPOBJ *pco,
        XLATEOBJ *pxlo,
        COLORADJUSTMENT *pca,
        POINTL *pptlHTOrg,
        RECTL *prclDest,
        RECTL *prclSrc,
        POINTL *pptlMask,
        ULONG iMode,
        BRUSHOBJ *pbo,
        DWORD rop4)
{
  SURFOBJ *v14; // r10
  COLORADJUSTMENT *v15; // r8
  SURFACE *v16; // rsi
  SURFOBJ *v17; // rbx
  __int64 p_cy; // r11
  __int64 p_sizlBitmap; // r9
  __int64 p_hdev; // rax
  LONG left; // r11d
  ULONG v22; // eax
  LONG right; // eax
  LONG v24; // r9d
  LONG bottom; // eax
  LONG v26; // r10d
  LONG top; // r12d
  int v28; // r8d
  int v29; // r8d
  int v30; // ecx
  int v31; // r12d
  LONG v32; // ecx
  LONG v33; // edx
  int v34; // eax
  int (*v35)(struct _SURFOBJ *, struct _SURFOBJ *, struct _SURFOBJ *, struct _CLIPOBJ *, struct _XLATEOBJ *, struct _RECTL *, struct _POINTL *, struct _POINTL *, struct _BRUSHOBJ *, struct _POINTL *, unsigned int); // r11
  SURFOBJ *v36; // rdx
  SURFOBJ *v37; // r8
  int v38; // eax
  int v40; // edx
  _DWORD *v41; // rax
  __int64 v42; // rcx
  BOOL (__stdcall *v43)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, COLORADJUSTMENT *, POINTL *, RECTL *, RECTL *, POINTL *, ULONG); // rsi
  __int64 v44; // rax
  int v45; // eax
  LONG v46; // r9d
  LONG v47; // r10d
  LONG x; // edx
  LONG y; // r8d
  LONG v50; // ecx
  int v51; // r8d
  LONG v52; // ecx
  LONG v53; // edx
  int v54; // eax
  XLATEOBJ *v55; // [rsp+20h] [rbp-E0h]
  RECTL *v56; // [rsp+38h] [rbp-C8h]
  RECTL *v57; // [rsp+40h] [rbp-C0h]
  POINTL *pptlBrush; // [rsp+48h] [rbp-B8h]
  __int64 v59; // [rsp+50h] [rbp-B0h]
  POINTL pptlSrc; // [rsp+60h] [rbp-A0h] BYREF
  ROP4 v61; // [rsp+68h] [rbp-98h]
  int v62; // [rsp+6Ch] [rbp-94h]
  int v63; // [rsp+70h] [rbp-90h]
  ULONG v64; // [rsp+74h] [rbp-8Ch]
  __int64 p_iType; // [rsp+78h] [rbp-88h]
  POINTL *v66; // [rsp+80h] [rbp-80h]
  XLATEOBJ *v67; // [rsp+88h] [rbp-78h]
  CLIPOBJ *pcoa; // [rsp+90h] [rbp-70h]
  SURFOBJ *psoTrg; // [rsp+98h] [rbp-68h]
  SURFOBJ *psoMaska; // [rsp+A0h] [rbp-60h]
  POINTL *v71; // [rsp+A8h] [rbp-58h]
  __int64 v72; // [rsp+B0h] [rbp-50h] BYREF
  char v73; // [rsp+B8h] [rbp-48h]
  int v74; // [rsp+BCh] [rbp-44h]
  __int128 v75; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v76; // [rsp+D0h] [rbp-30h]
  __int64 p_iBitmapFormat; // [rsp+E0h] [rbp-20h]
  __int64 p_hsurf; // [rsp+E8h] [rbp-18h]
  BRUSHOBJ *v79; // [rsp+F0h] [rbp-10h]
  RECTL v80; // [rsp+F8h] [rbp-8h] BYREF
  RECTL v81; // [rsp+108h] [rbp+8h] BYREF
  RECTL v82; // [rsp+118h] [rbp+18h] BYREF

  v14 = psoDest;
  v67 = pxlo;
  v66 = pptlHTOrg;
  v71 = pptlMask;
  v79 = pbo;
  psoTrg = psoDest;
  psoMaska = psoMask;
  v15 = pca;
  pcoa = pco;
  v16 = (SURFACE *)((unsigned __int64)&psoDest[-1].pvScan0 & -(__int64)(psoDest != 0LL));
  pptlSrc = (POINTL)pca;
  v17 = 0LL;
  v61 = rop4;
  if ( psoSrc )
  {
    p_iType = (__int64)&psoSrc->iType;
    p_cy = (__int64)&psoSrc->sizlBitmap.cy;
    p_iBitmapFormat = (__int64)&psoSrc->iBitmapFormat;
    p_sizlBitmap = (__int64)&psoSrc->sizlBitmap;
    p_hsurf = (__int64)&psoSrc[1].hsurf;
    p_hdev = (__int64)&psoSrc->hdev;
  }
  else
  {
    p_cy = 60LL;
    p_iType = 100LL;
    p_iBitmapFormat = 96LL;
    p_hsurf = 112LL;
    p_sizlBitmap = 56LL;
    p_hdev = 48LL;
  }
  if ( rop4 == 52428 || rop4 == 43724 )
  {
    v40 = *(_DWORD *)(((unsigned __int64)&psoDest[-1].pvScan0 & -(__int64)(psoDest != 0LL)) + 0x70);
    v41 = *(_DWORD **)p_hdev;
    ++*((_DWORD *)v16 + 23);
    v42 = *(_QWORD *)(((unsigned __int64)&psoDest[-1].pvScan0 & -(__int64)(psoDest != 0LL)) + 0x30);
    v43 = EngStretchBlt;
    if ( (v40 & 2) == 0 )
    {
LABEL_28:
      if ( v61 != 52428 )
      {
        v17 = psoMaska;
      }
      if ( v43 == EngStretchBlt )
      {
        return EngStretchBlt(v14, psoSrc, v17, pcoa, v67, v15, v66, prclDest, prclSrc, v71, iMode);
      }
      else
      {
        return ((__int64 (__fastcall *)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, COLORADJUSTMENT *, POINTL *, RECTL *, RECTL *, POINTL *, ULONG))v43)(
                 v14,
                 psoSrc,
                 v17,
                 pcoa,
                 v67,
                 v15,
                 v66,
                 prclDest,
                 prclSrc,
                 v71,
                 iMode);
      }
    }
    v43 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, COLORADJUSTMENT *, POINTL *, RECTL *, RECTL *, POINTL *, ULONG))(v42 + 2840);
    if ( (*(_DWORD *)(v42 + 40) & 0x20000) != 0 )
    {
LABEL_33:
      v15 = (COLORADJUSTMENT *)pptlSrc;
      goto LABEL_28;
    }
    if ( iMode == 4 && (*(_BYTE *)(v42 + 1808) & 0x10) == 0 )
    {
      v43 = EngStretchBlt;
    }
    v51 = 0;
    if ( *(_WORD *)p_iType == 1 && v41 && (v41[10] & 0x20000) != 0 )
    {
      v52 = v41[644];
      if ( prclSrc->left < v52
        || (v53 = v41[645], prclSrc->top < v53)
        || prclSrc->right > *(_DWORD *)p_sizlBitmap + v52
        || prclSrc->bottom > v53 + *(_DWORD *)p_cy )
      {
        v51 = 1;
      }
      if ( !v51 )
      {
        goto LABEL_58;
      }
    }
    else if ( prclSrc->left >= 0
           && prclSrc->top >= 0
           && prclSrc->right <= *(_DWORD *)p_sizlBitmap
           && prclSrc->bottom <= *(_DWORD *)p_cy )
    {
LABEL_58:
      v81 = *prclDest;
      ERECTL::vOrder((ERECTL *)&v81);
      if ( psoSrc == v14 )
      {
        v54 = bIntersect((__int64)prclSrc, (__int64)&v81);
        v14 = psoTrg;
        if ( v54 )
        {
          v43 = EngStretchBlt;
        }
      }
      goto LABEL_33;
    }
    v43 = EngStretchBlt;
    goto LABEL_58;
  }
  left = prclDest->left;
  v22 = 3;
  v63 = 0;
  if ( iMode != 4 )
  {
    v22 = iMode;
  }
  v62 = 0;
  v64 = v22;
  right = prclDest->right;
  v24 = right;
  if ( left > right )
  {
    v24 = left;
    prclDest->right = left;
    left = right;
    prclDest->left = right;
    v63 = 1;
  }
  bottom = prclDest->bottom;
  v26 = bottom;
  top = prclDest->top;
  if ( top > bottom )
  {
    v26 = prclDest->top;
    prclDest->bottom = top;
    top = bottom;
    prclDest->top = bottom;
    v62 = 1;
  }
  *(_QWORD *)&v81.left = 0LL;
  v75 = 0LL;
  LOBYTE(v81.right) = 0;
  v76 = 0LL;
  v28 = (unsigned __int8)gajRop3[BYTE1(rop4)];
  v81.bottom = 0;
  v72 = 0LL;
  v73 = 0;
  v29 = (unsigned __int8)gajRop3[(unsigned __int8)rop4] | v28;
  v74 = 0;
  pptlSrc = 0LL;
  v30 = v29 | 0x10000;
  if ( (unsigned __int8)rop4 == BYTE1(rop4) )
  {
    v30 = v29;
  }
  LODWORD(p_iType) = v30;
  if ( (v30 & 0x10000) != 0 )
  {
    if ( psoMaska )
    {
      v44 = (__int64)&psoMaska[1].hsurf;
    }
    else
    {
      v44 = 112LL;
    }
    v45 = *(_DWORD *)v44;
    v46 = v24 - left;
    v47 = v26 - top;
    LODWORD(v75) = 1;
    *(_QWORD *)((char *)&v75 + 4) = __PAIR64__(v47, v46);
    *(_QWORD *)&v76 = 0LL;
    DWORD2(v76) = v45 & 0x40000;
    *(_QWORD *)&v80.left = 0LL;
    v80.right = v46;
    v80.bottom = v47;
    if ( v63 )
    {
      v80.left = v46;
      v80.right = 0;
    }
    v31 = v62;
    if ( v62 )
    {
      v80.top = v47;
      v80.bottom = 0;
    }
    LODWORD(v59) = 0;
    LODWORD(pptlBrush) = 0;
    LODWORD(v57) = 1;
    LODWORD(v56) = 0;
    LODWORD(v55) = 0;
    SURFMEM::bCreateDIB(
      (__int64)&v72,
      (__int64)&v75,
      0LL,
      0LL,
      (__int64)v55,
      0LL,
      0LL,
      (__int64)v56,
      (__int64)v57,
      (__int64)pptlBrush,
      v59);
    if ( !v72
      || (x = v71->x,
          y = v71->y,
          v82.right = v71->x + prclSrc->right - prclSrc->left,
          v50 = y + prclSrc->bottom - prclSrc->top,
          v82.left = x,
          v82.bottom = v50,
          v82.top = y,
          !EngStretchBlt(
             (SURFOBJ *)((v72 + 24) & -(__int64)(v72 != 0)),
             psoMaska,
             0LL,
             0LL,
             0LL,
             0LL,
             &pptlSrc,
             &v80,
             &v82,
             0LL,
             v64)) )
    {
      SURFMEM::~SURFMEM((__int64)&v72);
      SURFMEM::~SURFMEM((__int64)&v81);
      return 0;
    }
    LOBYTE(v30) = p_iType;
  }
  else
  {
    v31 = v62;
  }
  if ( (v30 & 0xD4) == 0 )
  {
    goto LABEL_22;
  }
  v32 = prclDest->right - prclDest->left;
  v33 = prclDest->bottom - prclDest->top;
  LODWORD(v75) = *(_DWORD *)p_iBitmapFormat;
  *(_QWORD *)((char *)&v75 + 4) = __PAIR64__(v33, v32);
  *(_QWORD *)&v76 = 0LL;
  v34 = *(_DWORD *)p_hsurf & 0x40000;
  *(_QWORD *)&v80.left = 0LL;
  DWORD2(v76) = v34;
  v80.right = v32;
  v80.bottom = v33;
  if ( v63 )
  {
    v80.left = v32;
    v80.right = 0;
  }
  if ( v31 )
  {
    v80.top = v33;
    v80.bottom = 0;
  }
  LODWORD(v59) = 0;
  LODWORD(pptlBrush) = 0;
  LODWORD(v57) = 1;
  LODWORD(v56) = 0;
  LODWORD(v55) = 0;
  SURFMEM::bCreateDIB(
    (__int64)&v81,
    (__int64)&v75,
    0LL,
    0LL,
    (__int64)v55,
    0LL,
    0LL,
    (__int64)v56,
    (__int64)v57,
    (__int64)pptlBrush,
    v59);
  if ( *(_QWORD *)&v81.left )
  {
    if ( EngStretchBlt(
           (SURFOBJ *)((*(_QWORD *)&v81.left + 24LL) & -(__int64)(*(_QWORD *)&v81.left != 0LL)),
           psoSrc,
           0LL,
           0LL,
           0LL,
           0LL,
           &pptlSrc,
           &v80,
           prclSrc,
           0LL,
           v64) )
    {
LABEL_22:
      v35 = SURFACE::pfnBitBlt(v16);
      v36 = (SURFOBJ *)((*(_QWORD *)&v81.left + 24LL) & -(__int64)(*(_QWORD *)&v81.left != 0LL));
      v37 = (SURFOBJ *)((v72 + 24) & -(__int64)(v72 != 0));
      if ( v35 == EngBitBlt )
      {
        v38 = EngBitBlt(psoTrg, v36, v37, pcoa, v67, prclDest, &pptlSrc, &pptlSrc, v79, v66, v61);
      }
      else
      {
        v38 = ((__int64 (__fastcall *)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *, POINTL *, BRUSHOBJ *, POINTL *, ROP4))v35)(
                psoTrg,
                v36,
                v37,
                pcoa,
                v67,
                prclDest,
                &pptlSrc,
                &pptlSrc,
                v79,
                v66,
                v61);
      }
      LODWORD(v17) = v38;
    }
  }
  SURFMEM::~SURFMEM((__int64)&v72);
  SURFMEM::~SURFMEM((__int64)&v81);
  return (int)v17;
}
