/*
 * XREFs of ?bThunkLargeBitmap@UMPDOBJ@@QEAAHPEAU_SURFOBJ@@PEAPEAX1PEAH2PEAK@Z
 * Callers:
 *     ?bThunkLargeBitmaps@UMPDOBJ@@QEAAHPEAU_SURFOBJ@@00PEAPEAX11111PEAH22222PEAK@Z
 *     ?UMPDDrvDrawEscape@@YAKPEAU_SURFOBJ@@KPEAU_CLIPOBJ@@PEAU_RECTL@@KPEAX@Z
 *     ?UMPDDrvEndDoc@@YAHPEAU_SURFOBJ@@K@Z
 *     ?UMPDDrvEscape@@YAKPEAU_SURFOBJ@@KKPEAXK1@Z
 *     ?UMPDDrvFillPath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@KK@Z
 *     ?UMPDDrvFontManagement@@YAKPEAU_SURFOBJ@@PEAU_FONTOBJ@@KKPEAXK2@Z
 *     ?UMPDDrvGradientFill@@YAHPEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_TRIVERTEX@@KPEAXKPEAU_RECTL@@PEAU_POINTL@@K@Z
 *     ?UMPDDrvIcmCheckBitmapBits@@YAHPEAUDHPDEV__@@PEAXPEAU_SURFOBJ@@PEAE@Z
 *     ?UMPDDrvLineTo@@YAHPEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_BRUSHOBJ@@JJJJPEAU_RECTL@@K@Z
 *     ?UMPDDrvNextBand@@YAHPEAU_SURFOBJ@@PEAU_POINTL@@@Z
 *     ?UMPDDrvPaint@@YAHPEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@K@Z
 *     ?UMPDDrvQueryDeviceSupport@@YAHPEAU_SURFOBJ@@PEAU_XLATEOBJ@@PEAU_XFORMOBJ@@KKPEAXK3@Z
 *     ?UMPDDrvQueryPerBandInfo@@YAKPEAU_SURFOBJ@@PEAU_PERBANDINFO@@@Z
 *     ?UMPDDrvSendPage@@YAHPEAU_SURFOBJ@@@Z
 *     ?UMPDDrvStartBanding@@YAHPEAU_SURFOBJ@@PEAU_POINTL@@@Z
 *     ?UMPDDrvStartDoc@@YAHPEAU_SURFOBJ@@PEAGK@Z
 *     ?UMPDDrvStartPage@@YAHPEAU_SURFOBJ@@@Z
 *     ?UMPDDrvStrokeAndFillPath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_XFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_LINEATTRS@@4PEAU_POINTL@@KK@Z
 *     ?UMPDDrvStrokePath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_XFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@PEAU_LINEATTRS@@K@Z
 *     ?UMPDDrvTextOut@@YAHPEAU_SURFOBJ@@PEAU_STROBJ@@PEAU_FONTOBJ@@PEAU_CLIPOBJ@@PEAU_RECTL@@4PEAU_BRUSHOBJ@@5PEAU_POINTL@@K@Z
 * Callees:
 *     ?bSendLargeBitmap@UMPDOBJ@@QEAAHPEAU_SURFOBJ@@PEAH@Z
 *     ?ulGetMaxSize@UMPDOBJ@@QEBAKXZ
 */

__int64 __fastcall UMPDOBJ::bThunkLargeBitmap(
        UMPDOBJ *this,
        struct _SURFOBJ *a2,
        void **a3,
        void **a4,
        int *a5,
        int *a6,
        unsigned int *a7)
{
  unsigned int v9; // r10d
  PVOID pvBits; // rsi
  BOOL v11; // ebx
  PVOID pvScan0; // rbp
  struct _SURFOBJ *v13; // rdx
  unsigned int MaxSize; // r8d
  int v15; // r9d
  UMPDOBJ *v16; // r11
  unsigned int v17; // edi
  unsigned int cjBits; // eax
  unsigned int v19; // ecx

  v9 = 1;
  if ( !a2 )
  {
    return v9;
  }
  pvBits = a2->pvBits;
  if ( !pvBits )
  {
    return v9;
  }
  v11 = 1;
  if ( !a2->iType )
  {
    v11 = SLOBYTE(a2->fjBitmap) >= 0;
  }
  pvScan0 = a2->pvScan0;
  MaxSize = UMPDOBJ::ulGetMaxSize(this);
  v17 = *a7 + 80;
  if ( *a7 < 0xFFFFFFB0 )
  {
    cjBits = v13->cjBits;
    if ( cjBits + 7 >= cjBits )
    {
      v19 = (cjBits + 7) & 0xFFFFFFF8;
      if ( v19 + v17 >= v19 )
      {
        if ( v19 + v17 <= MaxSize || v15 )
        {
          v17 += v19;
        }
        else
        {
          v9 = UMPDOBJ::bSendLargeBitmap(v16, v13, a6);
          if ( !v9 )
          {
            return v9;
          }
        }
        *a7 = v17;
        *a5 = v11;
        *a3 = pvBits;
        *a4 = pvScan0;
        return v9;
      }
    }
  }
  return 0LL;
}
