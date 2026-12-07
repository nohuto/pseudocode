/*
 * XREFs of VerifierEngCreatePalette
 * Callers:
 *     <none>
 * Callees:
 *     ?VerifierRandomFailure@@YAHK@Z
 */

HPALETTE __fastcall VerifierEngCreatePalette(
        ULONG iMode,
        ULONG cColors,
        ULONG *pulColors,
        FLONG flRed,
        FLONG flGreen,
        FLONG flBlue)
{
  if ( (unsigned int)VerifierRandomFailure(iMode, cColors) )
  {
    return 0LL;
  }
  else
  {
    return EngCreatePalette(iMode, cColors, pulColors, flRed, flGreen, flBlue);
  }
}
