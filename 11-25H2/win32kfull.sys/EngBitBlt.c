/*
 * XREFs of EngBitBlt
 * Callers:
 *     ?bShadowAlphaCursor@@YAHPEAU_SURFOBJ@@00PEAU_XLATEOBJ@@1PEAU_RECTL@@H@Z
 *     ?ExtTextOutRect@@YA?AV?$ReturnValueTracer@H@@AEAVXDCOBJ@@PEAUtagRECT@@AEBUTag@RFONTOBJ@@@Z
 *     ?GrePatBltLockedDC@@YAHAEAVXDCOBJ@@AEAVEXFORMOBJ@@PEAVERECTL@@KPEAVSURFACE@@KKKK@Z
 *     ?MulBitBlt@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?PanBitBlt@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?RedirBitBlt@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?TextOutBitBlt@@YAXPEAVSURFACE@@AEAVRFONTOBJ@@PEAU_SURFOBJ@@2PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@6PEAU_BRUSHOBJ@@6K@Z
 *     EngHTBlt
 *     EngStretchBltROP
 *     EngTextOut
 *     NtGdiEngBitBlt
 *     NtGdiSetPixel
 *     SimBitBlt
 * Callees:
 *     ?BltLnk@@YAHPEAVSURFACE@@00PEAVECLIPOBJ@@PEAVXLATE@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?bUMPDSecurityGateEx@@YAHXZ
 *     ?pvGetEngRbrush@@YAPEAXPEAU_BRUSHOBJ@@PEAVSURFACE@@@Z
 *     ?vDIBnPatBltSrccopy6x6@@YAXPEAVSURFACE@@PEAU_CLIPOBJ@@PEAU_RECTL@@PEAU_BRUSHOBJ@@PEAU_POINTL@@P6AXPEAU_PATBLTFRAME@@H@Z@Z
 *     ?vDIBPatBlt@@YAXPEAVSURFACE@@PEAU_CLIPOBJ@@PEAU_RECTL@@PEAU_BRUSHOBJ@@PEAU_POINTL@@K@Z
 *     ?vDIBPatBltSrccopy8x8@@YAXPEAVSURFACE@@PEAU_CLIPOBJ@@PEAU_RECTL@@PEAU_BRUSHOBJ@@PEAU_POINTL@@P6AXPEAU_PATBLTFRAME@@H@Z@Z
 *     ?vDIBSolidBlt@@YAXPEAVSURFACE@@PEAU_RECTL@@PEAU_CLIPOBJ@@KH@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     EngCopyBits
 *     EngTransparentBlt
 *     SimBitBlt
 */

