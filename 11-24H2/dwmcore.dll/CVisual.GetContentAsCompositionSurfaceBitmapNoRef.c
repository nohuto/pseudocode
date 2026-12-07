/*
 * XREFs of ?GetContentAsCompositionSurfaceBitmapNoRef@CVisual@@QEBA_NPEAPEAVCCompositionSurfaceBitmap@@@Z
 * Callers:
 *     ?ConsiderScrollMoveRectHintCandidate@CPreComputeContext@@AEAAXPEAVCVisual@@PEBVCVisualTree@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall CVisual::GetContentAsCompositionSurfaceBitmapNoRef(
        CVisual *this,
        struct CCompositionSurfaceBitmap **a2)
{
  char v3; // bl
  __int64 v4; // rcx

  v3 = 0;
  v4 = *((_QWORD *)this + 32);
  if ( v4 && (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 64LL))(v4, 41LL) )
  {
    v3 = 1;
    *a2 = (struct CCompositionSurfaceBitmap *)*((_QWORD *)this + 32);
  }
  return v3;
}
