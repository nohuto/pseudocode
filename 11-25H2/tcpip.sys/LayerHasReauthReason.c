/*
 * XREFs of LayerHasReauthReason
 * Callers:
 *     IndicateAleSuccessAudit
 * Callees:
 *     <none>
 */

bool __fastcall LayerHasReauthReason(__int16 a1)
{
  return a1 == 46 || a1 == 44 || a1 == 48 || a1 == 50;
}
