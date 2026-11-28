/*
 * XREFs of ?DestroyCallback@?$CDPA@UParserForResID@@V?$CTContainer_PolicyUnOwned@UParserForResID@@@@@@QEAAXP6AHPEAUParserForResID@@PEAX@Z1@Z @ 0x18019EF20
 * Callers:
 *     ??1CCommandModuleInner@@EEAA@XZ @ 0x18019EDFC (--1CCommandModuleInner@@EEAA@XZ.c)
 *     ?OnDestroy@CCommandModuleInner@@UEAAXXZ @ 0x18035FF40 (-OnDestroy@CCommandModuleInner@@UEAAXXZ.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x1800681EC (DPA_DestroyCallback.c)
 */

void __fastcall CDPA<ParserForResID,CTContainer_PolicyUnOwned<ParserForResID>>::DestroyCallback(struct _DPA **a1)
{
  struct _DPA *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    DPA_DestroyCallback(v2, _DestroyParsers, 0LL);
    *a1 = 0LL;
  }
}
