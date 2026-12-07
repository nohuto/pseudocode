/*
 * XREFs of ?OnDestroy@CCommandModuleInner@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?DestroyCallback@?$CDPA@UParserForResID@@V?$CTContainer_PolicyUnOwned@UParserForResID@@@@@@QEAAXP6AHPEAUParserForResID@@PEAX@Z1@Z
 */

void __fastcall CCommandModuleInner::OnDestroy(CCommandModuleInner *this)
{
  CDPA<ParserForResID,CTContainer_PolicyUnOwned<ParserForResID>>::DestroyCallback((struct _DPA **)this + 31);
  DirectUI::Element::OnDestroy((__int64)this);
  DestroyWindow(*((HWND *)this + 33));
  *((_QWORD *)this + 33) = 0LL;
}
