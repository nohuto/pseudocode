/*
 * XREFs of ?IsPowerSaverEnabled@CComposition@@QEBA_NXZ
 * Callers:
 *     ?BoostVBlankForGameContent@COverlayContext@@QEBA_NXZ
 *     ?UpdateBatterySaverState@CComposition@@IEAAX_N@Z
 *     ?UpdateEnergySaverState@CComposition@@IEAAX_N@Z
 * Callees:
 *     <none>
 */

char __fastcall CComposition::IsPowerSaverEnabled(CComposition *this)
{
  char result; // al

  result = 0;
  if ( *((_BYTE *)this + 6503) || *((_BYTE *)this + 6504) )
  {
    return 1;
  }
  return result;
}
