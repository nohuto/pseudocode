/*
 * XREFs of ?IsReadyToDraw@CPrimitiveGroupRenderStrategy@@UEBA_NPEBVCSurfaceBrush@@PEAVCDrawingContext@@PEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSurface@CSurfaceBrush@@QEBAPEAVCResource@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall CPrimitiveGroupRenderStrategy::IsReadyToDraw(
        CPrimitiveGroupRenderStrategy *this,
        const struct CSurfaceBrush *a2,
        struct CDrawingContext *a3,
        bool *a4)
{
  struct CResource *Surface; // rax

  Surface = CSurfaceBrush::GetSurface(a2);
  *a4 = (*(__int64 (__fastcall **)(struct CResource *))(*(_QWORD *)Surface + 224LL))(Surface);
  return 1;
}
