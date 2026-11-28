/*
 * XREFs of IsSystemDefaultTimeZone @ 0x1802383FC
 * Callers:
 *     ExtractTimeZoneId @ 0x1802379D0 (ExtractTimeZoneId.c)
 *     GetTzObservanceInfo @ 0x180238A08 (GetTzObservanceInfo.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsSystemDefaultTimeZone(PCNZWCH lpString1)
{
  return CompareStringW(0x7Fu, 0, lpString1, -1, L"SystemDefaultTimeZone", -1) == 2;
}
