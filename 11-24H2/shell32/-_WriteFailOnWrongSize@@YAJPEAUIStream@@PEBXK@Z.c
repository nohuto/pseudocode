/*
 * XREFs of ?_WriteFailOnWrongSize@@YAJPEAUIStream@@PEBXK@Z @ 0x180585FF8
 * Callers:
 *     ?_SaveToStream@CDetailsContainer@@AEAAJXZ @ 0x180376B94 (-_SaveToStream@CDetailsContainer@@AEAAJXZ.c)
 *     ?WriteSizerValuesToStream@@YAJPEAUIStream@@PEAH111@Z @ 0x180585E94 (-WriteSizerValuesToStream@@YAJPEAUIStream@@PEAH111@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _WriteFailOnWrongSize(struct IStream *a1, const void *a2, int a3)
{
  struct IStreamVtbl *lpVtbl; // rax
  __int64 result; // rax
  int v5; // [rsp+50h] [rbp+18h] BYREF

  v5 = a3;
  lpVtbl = a1->lpVtbl;
  v5 = 0;
  result = ((__int64 (__fastcall *)(struct IStream *, const void *, __int64, int *))lpVtbl->Write)(a1, a2, 4LL, &v5);
  if ( (int)result >= 0 )
    return v5 != 4 ? 0x80004005 : 0;
  return result;
}
