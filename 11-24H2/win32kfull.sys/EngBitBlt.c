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
  __int64 v28; // rdx
  __int64 v29; // rcx
  POINTL *v30; // r14
  unsigned int v31; // eax
  LONG x; // edx
  LONG v33; // ecx
  LONG y; // r10d
  int v35; // edx
  int v36; // ecx
  __int64 v37; // rbx
  int v38; // eax
  __int64 (__fastcall *v39)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *); // rax
  char *pvRbrush; // rax
  void (__fastcall *v41)(char *, SURFOBJ *, _QWORD, XLATEOBJ *, SURFOBJ **, POINTL *); // rax
  char *v42; // rcx
  Gre::Base *v43; // rcx
  RECTL *prclDest; // [rsp+20h] [rbp-E0h]
  unsigned int v45; // [rsp+28h] [rbp-D8h]
  ULONG iTransColor; // [rsp+30h] [rbp-D0h]
  __int64 ulReserved; // [rsp+38h] [rbp-C8h]
  struct _BRUSHOBJ *v48; // [rsp+40h] [rbp-C0h]
  POINTL *v49; // [rsp+48h] [rbp-B8h]
  __int64 v50; // [rsp+50h] [rbp-B0h]
  XLATEOBJ *v51; // [rsp+70h] [rbp-90h]
  PVOID v53; // [rsp+80h] [rbp-80h] BYREF
  struct SURFACE *v54; // [rsp+88h] [rbp-78h]
  struct SURFACE *v55; // [rsp+90h] [rbp-70h] BYREF
  char v56; // [rsp+98h] [rbp-68h]
  int v57; // [rsp+9Ch] [rbp-64h]
  POINTL *v58; // [rsp+A0h] [rbp-60h]
  struct SURFACE *v59; // [rsp+A8h] [rbp-58h]
  _DWORD v60[4]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v61; // [rsp+C0h] [rbp-40h]
  int v62; // [rsp+C8h] [rbp-38h]
  int v63; // [rsp+CCh] [rbp-34h]
  SURFOBJ *v64; // [rsp+D0h] [rbp-30h] BYREF
  int v65; // [rsp+D8h] [rbp-28h]
  int v66; // [rsp+DCh] [rbp-24h]
  RECTL prclSrc; // [rsp+E0h] [rbp-20h] BYREF

  p_pvScan0 = &psoTrg[-1].pvScan0;
  v12 = 0;
  v51 = pxlo;
  v58 = pptlMask;
  v15 = (struct SURFACE *)&psoSrc[-1].pvScan0;
  if ( !psoSrc )
  {
    v15 = 0LL;
  }
  v64 = psoMask;
  v54 = v15;
  v16 = (struct SURFACE *)&psoMask[-1].pvScan0;
  if ( !psoMask )
  {
    v16 = 0LL;
  }
  v59 = v16;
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
              || v26 && (unsigned int)(*((_DWORD *)v54 + 24) - 9) <= 1 )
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
    return SimBitBlt(psoTrg, psoSrc, v64, pco, pxlo, prclTrg, pptlSrc, v58, pbo, pptlBrush, rop4, 0LL);
  }
  v53 = p_pvScan0[6];
  PDEVOBJ::vSync((__int64)&v53, (__int64)psoTrg, 0LL, 0LL);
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
            v45 = 2;
