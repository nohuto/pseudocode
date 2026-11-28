/*
 * XREFs of ?clear@?$vector_nothrow@_K@inverted@@QEAAXXZ @ 0x1803690E8
 * Callers:
 *     ?Compress@@YAJPEBG_KPEAPEAG@Z @ 0x1803666A8 (-Compress@@YAJPEBG_KPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall inverted::vector_nothrow<unsigned __int64>::clear(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    free(v2);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
