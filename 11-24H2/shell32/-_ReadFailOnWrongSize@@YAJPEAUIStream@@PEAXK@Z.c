/*
 * XREFs of ?_ReadFailOnWrongSize@@YAJPEAUIStream@@PEAXK@Z @ 0x1801A0880
 * Callers:
 *     ?LayoutInitialized@CDetailsContainer@@UEAAJXZ @ 0x1800D2840 (-LayoutInitialized@CDetailsContainer@@UEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _ReadFailOnWrongSize(struct IStream *a1, void *a2, int a3)
{
  struct IStreamVtbl *lpVtbl; // rax
  __int64 result; // rax
  int v5; // [rsp+50h] [rbp+18h] BYREF

  v5 = a3;
  lpVtbl = a1->lpVtbl;
  v5 = 0;
  result = ((__int64 (__fastcall *)(struct IStream *, void *, __int64, int *))lpVtbl->Read)(a1, a2, 4LL, &v5);
  if ( (int)result >= 0 )
    return v5 != 4 ? 0x80004005 : 0;
  return result;
}
