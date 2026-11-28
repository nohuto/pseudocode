/*
 * XREFs of ?_DestroyParsers@@YAHPEAUParserForResID@@PEAX@Z @ 0x1803592D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall _DestroyParsers(DirectUI::DUIXmlParser **p, void *pData)
{
  DirectUI::DUIXmlParser::Destroy(p[1]);
  operator delete(p, (const struct std::nothrow_t *)0x18);
  return 1LL;
}
