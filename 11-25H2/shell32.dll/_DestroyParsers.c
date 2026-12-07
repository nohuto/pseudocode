/*
 * XREFs of ?_DestroyParsers@@YAHPEAUParserForResID@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall _DestroyParsers(_QWORD *p, void *pData)
{
  DirectUI::DUIXmlParser::Destroy(p[1]);
  operator delete(p, (const struct std::nothrow_t *)0x18);
  return 1LL;
}
