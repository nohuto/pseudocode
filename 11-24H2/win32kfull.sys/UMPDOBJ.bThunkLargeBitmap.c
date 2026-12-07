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
 *     Feature_4144735547__private_IsEnabledDeviceUsageNoInline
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
  unsigned int v10; // edi
  int v11; // r14d
  int v12; // esi
  PVOID pvBits; // r15
  PVOID pvScan0; // r12
  unsigned int MaxSize; // r8d
  UMPDOBJ *v16; // r9
  unsigned int v17; // ebp
  ULONG cjBits; // ecx
  unsigned int v19; // edx

  v10 = 1;
  if ( !a2 || !a2->pvBits )
  {
    return v10;
  }
  v11 = 0;
  v12 = 1;
  if ( !a2->iType && SLOBYTE(a2->fjBitmap) < 0 )
  {
    v11 = 1;
    v12 = 0;
  }
  pvBits = 0LL;
  pvScan0 = 0LL;
  if ( (unsigned int)Feature_4144735547__private_IsEnabledDeviceUsageNoInline() )
  {
    pvBits = a2->pvBits;
    pvScan0 = a2->pvScan0;
  }
  else
  {
    *a5 = v11 ^ 1;
    *a3 = a2->pvBits;
    *a4 = a2->pvScan0;
  }
  MaxSize = UMPDOBJ::ulGetMaxSize(this);
  v17 = *a7 + 80;
  if ( *a7 < 0xFFFFFFB0 )
  {
    if ( !a2->pvBits )
    {
      goto LABEL_18;
    }
    cjBits = a2->cjBits;
    if ( cjBits + 7 >= cjBits )
    {
      v19 = (cjBits + 7) & 0xFFFFFFF8;
      if ( v19 + v17 >= v19 )
      {
        if ( v19 + v17 <= MaxSize || v11 )
        {
          v17 += v19;
        }
        else
        {
          v10 = UMPDOBJ::bSendLargeBitmap(v16, a2, a6);
          if ( !v10 )
          {
            return v10;
          }
        }
LABEL_18:
        *a7 = v17;
        if ( (unsigned int)Feature_4144735547__private_IsEnabledDeviceUsageNoInline() )
        {
          *a5 = v12;
          *a3 = pvBits;
          *a4 = pvScan0;
        }
        return v10;
      }
    }
  }
  return 0LL;
}
