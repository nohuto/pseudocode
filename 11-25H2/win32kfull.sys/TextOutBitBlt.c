/*
 * XREFs of ?TextOutBitBlt@@YAXPEAVSURFACE@@AEAVRFONTOBJ@@PEAU_SURFOBJ@@2PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@6PEAU_BRUSHOBJ@@6K@Z
 * Callers:
 *     ?bProxyDrvTextOut@@YA?AV?$ReturnValueTracer@H@@AEAVXDCOBJ@@PEAVSURFACE@@AEAVESTROBJ@@AEAVECLIPOBJ@@PEAU_RECTL@@4PEAU_BRUSHOBJ@@5PEAU_POINTL@@AEAVRFONTOBJ@@PEAUHDEV__@@K4@Z
 *     ?GrepExtTextOutWLocked@@YA?AV?$ReturnValueTracer@H@@AEAVXDCOBJ@@HHIPEBUtagRECT@@PEBGHPEBHKPEAXKAEBUTag@RFONTOBJ@@@Z
 *     EngTextOut
 * Callees:
 *     ?pfnBitBlt@SURFACE@@QEAAP6AHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@ZXZ
 *     ?SpBitBlt@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?UMPDAcquireRFONTSem@@YAXAEAVRFONTOBJ@@PEAVUMPDOBJ@@KKPEBH@Z
 *     ?UMPDReleaseRFONTSem@@YAHAEAVRFONTOBJ@@PEAVUMPDOBJ@@PEAK2PEAPEAH@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     EngBitBlt
 */

void __fastcall TextOutBitBlt(
        struct SURFACE *this,
        struct RFONTOBJ *a2,
        struct _SURFOBJ *a3,
        struct _SURFOBJ *a4,
        CLIPOBJ *pco,
        struct _XLATEOBJ *a6,
        RECTL *prclTrg,
        struct _POINTL *a8,
        struct _POINTL *a9,
        struct _BRUSHOBJ *pbo,
        struct _POINTL *pptlBrush)
{
  int *v11; // rbx
  int v14; // ecx
  int (*v15)(struct _SURFOBJ *, struct _SURFOBJ *, struct _SURFOBJ *, struct _CLIPOBJ *, struct _XLATEOBJ *, struct _RECTL *, struct _POINTL *, struct _POINTL *, struct _BRUSHOBJ *, struct _POINTL *, unsigned int); // rax
  struct _XLATEOBJ *pxlo; // r9
  struct _SURFOBJ *v17; // r10
  int v18; // eax
  int v19; // [rsp+60h] [rbp-49h]
  unsigned int v20; // [rsp+64h] [rbp-45h] BYREF
  unsigned int v21; // [rsp+68h] [rbp-41h] BYREF
  int *v22; // [rsp+70h] [rbp-39h] BYREF
  int v23[10]; // [rsp+78h] [rbp-31h] BYREF

  v11 = v23;
  v14 = *(_DWORD *)(*((_QWORD *)this + 6) + 40LL) & 0x8080;
  v19 = 0;
  v21 = 0;
  v20 = 0;
  v22 = v23;
  if ( v14 == 32896 && *(_QWORD *)a2 )
  {
    v18 = UMPDReleaseRFONTSem(a2, 0LL, &v21, &v20, (void **)&v22);
    v11 = v22;
    v19 = v18;
  }
  v15 = SURFACE::pfnBitBlt(this);
  if ( v15 == EngBitBlt )
  {
    EngBitBlt(v17, 0LL, 0LL, pco, pxlo, prclTrg, (POINTL *)pxlo, (POINTL *)pxlo, pbo, pptlBrush, 0xF0F0u);
  }
  else if ( (char *)v15 == (char *)SpBitBlt )
  {
    SpBitBlt(v17, 0LL, 0LL, pco, pxlo, prclTrg, (struct _POINTL *)pxlo, (struct _POINTL *)pxlo, pbo, pptlBrush, 0xF0F0u);
  }
  else
  {
    ((void (__fastcall *)(struct _SURFOBJ *, _QWORD, _QWORD, CLIPOBJ *, struct _XLATEOBJ *, RECTL *, struct _XLATEOBJ *, struct _XLATEOBJ *, struct _BRUSHOBJ *, struct _POINTL *, int))v15)(
      v17,
      0LL,
      0LL,
      pco,
      pxlo,
      prclTrg,
      pxlo,
      pxlo,
      pbo,
      pptlBrush,
      61680);
  }
  if ( v19 )
  {
    UMPDAcquireRFONTSem(a2, 0LL, v21, v20, v11);
    if ( v11 )
    {
      if ( v11 != v23 )
      {
        Win32FreePool(v11);
      }
    }
  }
}
