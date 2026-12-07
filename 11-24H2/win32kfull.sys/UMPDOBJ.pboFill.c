/*
 * XREFs of ?pboFill@UMPDOBJ@@QEAAHPEAPEAU_BRUSHOBJ@@@Z
 * Callers:
 *     ?UMPDDrvStrokeAndFillPath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_XFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_LINEATTRS@@4PEAU_POINTL@@KK@Z
 *     ?UMPDDrvTextOut@@YAHPEAU_SURFOBJ@@PEAU_STROBJ@@PEAU_FONTOBJ@@PEAU_CLIPOBJ@@PEAU_RECTL@@4PEAU_BRUSHOBJ@@5PEAU_POINTL@@K@Z
 * Callees:
 *     ?ThunkBRUSHOBJ@UMPDOBJ@@QEAAHPEAU_DDIOBJMAP@@PEAPEAX@Z
 *     ?ThunkDDIOBJ@UMPDOBJ@@AEAAHPEAU_DDIOBJMAP@@PEAPEAXKPEAX@Z
 *     Feature_1942119737__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall UMPDOBJ::pboFill(UMPDOBJ *this, struct _BRUSHOBJ **a2)
{
  struct _DDIOBJMAP *v4; // rsi

  v4 = (UMPDOBJ *)((char *)this + 176);
  if ( (unsigned int)Feature_1942119737__private_IsEnabledDeviceUsageNoInline() )
  {
    return UMPDOBJ::ThunkBRUSHOBJ(this, v4, (const void **)a2);
  }
  else
  {
    return UMPDOBJ::ThunkDDIOBJ(this, v4, (const void **)a2, 0x18u, 0LL);
  }
}
