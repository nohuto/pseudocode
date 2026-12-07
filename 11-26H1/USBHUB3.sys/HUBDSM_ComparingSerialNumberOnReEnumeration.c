/*
 * XREFs of HUBDSM_ComparingSerialNumberOnReEnumeration
 * Callers:
 *     <none>
 * Callees:
 *     HUBMISC_CheckIfSerialNumberIsIdentical
 */

__int64 __fastcall HUBDSM_ComparingSerialNumberOnReEnumeration(__int64 a1)
{
  return HUBMISC_CheckIfSerialNumberIsIdentical(*(_QWORD *)(a1 + 960));
}
