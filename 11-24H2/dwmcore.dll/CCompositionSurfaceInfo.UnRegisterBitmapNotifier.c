/*
 * XREFs of ?UnRegisterBitmapNotifier@CCompositionSurfaceInfo@@QEAAXPEAVICompositionSurfaceInfoListener@@@Z
 * Callers:
 *     ??1CCompositionSurfaceBitmap@@MEAA@XZ
 *     ?SetSurfaceInfo@CCompositionSurfaceBitmap@@AEAAXPEAVCCompositionSurfaceInfo@@@Z
 * Callees:
 *     ?clear_region@?$vector_facade@PEAVICompositionSurfaceInfoListener@@V?$buffer_impl@PEAVICompositionSurfaceInfoListener@@$00$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 */

void __fastcall CCompositionSurfaceInfo::UnRegisterBitmapNotifier(
        CCompositionSurfaceInfo *this,
        struct ICompositionSurfaceInfoListener *a2)
{
  struct ICompositionSurfaceInfoListener **i; // rdx

  for ( i = (struct ICompositionSurfaceInfoListener **)*((_QWORD *)this + 8);
        i != *((struct ICompositionSurfaceInfoListener ***)this + 9);
        ++i )
  {
    if ( *i == a2 )
    {
      detail::vector_facade<ICompositionSurfaceInfoListener *,detail::buffer_impl<ICompositionSurfaceInfoListener *,1,1,detail::liberal_expansion_policy>>::clear_region(
        (__int64 *)this + 8,
        ((__int64)i - *((_QWORD *)this + 8)) >> 3,
        1LL);
      return;
    }
  }
}
