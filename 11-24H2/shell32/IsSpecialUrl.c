/*
 * XREFs of IsSpecialUrl @ 0x1800276DC
 * Callers:
 *     ?_UpdateFromTLClient@CTravelEntry@@IEAAJPEAUIUnknown@@PEAPEAUIStream@@H@Z @ 0x180027C34 (-_UpdateFromTLClient@CTravelEntry@@IEAAJPEAUIUnknown@@PEAPEAUIStream@@H@Z.c)
 * Callees:
 *     GetUrlSchemeW @ 0x18002645C (GetUrlSchemeW.c)
 */

_BOOL8 __fastcall IsSpecialUrl(const WCHAR *a1)
{
  return (unsigned int)GetUrlSchemeW(a1) - 15 <= 2;
}
