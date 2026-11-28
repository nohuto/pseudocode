/*
 * XREFs of ?OnDestroy@CCommandModuleInner@@UEAAXXZ @ 0x18035FF40
 * Callers:
 *     <none>
 * Callees:
 *     ?DestroyCallback@?$CDPA@UParserForResID@@V?$CTContainer_PolicyUnOwned@UParserForResID@@@@@@QEAAXP6AHPEAUParserForResID@@PEAX@Z1@Z @ 0x18019EF20 (-DestroyCallback@-$CDPA@UParserForResID@@V-$CTContainer_PolicyUnOwned@UParserForResID@@@@@@QEAAX.c)
 */

void __fastcall CCommandModuleInner::OnDestroy(CCommandModuleInner *this)
{
  CDPA<ParserForResID,CTContainer_PolicyUnOwned<ParserForResID>>::DestroyCallback((struct _DPA **)this + 31);
  DirectUI::Element::OnDestroy(this);
  DestroyWindow(*((HWND *)this + 33));
  *((_QWORD *)this + 33) = 0LL;
}
