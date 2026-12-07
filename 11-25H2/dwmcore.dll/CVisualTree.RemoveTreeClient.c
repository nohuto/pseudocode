/*
 * XREFs of ?RemoveTreeClient@CVisualTree@@QEAAXPEAVIVisualTreeClient@@@Z
 * Callers:
 *     ?ReleaseVisualTree@CHolographicInteropTexture@@AEAAXXZ
 *     ?ReleaseVisualTree@CRenderTarget@@IEAAXXZ
 * Callees:
 *     ?clear_region@?$vector_facade@PEAVIVisualTreeClient@@V?$buffer_impl@PEAVIVisualTreeClient@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 */

void __fastcall CVisualTree::RemoveTreeClient(CVisualTree *this, struct IVisualTreeClient *a2)
{
  __int64 *v4; // rcx
  struct IVisualTreeClient **i; // rdx

  v4 = (__int64 *)((char *)this + 2448);
  for ( i = (struct IVisualTreeClient **)*v4; i != *((struct IVisualTreeClient ***)this + 307); ++i )
  {
    if ( *i == a2 )
    {
      detail::vector_facade<IVisualTreeClient *,detail::buffer_impl<IVisualTreeClient *,4,1,detail::liberal_expansion_policy>>::clear_region(
        v4,
        ((__int64)i - *v4) >> 3,
        1LL);
      *((_BYTE *)this + 2628) = 1;
      return;
    }
  }
}
