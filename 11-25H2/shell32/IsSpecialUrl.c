/*
 * XREFs of IsSpecialUrl @ 0x18002444C
 * Callers:
 *     ?_UpdateFromTLClient@CTravelEntry@@IEAAJPEAUIUnknown@@PEAPEAUIStream@@H@Z @ 0x18012A3B8 (-_UpdateFromTLClient@CTravelEntry@@IEAAJPEAUIUnknown@@PEAPEAUIStream@@H@Z.c)
 * Callees:
 *     GetUrlSchemeW @ 0x1800231CC (GetUrlSchemeW.c)
 */

_BOOL8 __fastcall IsSpecialUrl(const WCHAR *a1)
{
  return (unsigned int)GetUrlSchemeW(a1) - 15 <= 2;
}
