/*
 * XREFs of ?HasRenderingIntermediate@CSurfaceBrush@@UEBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSurface@CSurfaceBrush@@QEBAPEAVCResource@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall CSurfaceBrush::HasRenderingIntermediate(CSurfaceBrush *this, __int64 a2, __int64 a3)
{
  struct CResource *Surface; // rax
  char v4; // bl

  Surface = CSurfaceBrush::GetSurface(this, a2, a3);
  v4 = 0;
  if ( Surface )
  {
    return (*(unsigned __int8 (__fastcall **)(struct CResource *, __int64))(*(_QWORD *)Surface + 64LL))(Surface, 186LL) != 0;
  }
  return v4;
}
