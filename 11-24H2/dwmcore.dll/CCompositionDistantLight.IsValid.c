/*
 * XREFs of ?IsValid@CCompositionDistantLight@@UEBA_NPEBVCVisualTree@@PEBVCVisual@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsValidCoordinateSpace@CCompositionLight@@IEBA_NPEBVCVisualTree@@PEBVCVisual@@PEAV3@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

bool __fastcall CCompositionDistantLight::IsValid(
        CCompositionDistantLight *this,
        struct CVisual **a2,
        const struct CVisual *a3)
{
  struct CVisual *v4; // rax
  CCompositionLight *v5; // rcx
  const struct CVisual *v6; // r8

  v4 = (struct CVisual *)(*(__int64 (__fastcall **)(CCompositionDistantLight *, struct CVisual **, const struct CVisual *))(*(_QWORD *)this + 200LL))(
                           this,
                           a2,
                           a3);
  return CCompositionLight::IsValidCoordinateSpace(v5, a2, v6, v4);
}
