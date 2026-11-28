/*
 * XREFs of IsSystemDefaultTimeZone @ 0x18028E5EC
 * Callers:
 *     ExtractTimeZoneId @ 0x18028DBD8 (ExtractTimeZoneId.c)
 *     GetTzObservanceInfo @ 0x18028EBE0 (GetTzObservanceInfo.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsSystemDefaultTimeZone(PCNZWCH lpString1)
{
  return CompareStringW(0x7Fu, 0, lpString1, -1, L"SystemDefaultTimeZone", -1) == 2;
}
