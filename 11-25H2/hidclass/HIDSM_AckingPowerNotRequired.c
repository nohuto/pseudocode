/*
 * XREFs of HIDSM_AckingPowerNotRequired @ 0x1800176F0
 * Callers:
 *     <none>
 * Callees:
 *     HidpFdoCompletePoFxPowerNotRequired @ 0x180017714 (HidpFdoCompletePoFxPowerNotRequired.c)
 */

__int64 __fastcall HIDSM_AckingPowerNotRequired(__int64 a1)
{
  HidpFdoCompletePoFxPowerNotRequired(*(_QWORD *)(a1 + 960));
  return 2013LL;
}
