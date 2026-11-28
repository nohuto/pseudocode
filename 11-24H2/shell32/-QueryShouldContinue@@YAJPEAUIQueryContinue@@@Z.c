/*
 * XREFs of ?QueryShouldContinue@@YAJPEAUIQueryContinue@@@Z @ 0x1802C0930
 * Callers:
 *     ?QueryContinueOnSite@@YAJPEAUIUnknown@@@Z @ 0x18022A23C (-QueryContinueOnSite@@YAJPEAUIUnknown@@@Z.c)
 *     ?_GetNextTextBlock@CGrep@@AEAAJXZ @ 0x18058D8DC (-_GetNextTextBlock@CGrep@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall QueryShouldContinue(struct IQueryContinue *a1)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( a1 && ((unsigned int (__fastcall *)(struct IQueryContinue *))a1->lpVtbl->QueryContinue)(a1) )
    return (unsigned int)-2147023673;
  return v1;
}
