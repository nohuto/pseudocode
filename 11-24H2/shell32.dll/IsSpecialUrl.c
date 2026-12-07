/*
 * XREFs of IsSpecialUrl
 * Callers:
 *     ?_UpdateFromTLClient@CTravelEntry@@IEAAJPEAUIUnknown@@PEAPEAUIStream@@H@Z
 * Callees:
 *     GetUrlSchemeW
 */

_BOOL8 __fastcall IsSpecialUrl(const WCHAR *a1)
{
  return (unsigned int)GetUrlSchemeW(a1) - 15 <= 2;
}
