/*
 * XREFs of ?QueryShouldContinue@@YAJPEAUIQueryContinue@@@Z @ 0x1802C21B0
 * Callers:
 *     ?QueryContinueOnSite@@YAJPEAUIUnknown@@@Z @ 0x180226DDC (-QueryContinueOnSite@@YAJPEAUIUnknown@@@Z.c)
 *     ?_GetNextTextBlock@CGrep@@AEAAJXZ @ 0x1805A09CC (-_GetNextTextBlock@CGrep@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall QueryShouldContinue(struct IQueryContinue *a1)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( a1 && ((unsigned int (__fastcall *)(struct IQueryContinue *))a1->lpVtbl->QueryContinue)(a1) )
    return (unsigned int)-2147023673;
  return v1;
}
