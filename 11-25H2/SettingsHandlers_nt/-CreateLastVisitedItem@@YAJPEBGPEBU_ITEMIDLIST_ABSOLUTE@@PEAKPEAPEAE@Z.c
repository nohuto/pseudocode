/*
 * XREFs of ?CreateLastVisitedItem@@YAJPEBGPEBU_ITEMIDLIST_ABSOLUTE@@PEAKPEAPEAE@Z @ 0x180279778
 * Callers:
 *     ?SetLastVisitedFolder@@YAJPEBG0PEAUIShellItem@@@Z @ 0x180279910 (-SetLastVisitedFolder@@YAJPEBG0PEAUIShellItem@@@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1801735F8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     memcpy_0 @ 0x1802C7D78 (memcpy_0.c)
 */

__int64 __fastcall CreateLastVisitedItem(
        const unsigned __int16 *Src,
        const ITEMIDLIST *a2,
        unsigned int *a3,
        unsigned __int8 **a4)
{
  __int64 v5; // rax
  size_t v9; // rsi
  UINT v10; // r14d
  void *v11; // rcx
  int v12; // edi

  *a4 = 0LL;
  v5 = -1LL;
  do
    ++v5;
  while ( Src[v5] );
  v9 = 2 * v5 + 2;
  v10 = ILGetSize(a2);
  v12 = CTLocalAllocPolicy::Alloc(v11, 64, v10 + v9, (void **)a4);
  if ( v12 >= 0 )
  {
    memcpy_0(*a4, Src, v9);
    memcpy_0(&(*a4)[v9], a2, v10);
    *a3 = v10 + v9;
  }
  return (unsigned int)v12;
}