LABEL_58:
            vDIBPatBlt((struct SURFACE *)p_pvScan0, pco, prclTrg, pbo, pptlBrush, v45);
            return 1;
          }
        }
        goto LABEL_32;
      }
      goto LABEL_50;
    }
    if ( v64 )
    {
      goto LABEL_32;
    }
    if ( pbo->pvRbrush )
    {
      return 1;
    }
    x = pptlSrc->x;
    v33 = pptlSrc->x + prclTrg->right - prclTrg->left;
    y = pptlSrc->y;
    iTransColor = pbo->iSolidColor;
    prclSrc.bottom = y + prclTrg->bottom - prclTrg->top;
    prclSrc.left = x;
    prclSrc.right = v33;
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
        v31 = *((_DWORD *)p_pvScan0 + 24);
        if ( v31 < 3 )
        {
          if ( v31 == 2 )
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
          else if ( v31 == 1 && rop4 == 61680 && pvGetEngRbrush(pbo, (struct SURFACE *)p_pvScan0) )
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
          v45 = v12;
          goto LABEL_58;
        }
        goto LABEL_32;
      }
      if ( rop4 != 0xFFFF )
      {
LABEL_32:
        if ( psoSrc )
        {
          v53 = (PVOID)*((_QWORD *)v54 + 6);
          PDEVOBJ::vSync((__int64)&v53, (__int64)psoSrc, 0LL, 0LL);
        }
        v55 = 0LL;
        v27 = v54;
        v28 = BYTE1(rop4);
        v56 = 0;
        v57 = 0;
        v29 = (unsigned __int8)gajRop3[(unsigned __int8)rop4];
        if ( (((unsigned __int8)v29 | gajRop3[BYTE1(rop4)]) & 0xD4) == 0 || !*((_WORD *)v54 + 50) )
        {
          v30 = pptlSrc;
LABEL_37:
          if ( *((_DWORD *)p_pvScan0 + 24) <= 6u || !(unsigned int)bUMPDSecurityGateEx(v29, v28) )
          {
            BltLnk(
              (struct SURFACE *)p_pvScan0,
              v27,
              v59,
              (struct ECLIPOBJ *)pco,
              (struct XLATE *)v51,
              prclTrg,
              v30,
              v58,
              pbo,
              pptlBrush,
              rop4);
          }
          SURFMEM::~SURFMEM((__int64)&v55);
          return 1;
        }
        v35 = prclTrg->right - prclTrg->left;
        v36 = prclTrg->bottom - prclTrg->top;
        v37 = *((_QWORD *)v54 + 6);
        LODWORD(v50) = 0;
        LODWORD(v49) = 0;
        LODWORD(v48) = 1;
        v60[0] = *((_DWORD *)p_pvScan0 + 24);
        LODWORD(ulReserved) = 0;
        v38 = *((_DWORD *)v54 + 28) & 0x40000;
        v65 = v35;
        v66 = v36;
        v60[1] = v35;
        v60[2] = v36;
        v62 = v38;
        LODWORD(prclDest) = 0;
        v64 = 0LL;
        v60[3] = 0;
        v63 = 0;
        v61 = 0LL;
        if ( (unsigned int)SURFMEM::bCreateDIB(
                             (__int64)&v55,
                             (__int64)v60,
                             0LL,
                             0LL,
                             (__int64)prclDest,
                             0LL,
                             0LL,
                             ulReserved,
                             (__int64)v48,
                             (__int64)v49,
                             v50) )
        {
          v41 = *(void (__fastcall **)(char *, SURFOBJ *, _QWORD, XLATEOBJ *, SURFOBJ **, POINTL *))(v37 + 2832);
          if ( v41 )
          {
            v42 = (char *)v55 + 24;
            if ( !v55 )
            {
              v42 = 0LL;
            }
            v41(v42, psoSrc, 0LL, pxlo, &v64, pptlSrc);
            v27 = v55;
            v53 = 0LL;
            v30 = (POINTL *)&v53;
            v51 = (XLATEOBJ *)((char *)Gre::Base::Globals(v43) + 4552);
            goto LABEL_37;
          }
        }
        SURFMEM::~SURFMEM((__int64)&v55);
        return 0;
      }
LABEL_50:
      iSolidColor = -(rop4 != 0);
LABEL_15:
      vDIBSolidBlt((struct SURFACE *)p_pvScan0, prclTrg, pco, iSolidColor, 0);
      return 1;
    }
    if ( !*((_WORD *)v54 + 50) )
    {
      return EngCopyBits(psoTrg, psoSrc, pco, pxlo, prclTrg, pptlSrc);
    }
    v39 = *(__int64 (__fastcall **)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))(*((_QWORD *)v54 + 6) + 2832LL);
    if ( !v39 )
    {
      return 0;
    }
    return v39(psoTrg, psoSrc, pco, pxlo, prclTrg, pptlSrc);
  }
}
