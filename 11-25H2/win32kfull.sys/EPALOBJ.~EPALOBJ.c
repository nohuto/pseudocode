/*
 * XREFs of ??1EPALOBJ@@QEAA@XZ
 * Callers:
 *     ?bGetRealizedBrush@@YAHPEAVBRUSH@@PEAVEBRUSHOBJ@@P6AHPEAU_BRUSHOBJ@@PEAU_SURFOBJ@@33PEAU_XLATEOBJ@@K@Z@Z
 *     ?DrvRealizeHalftonePalette@@YAPEAVPALETTE@@PEAUHDEV__@@H@Z
 *     ?DxEngSyncPaletteTableWithDevice@@YAHPEAUHPALETTE__@@PEAUHDEV__@@@Z
 *     EngHTBlt
 *     EngQueryPalette
 *     GreAnimatePalette
 *     GreCreateHalftonePalette
 *     GreGetPaletteEntries
 *     NtGdiColorCorrectPalette
 *     NtGdiEngDeletePalette
 *     NtGdiResizePalette
 *     NtGdiUnrealizeObject
 * Callees:
 *     <none>
 */

void __fastcall EPALOBJ::~EPALOBJ(EPALOBJ *this)
{
  __int64 v1; // rcx

  v1 = *(_QWORD *)this;
  if ( v1 )
  {
    DEC_SHARE_REF_CNT(v1);
  }
}
