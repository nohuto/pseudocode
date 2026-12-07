/*
 * XREFs of ?QueryShouldContinue@@YAJPEAUIQueryContinue@@@Z
 * Callers:
 *     ?_GetNextTextBlock@CGrep@@AEAAJXZ
 *     ?QueryContinueOnSite@@YAJPEAUIUnknown@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall QueryShouldContinue(struct IQueryContinue *a1)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( a1 && ((unsigned int (__fastcall *)(struct IQueryContinue *))a1->lpVtbl->QueryContinue)(a1) )
  {
    return (unsigned int)-2147023673;
  }
  return v1;
}
