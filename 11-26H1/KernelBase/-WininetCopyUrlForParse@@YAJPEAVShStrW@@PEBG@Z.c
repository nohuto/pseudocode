/*
 * XREFs of ?WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z @ 0x18002C5BC
 * Callers:
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x18001D580 (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 * Callees:
 *     ?IsDrive@@YAHPEBG@Z @ 0x18001CB64 (-IsDrive@@YAHPEBG@Z.c)
 *     PathIsUNCW @ 0x18002ED40 (PathIsUNCW.c)
 *     ?SetStr@ShStrW@@QEAAJPEBGK@Z @ 0x18002F3C0 (-SetStr@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x180031B90 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 */

int __fastcall WininetCopyUrlForParse(struct ShStrW *this, unsigned __int16 *a2)
{
  unsigned int v4; // r8d

  if ( !IsDrive(a2) && !PathIsUNCW(a2) )
    return ShStrW::SetStr(this, a2, v4);
  ShStrW::SetStr(this, L"file://", v4);
  return ShStrW::Append(this, a2, 0xFFFFFFFF);
}