BOOL __stdcall EngBitBlt(
        SURFOBJ *psoTrg,
        SURFOBJ *psoSrc,
        SURFOBJ *psoMask,
        CLIPOBJ *pco,
        XLATEOBJ *pxlo,
        RECTL *prclTrg,
        POINTL *pptlSrc,
        POINTL *pptlMask,
        BRUSHOBJ *pbo,
        POINTL *pptlBrush,
        ROP4 rop4)
{
  PVOID *p_pvScan0; // rdi
  unsigned int v12; // r14d
  struct SURFACE *v15; // rax
  struct SURFACE *v16; // rax
  _QWORD *CurrentThreadWin32Thread; // rax
  __int64 v18; // rdx
  bool v19; // zf
  __int64 v20; // rax
  __int64 v21; // rcx
  ULONG iSolidColor; // r9d
  __int64 v24; // rcx
  char v25; // r8
  char v26; // r8
  struct SURFACE *v27; // rbx
  POINTL *v28; // r14
  unsigned int v29; // eax
  LONG x; // edx
  LONG v31; // ecx
  LONG y; // r10d
  int v33; // edx
  int v34; // ecx
  __int64 v35; // rbx
  int v36; // eax
  __int64 (__fastcall *v37)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *); // rax
  char *pvRbrush; // rax
  void (__fastcall *v39)(char *, SURFOBJ *, _QWORD, XLATEOBJ *, SURFOBJ **, POINTL *); // rax
  char *v40; // rcx
  Gre::Base *v41; // rcx
  RECTL *prclDest; // [rsp+20h] [rbp-E0h]
  unsigned int v43; // [rsp+28h] [rbp-D8h]
  ULONG iTransColor; // [rsp+30h] [rbp-D0h]
  __int64 ulReserved; // [rsp+38h] [rbp-C8h]
  struct _BRUSHOBJ *v46; // [rsp+40h] [rbp-C0h]
  POINTL *v47; // [rsp+48h] [rbp-B8h]
  __int64 v48; // [rsp+50h] [rbp-B0h]
  XLATEOBJ *v49; // [rsp+70h] [rbp-90h]
  PVOID v51; // [rsp+80h] [rbp-80h] BYREF
  struct SURFACE *v52; // [rsp+88h] [rbp-78h]
  struct SURFACE *v53; // [rsp+90h] [rbp-70h] BYREF
  char v54; // [rsp+98h] [rbp-68h]
  int v55; // [rsp+9Ch] [rbp-64h]
  POINTL *v56; // [rsp+A0h] [rbp-60h]
  struct SURFACE *v57; // [rsp+A8h] [rbp-58h]
  _DWORD v58[4]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v59; // [rsp+C0h] [rbp-40h]
  int v60; // [rsp+C8h] [rbp-38h]
  int v61; // [rsp+CCh] [rbp-34h]
  SURFOBJ *v62; // [rsp+D0h] [rbp-30h] BYREF
  int v63; // [rsp+D8h] [rbp-28h]
  int v64; // [rsp+DCh] [rbp-24h]
  RECTL prclSrc; // [rsp+E0h] [rbp-20h] BYREF

  p_pvScan0 = &psoTrg[-1].pvScan0;
  v12 = 0;
  v49 = pxlo;
  v56 = pptlMask;
  v15 = (struct SURFACE *)&psoSrc[-1].pvScan0;
  if ( !psoSrc )
  {
    v15 = 0LL;
  }
  v62 = psoMask;
  v52 = v15;
  v16 = (struct SURFACE *)&psoMask[-1].pvScan0;
  if ( !psoMask )
  {
    v16 = 0LL;
  }
  v57 = v16;
  CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread(psoTrg, psoSrc);
  if ( CurrentThreadWin32Thread )
  {
    v18 = 0LL;
    v19 = *CurrentThreadWin32Thread == 0LL;
    v20 = *CurrentThreadWin32Thread + 8LL;
    if ( !v19 )
    {
      v18 = v20;
    }
    if ( v18 )
    {
      v21 = *(_QWORD *)(v18 + 72);
      if ( v21 != v18 + 72 )
      {
        v24 = v21 - 56;
        if ( v24 )
        {
          if ( (*(_DWORD *)(v24 + 444) & 0x100) != 0 && *(_DWORD *)(v24 + 452) )
          {
            v25 = gajRop3[(unsigned __int8)rop4] | gajRop3[BYTE1(rop4)];
            if ( (v25 & 0xE8) != 0 && (!pbo || pbo->iSolidColor == -1 && !pptlBrush) )
            {
              return 0;
            }
            v26 = v25 & 0xD4;
            if ( v26 )
            {
              if ( !psoSrc || !pptlSrc )
              {
                return 0;
              }
            }
            if ( (unsigned int)(*((_DWORD *)p_pvScan0 + 24) - 9) <= 1
              || v26 && (unsigned int)(*((_DWORD *)v52 + 24) - 9) <= 1 )
            {
              return 1;
            }
          }
        }
      }
    }
  }
  if ( psoTrg->iType )
  {
    return SimBitBlt(psoTrg, psoSrc, v62, pco, pxlo, prclTrg, pptlSrc, v56, pbo, pptlBrush, rop4, 0LL);
  }
  v51 = p_pvScan0[6];
  PDEVOBJ::vSync((__int64)&v51, (__int64)psoTrg, 0LL, 0LL);
  ++*((_DWORD *)p_pvScan0 + 23);
  if ( rop4 == 3855 )
  {
    goto LABEL_12;
  }
  if ( rop4 <= 0xCCAA )
  {
    if ( rop4 != 52394 )
    {
      if ( rop4 )
      {
        if ( rop4 == 21845 )
        {
          vDIBSolidBlt((struct SURFACE *)p_pvScan0, prclTrg, pco, -1, 1);
          return 1;
        }
        if ( rop4 == 23130 )
        {
          if ( pbo->iSolidColor != -1 )
          {
            vDIBSolidBlt((struct SURFACE *)p_pvScan0, prclTrg, pco, pbo->iSolidColor, 1);
            return 1;
          }
          if ( *((_DWORD *)p_pvScan0 + 24) >= 3u
            && pvGetEngRbrush(pbo, (struct SURFACE *)p_pvScan0)
            && *((_DWORD *)pbo[1].pvRbrush + 5) >= 4u )
          {
            v43 = 2;
LABEL_58:
            vDIBPatBlt((struct SURFACE *)p_pvScan0, pco, prclTrg, pbo, pptlBrush, v43);
            return 1;
          }
        }
        goto LABEL_32;
      }
      goto LABEL_50;
    }
    if ( v62 )
    {
      goto LABEL_32;
    }
    if ( pbo->pvRbrush )
    {
      return 1;
    }
    x = pptlSrc->x;
    v31 = pptlSrc->x + prclTrg->right - prclTrg->left;
    y = pptlSrc->y;
    iTransColor = pbo->iSolidColor;
    prclSrc.bottom = y + prclTrg->bottom - prclTrg->top;
    prclSrc.left = x;
    prclSrc.right = v31;
    prclSrc.top = y;
    return EngTransparentBlt(psoTrg, psoSrc, pco, pxlo, prclTrg, &prclSrc, iTransColor, 1u);
  }
  else
  {
    if ( rop4 != 52428 )
    {
      if ( rop4 == 61680 )
      {
LABEL_12:
        if ( pbo->iSolidColor != -1 )
        {
          iSolidColor = ~pbo->iSolidColor;
          if ( (rop4 & 1) == 0 )
          {
            iSolidColor = pbo->iSolidColor;
          }
          goto LABEL_15;
        }
        if ( *((_DWORD *)p_pvScan0 + 24) == 3
          && rop4 == 61680
          && pvGetEngRbrush(pbo, (struct SURFACE *)p_pvScan0)
          && *(_QWORD *)((char *)pbo[1].pvRbrush + 20) == 0x800000008LL )
        {
          vDIBPatBltSrccopy8x8(
            (struct SURFACE *)p_pvScan0,
            pco,
            prclTrg,
            pbo,
            pptlBrush,
            (void (*)(struct _PATBLTFRAME *, int))vPatCpyRect8_8x8);
          return 1;
        }
        v29 = *((_DWORD *)p_pvScan0 + 24);
        if ( v29 < 3 )
        {
          if ( v29 == 2 )
          {
            if ( rop4 == 61680
              && pvGetEngRbrush(pbo, (struct SURFACE *)p_pvScan0)
              && *(_QWORD *)((char *)pbo[1].pvRbrush + 20) == 0x800000008LL )
            {
              vDIBPatBltSrccopy8x8(
                (struct SURFACE *)p_pvScan0,
                pco,
                prclTrg,
                pbo,
                pptlBrush,
                (void (*)(struct _PATBLTFRAME *, int))vPatCpyRect4_8x8);
              return 1;
            }
          }
          else if ( v29 == 1 && rop4 == 61680 && pvGetEngRbrush(pbo, (struct SURFACE *)p_pvScan0) )
          {
            pvRbrush = (char *)pbo[1].pvRbrush;
            if ( *(_QWORD *)(pvRbrush + 20) == 0x800000008LL )
            {
              vDIBPatBltSrccopy8x8(
                (struct SURFACE *)p_pvScan0,
                pco,
                prclTrg,
                pbo,
                pptlBrush,
                (void (*)(struct _PATBLTFRAME *, int))vPatCpyRect1_8x8);
              return 1;
            }
            if ( *((_DWORD *)pvRbrush + 5) == 6 && *((_DWORD *)pvRbrush + 6) == 6 )
            {
              vDIBnPatBltSrccopy6x6((struct SURFACE *)p_pvScan0, pco, prclTrg, pbo, pptlBrush);
              return 1;
            }
          }
        }
        else if ( pvGetEngRbrush(pbo, (struct SURFACE *)p_pvScan0) && *((_DWORD *)pbo[1].pvRbrush + 5) >= 4u )
        {
          LOBYTE(v12) = rop4 != 61680;
          v43 = v12;
          goto LABEL_58;
        }
        goto LABEL_32;
      }
      if ( rop4 != 0xFFFF )
      {
LABEL_32:
        if ( psoSrc )
        {
          v51 = (PVOID)*((_QWORD *)v52 + 6);
          PDEVOBJ::vSync((__int64)&v51, (__int64)psoSrc, 0LL, 0LL);
        }
        v53 = 0LL;
        v27 = v52;
        v54 = 0;
        v55 = 0;
        if ( ((gajRop3[(unsigned __int8)rop4] | gajRop3[BYTE1(rop4)]) & 0xD4) == 0 || !*((_WORD *)v52 + 50) )
        {
          v28 = pptlSrc;
LABEL_37:
          if ( *((_DWORD *)p_pvScan0 + 24) <= 6u || !(unsigned int)bUMPDSecurityGateEx() )
          {
            BltLnk(
              (struct SURFACE *)p_pvScan0,
              v27,
              v57,
              (struct ECLIPOBJ *)pco,
              (struct XLATE *)v49,
              prclTrg,
              v28,
              v56,
              pbo,
              pptlBrush,
              rop4);
          }
          SURFMEM::~SURFMEM((__int64)&v53);
          return 1;
        }
        v33 = prclTrg->right - prclTrg->left;
        v34 = prclTrg->bottom - prclTrg->top;
        v35 = *((_QWORD *)v52 + 6);
        LODWORD(v48) = 0;
        LODWORD(v47) = 0;
        LODWORD(v46) = 1;
        v58[0] = *((_DWORD *)p_pvScan0 + 24);
        LODWORD(ulReserved) = 0;
        v36 = *((_DWORD *)v52 + 28) & 0x40000;
        v63 = v33;
        v64 = v34;
        v58[1] = v33;
        v58[2] = v34;
        v60 = v36;
        LODWORD(prclDest) = 0;
        v62 = 0LL;
        v58[3] = 0;
        v61 = 0;
        v59 = 0LL;
        if ( (unsigned int)SURFMEM::bCreateDIB(
                             (__int64)&v53,
                             (__int64)v58,
                             0LL,
                             0LL,
                             (__int64)prclDest,
                             0LL,
                             0LL,
                             ulReserved,
                             (__int64)v46,
                             (__int64)v47,
                             v48) )
        {
          v39 = *(void (__fastcall **)(char *, SURFOBJ *, _QWORD, XLATEOBJ *, SURFOBJ **, POINTL *))(v35 + 2832);
          if ( v39 )
          {
            v40 = (char *)v53 + 24;
            if ( !v53 )
            {
              v40 = 0LL;
            }
            v39(v40, psoSrc, 0LL, pxlo, &v62, pptlSrc);
            v27 = v53;
            v51 = 0LL;
            v28 = (POINTL *)&v51;
            v49 = (XLATEOBJ *)((char *)Gre::Base::Globals(v41) + 4552);
            goto LABEL_37;
          }
        }
        SURFMEM::~SURFMEM((__int64)&v53);
        return 0;
      }
LABEL_50:
      iSolidColor = -(rop4 != 0);
LABEL_15:
      vDIBSolidBlt((struct SURFACE *)p_pvScan0, prclTrg, pco, iSolidColor, 0);
      return 1;
    }
    if ( !*((_WORD *)v52 + 50) )
    {
      return EngCopyBits(psoTrg, psoSrc, pco, pxlo, prclTrg, pptlSrc);
    }
    v37 = *(__int64 (__fastcall **)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))(*((_QWORD *)v52 + 6) + 2832LL);
    if ( !v37 )
    {
      return 0;
    }
    return v37(psoTrg, psoSrc, pco, pxlo, prclTrg, pptlSrc);
  }
}
