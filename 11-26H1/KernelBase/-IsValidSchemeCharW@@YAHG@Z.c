/*
 * XREFs of ?IsValidSchemeCharW@@YAHG@Z @ 0x18001C440
 * Callers:
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x18001D580 (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 *     UrlGetLocationW @ 0x18002B620 (UrlGetLocationW.c)
 *     ?SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z @ 0x18010F7D4 (-SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsValidSchemeCharW(__int16 a1)
{
  return (a1 & 0xFF80) == 0
      && a1
      && (unsigned __int8)a1 > 0x1Fu
      && (unsigned __int16)(char)a1 < 0x80u
      && (byte_1802A45B0[2 * (unsigned __int16)(char)a1 - 64] & 5) != 0;
}
