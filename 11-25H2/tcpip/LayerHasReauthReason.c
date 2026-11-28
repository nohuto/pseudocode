/*
 * XREFs of LayerHasReauthReason @ 0x1400E0A34
 * Callers:
 *     IndicateAleSuccessAudit @ 0x1400DF5D4 (IndicateAleSuccessAudit.c)
 * Callees:
 *     <none>
 */

bool __fastcall LayerHasReauthReason(__int16 a1)
{
  return a1 == 46 || a1 == 44 || a1 == 48 || a1 == 50;
}
