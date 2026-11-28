/*
 * XREFs of ?Reset@ShStrW@@QEAAXXZ @ 0x18002CE60
 * Callers:
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x180013800 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x180018A9C (-FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z.c)
 *     ?SetStr@ShStrW@@QEAAJPEBDK@Z @ 0x180018E50 (-SetStr@ShStrW@@QEAAJPEBDK@Z.c)
 *     ?SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z @ 0x18001BA3C (-SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z.c)
 *     ?EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z @ 0x18002C4AC (-EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x18002C854 (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z @ 0x18002D7A8 (-SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     UrlCompareW @ 0x1800FF6C0 (UrlCompareW.c)
 *     PathCreateFromUrlA @ 0x180138830 (PathCreateFromUrlA.c)
 *     UrlApplySchemeA @ 0x180138980 (UrlApplySchemeA.c)
 *     UrlCompareA @ 0x180138AD0 (UrlCompareA.c)
 *     UrlCreateFromPathA @ 0x180138C50 (UrlCreateFromPathA.c)
 *     UrlEscapeA @ 0x180138DB0 (UrlEscapeA.c)
 *     UrlIsA @ 0x180139450 (UrlIsA.c)
 * Callees:
 *     LocalFree @ 0x180031020 (LocalFree.c)
 */

void __fastcall ShStrW::Reset(ShStrW *this)
{
  ShStrW *v2; // rcx

  v2 = (ShStrW *)*((_QWORD *)this + 17);
  if ( v2 != this )
    LocalFree(v2);
  *((_QWORD *)this + 17) = this;
  *(_WORD *)this = 0;
  *((_DWORD *)this + 36) = 65;
}
