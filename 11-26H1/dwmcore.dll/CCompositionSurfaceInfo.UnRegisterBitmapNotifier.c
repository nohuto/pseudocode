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
  struct ICompositionSurfaceInfoListener **v2; // r8
  __int64 *v4; // rcx
  struct ICompositionSurfaceInfoListener **i; // rdx

  v2 = (struct ICompositionSurfaceInfoListener **)*((_QWORD *)this + 9);
  v4 = (__int64 *)((char *)this + 64);
  for ( i = (struct ICompositionSurfaceInfoListener **)*v4; i != v2; ++i )
  {
    if ( *i == a2 )
    {
      detail::vector_facade<ICompositionSurfaceInfoListener *,detail::buffer_impl<ICompositionSurfaceInfoListener *,1,1,detail::liberal_expansion_policy>>::clear_region(
        v4,
        ((__int64)i - *v4) >> 3,
        1LL);
      return;
    }
  }
}
