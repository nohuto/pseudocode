/*
 * XREFs of AslStringPatternMatchW
 * Callers:
 *     SdbpCheckApplicationTypeAttributes
 * Callees:
 *     AslStringPatternMatchExW
 */

__int64 __fastcall AslStringPatternMatchW(WCHAR *a1, WCHAR *a2)
{
  return AslStringPatternMatchExW(a1, a2);
}
