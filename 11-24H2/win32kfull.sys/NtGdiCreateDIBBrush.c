/*
 * XREFs of NtGdiCreateDIBBrush
 * Callers:
 *     <none>
 * Callees:
 *     ?GreCreateDIBBrush@@YAPEAUHBRUSH__@@PEAXKIHH0@Z
 *     memmove
 */

__int64 __fastcall NtGdiCreateDIBBrush(void *Src, unsigned int a2, unsigned int a3, int a4, int a5, void *a6)
{
  size_t v7; // rsi
  void *v10; // rbx
  __int64 DIBBrush; // rdi

  v7 = a3;
  v10 = 0LL;
  if ( a3 <= 0x2710000 )
  {
    v10 = (void *)AllocFreeTmpBuffer(a3);
  }
  if ( !v10 )
  {
    return 0LL;
  }
  memmove(v10, Src, v7);
  DIBBrush = GreCreateDIBBrush((char *)v10, a2, v7, a4, a5, a6);
  FreeTmpBuffer((__int64)v10);
  return DIBBrush;
}
